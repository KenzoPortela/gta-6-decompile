#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432e8450.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_140188ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b000.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ca0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432e8450(void *a1, uint32_t a2, struct s_1432e85e0_1 *a3, uint32_t a4)
{
    uint32_t v1, v2;
    struct s_1432e8450_32 *v3;
    uint64_t v4;
    struct s_1432e8450_33 *v5;

    v1 = *(uint32_u *)&g_14a4a03c4;
    if (v1 == 0) {
        v2 = 0;
        *(uint32_u *)a1 = v2;
        return;
    }
    v3 = *(ptr_u *)&g_14a4a03c8;
    v4 = (uint64_t)v1 << 4;
    for (;;) {
        if (v3->f0x8_8 != 1) break;
        if (v4 == 16) {
            v2 = 0;
            *(uint32_u *)a1 = v2;
            return;
        }
        v3 = (void *)v3 + 16;
        v4 = v4 - 16;
    }
    v3->f0x8_8 = 1;
    v5 = (struct s_1432e8450_33 *)v3->f0x0_64;
    if (v5 == NULL) {
        v2 = 0;
    } else {
        sub_1432e84d0(v5, a2);
        sub_1432e85e0(v5, a3);
        if (a4 != 0) {
            sub_140188ad0(v5->f0x10_64, a4);
        }
        v2 = v5->f0x20_32;
    }
    *(uint32_u *)a1 = v2;
    return;
}

void sub_1432e84d0(struct s_1432e84d0_0 *a1, uint32_t a2)
{
    struct s_1432e84d0_33 *v1;
    uint32_t v2, v5, v8, v11, v13, v14, v15, v18, v19;
    void *v3, *v4, *v9, *v10;
    struct s_1432e84d0_34 *v6;
    uint64_t v7, v12, v16, v17;
    uint32_t local_1c;
    uint64_t local_18;

    *(uint32_u *)(a1->f0x10_64 + 16) = a2;
    sub_140019da0(*(uint32_u *)(a1->f0x10_64 + 16), &local_1c);
    v1 = *(ptr_u *)&g_14a922f20;
    v2 = local_1c;
    if (v1->f0x20_8 != 1 || v1->f0x21_8 == 1) {
        v3 = (void *)v1->f0x18_64;
        v4 = *(ptr_u *)&g_14ab83ec0;
        v5 = *(uint32_u *)v3;
        v6 = v4 + v5;
        if (*(uint32_u *)((v5 != 0 ? (uint64_t)v6 : (uint64_t)v5) + 32) != v2) {
            v7 = 4;
            do {
                v8 = *(uint32_u *)(v3 + v7);
                v6 = v4 + v8;
                v7 = v7 + 4;
            } while (*(uint32_u *)((v8 != 0 ? (uint64_t)v6 : (uint64_t)v8) + 32) != v2);
        }
    } else {
        v9 = (void *)v1->f0x18_64;
        v10 = *(ptr_u *)&g_14ab83ec0;
        v11 = v1->f0x14_32 - 1;
        v12 = v11 >> 1;
        v13 = *(uint32_u *)(v9 + (v12 << 2));
        v6 = v10 + v13;
        v14 = *(uint32_u *)((v13 != 0 ? (uint64_t)v6 : (uint64_t)v13) + 32);
        v15 = v14;
        v16 = 0;
        v17 = v11;
        while (v15 != v2) {
            if (v15 > v2) {
                v17 = (uint32_t)v12 - 1;
            } else {
                v16 = (uint32_t)v12 + 1;
            }
            v12 = (uint32_t)(v16 + v17) >> 1;
            v18 = *(uint32_u *)(v9 + (v12 << 2));
            v6 = v10 + v18;
            v19 = *(uint32_u *)((v18 != 0 ? (uint64_t)v6 : (uint64_t)v18) + 32);
            v15 = v19;
        }
    }
    sub_140198500(*(uint64_u *)(*(uint64_u *)((v6->f0x19_8 != 0 ? (uint64_t)v6 : 0) + 16) + 24), &local_18);
    a1->f0x28_64 = local_18;
    return;
}

void sub_1432e85e0(struct s_1432e85e0_0 *a1, struct s_1432e85e0_1 *a2)
{
    struct s_1432e85e0_32 *v1, *v3, *v12;
    uint64_t v2, v8, v10, v11, v15, v20;
    uint32_t v4, v5, v7, v13, v14, v17, v18;
    void *v6, *v9, *v16, *v19;
    uint64_t local_48;

    v1 = (struct s_1432e85e0_32 *)a1->f0x10_64;
    v1->f0x24_32 = 0;
    v2 = v1->f0x28_64;
    if (v2 == 0) {
        v3 = v1;
    } else {
        sub_144d9c130(v2);
        v3 = (struct s_1432e85e0_32 *)a1->f0x10_64;
    }
    v1->f0x28_64 = 0;
    v1->f0x20_32 = 0;
    v4 = a2->f0x4_32;
    if (v3->f0x20_32 >= v4) {
        v5 = v4;
    } else {
        v6 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v7 = v3->f0x24_32;
        if (v7 != 0) {
            memcpy(v6, v3->f0x28_64, (uint64_t)v7 << 2);
        }
        v8 = v3->f0x28_64;
        if (v8 != 0) {
            sub_144d9c130(v8);
        }
        v3->f0x28_64 = (uint64_t)v6;
        v3->f0x20_32 = v4;
        v5 = a2->f0x4_32;
    }
    if (v5 == 0) {
        return;
    }
    v9 = (void *)a2->f0x8_64;
    v10 = (uint64_t)v5 << 2;
    v11 = 0;
    do {
        v12 = (struct s_1432e85e0_32 *)a1->f0x10_64;
        v13 = *(uint32_u *)(v9 + v11);
        v14 = v12->f0x24_32;
        if (v14 != v12->f0x20_32) {
            v15 = v14;
            v16 = (void *)v12->f0x28_64;
        } else {
            v17 = (v14 < 2 ? 1 : v14 >> 1) + v14;
            v16 = (void *)sub_144d9c140(4, (uint64_t)v17 << 2);
            v18 = v12->f0x24_32;
            if (v18 != 0) {
                v19 = (void *)v12->f0x28_64;
                local_48 = (uint64_t)v16;
                memcpy(v16, v19, (uint64_t)v18 << 2);
            }
            v20 = v12->f0x28_64;
            if (v20 != 0) {
                local_48 = (uint64_t)v16;
                sub_144d9c130(v20);
            }
            v12->f0x28_64 = (uint64_t)v16;
            v12->f0x20_32 = v17;
            v15 = v12->f0x24_32;
        }
        v11 = v11 + 4;
        v12->f0x24_32 = v15 + 1;
        *(uint32_u *)(v16 + ((uint64_t)(uint32_t)v15 << 2)) = v13;
    } while (v10 != v11);
    return;
}
