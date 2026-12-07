#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141425f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1409ab5e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_1453defa0.h"

void sub_141425f80(struct s_141425f80_0 *a1, struct s_141425fd0_1 *a2, uint32_t a3, uint32_t a4)
{
    if ((uint8_t)sub_1453df180(a1->f0x0_16, a1->f0x8_64) == 0) {
        return;
    }
    sub_141425fd0(a1->f0x8_64, a2, a3, a4); return;
}

void sub_141425fd0(struct s_141425fd0_0 *a1, struct s_141425fd0_1 *a2, uint32_t a3, uint32_t a4)
{
    uint32_t v1, v5, v9;
    uint64_t v2, v4, v6, v8, v10;
    void *v3, *v7;

    v1 = a1->f0x30_32;
    if (v1 == 0) {
        v2 = 0xffffffff;
    } else {
        v3 = (void *)a1 + 136;
        v4 = 0;
        for (;;) {
            v2 = *(uint8_t *)((void *)a1 + v4 + 52);
            if (*(uint32_u *)(v3 + v2 * 56 + 20) == a3) break;
            v4 = v4 + 1;
            if (v1 == v4) {
                v2 = 0xffffffff;
                break;
            }
        }
    }
    v5 = a1->f0x8_32;
    if (v5 == 0) {
        v6 = 0xffffffff;
    } else {
        v7 = (void *)a1 + 136;
        v8 = 0;
        do {
            v6 = *(uint8_t *)((void *)a1 + v8 + 12);
            if (*(uint32_u *)(v7 + v6 * 56 + 20) == a4) goto L_b7;
            v8 = v8 + 1;
        } while (v5 != v8);
        v6 = 0xffffffff;
    }
L_b7:
    if ((int32_t)((uint32_t)v6 | (uint32_t)v2) >= 0) {
        if ((uint8_t)sub_1414260d0(a1, (uint32_t)v6, (uint32_t)v2) != 0) {
            v9 = a2->f0x168_32;
            if (v9 != -1) {
                *(uint32_u *)((void *)a1 + (uint64_t)(uint32_t)v2 * 56 + 168) = a4;
                v10 = (uint64_t)a1 + (uint64_t)(uint32_t)v6 * 56 + 136 + ((uint64_t)(v9 >> 5) << 2) + 40;
                *(uint32_u *)v10 = *(uint32_u *)v10 | ((uint32_t)1 << ((uint8_t)v9 & 0x1f));
                return;
            }
        }
    }
    return;
}

int8_t sub_1414260d0(void *a1, uint32_t a2, uint32_t a3)
{
    void *v1, *v2, *v3, *v4, *v10, *v13, *v14, *v19;
    uint32_t v5, v9, v17, v18;
    uint64_t v6, v7, v8, v11, v12, v16, v20;
    uint8_t v15;

    if (a2 == -1) {
        return 0;
    }
    if (a3 == -1) {
        return 0;
    }
    v1 = a1 + (uint64_t)a2 * 56;
    v2 = v1 + 144;
    v3 = *(ptr_u *)v2;
    v4 = v1 + 140;
    v5 = *(uint32_u *)v4;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 2;
        v7 = 0;
        for (;;) {
            if (*(uint32_u *)(v3 + v7) == a3) {
                return 1;
            }
            v7 = v7 + 4;
            if (v6 == v7) break;
        }
    }
    v8 = (uint64_t)a1 + 136 + (uint64_t)a3 * 56;
    v9 = *(uint32_u *)(v8 + 4);
    if (v9 != 0) {
        v10 = *(ptr_u *)(v8 + 8);
        v11 = (uint64_t)v9 << 2;
        v12 = 0;
        for (;;) {
            if (*(uint32_u *)(v10 + v12) == a2) {
                return 0;
            }
            v12 = v12 + 4;
            if (v11 == v12) break;
        }
    }
    v13 = v1 + 136;
    v14 = (void *)(v8 + 36);
    v15 = atomic_add8((uint64_t)v14, 1);
    if (v5 != *(uint32_u *)v13) {
        v16 = v5;
    } else {
        v17 = (v5 > 1 ? v5 >> 1 : 1) + v5;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
        v18 = *(uint32_u *)v4;
        if (v18 != 0) {
            v19 = *(ptr_u *)v2;
            if (v18 != 1) {
                memcpy(v3, v19, (uint64_t)v18 << 2);
            } else {
                *(uint32_u *)v3 = *(uint32_u *)v19;
            }
        }
        v20 = *(uint64_u *)v2;
        if (v20 != 0) {
            sub_144d9c130(v20);
        }
        *(ptr_u *)v2 = v3;
        *(uint32_u *)v13 = v17;
        v16 = *(uint32_u *)v4;
    }
    *(uint32_u *)v4 = (uint32_t)v16 + 1;
    *(uint32_u *)(v3 + (v16 << 2)) = a3;
    return 1;
}
