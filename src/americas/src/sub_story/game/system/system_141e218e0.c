#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e218e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/frontend/frontend_140623dc0.h"
#include "americas/src/sub_story/game/vfx/vfx_141da50c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141e218e0(struct s_141e218e0_0 *a1)
{
    uint16_t v1, v4, v11, v13, v14, v15;
    uint64_t v2, v5, v7, v8, v16, v17, v18, v19, v22, v23;
    void *v3, *v9, *v10, *v12, *v20, *v21, *v24, *v25;
    uint32_t v6;

    v1 = a1->f0x8_16;
    if (v1 == 0) {
        return;
    }
    sub_141e21a90(*(uint16_u *)&g_14a9e8cca + (uint32_t)v1, *(uint16_u *)&g_14a9e8cc8);
    v2 = 0;
    do {
        v3 = *(ptr_u *)&g_14a9e8cc0;
        v4 = *(uint16_u *)&g_14a9e8cc8;
        v5 = (v2 << 5) + a1->f0x0_64;
        if (v4 != 0) {
            v6 = *(uint32_u *)v5;
            v7 = (uint32_t)v4 << 5;
            v8 = 0;
            do {
                if (*(uint32_u *)(v3 + v8) == v6) goto continue_b20;
                v8 = v8 + 32;
            } while (v7 != v8);
        }
        *(uint16_u *)&g_14a9e8cc8 = (uint32_t)v4 + 1;
        v9 = v3 + ((uint32_t)v4 << 5);
        *(uint128_u *)v9 = *(uint128_u *)v5;
        if ((uint64_t)v9 == v5) goto continue_b20;
        v10 = v9 + 24;
        v11 = *(uint16_u *)v10;
        v12 = (void *)(v5 + 24);
        v13 = *(uint16_u *)v12;
        if (v11 == v13 || *(uint16_u *)(v9 + 26) == 0) {
            v14 = v11;
            v15 = v13;
        } else {
            v16 = *(uint64_u *)(v9 + 16);
            if (v16 == 0) {
                v14 = v11;
                v15 = v13;
            } else {
                sub_144d9c130(v16);
                v14 = *(uint16_u *)v10;
                v15 = *(uint16_u *)v12;
            }
        }
        if (v14 == v15) {
            v17 = *(uint64_u *)(v9 + 16);
        } else {
            *(uint16_u *)v10 = v15;
            *(uint16_u *)(v9 + 26) = v15;
            if (v15 == 0) {
                *(uint64_u *)(v9 + 16) = 0;
                goto continue_b20;
            }
            v18 = (uint64_t)((uint32_t)v15 << 3) * 5;
            v17 = sub_144d9c140(8, v18);
            v19 = 0;
            do {
                v20 = (void *)(v17 + v19);
                if (v20 != NULL) {
                    *(uint32_u *)(v20 + 32) = 0;
                    *(v256_u *)v20 = v256(0, 0, 0, 0);
                }
                v19 = v19 + 40;
            } while (v18 != v19);
            *(uint64_u *)(v9 + 16) = v17;
            v15 = *(uint16_u *)v10;
        }
        if (v15 == 0) goto continue_b20;
        v21 = *(ptr_u *)(v5 + 16);
        v22 = (uint64_t)((uint32_t)v15 << 3) * 5;
        v23 = 0;
        do {
            v24 = v21 + v23;
            v25 = (void *)(v17 + v23);
            *(uint64_u *)(v25 + 32) = *(uint64_u *)(v24 + 32);
            *(v256_u *)v25 = *(v256_u *)v24;
            v23 = v23 + 40;
        } while (v22 != v23);
    continue_b20:
        v2 = v2 + 1;
    } while (v2 != v1);
    return;
}

void sub_141e21a90(int32_t a1, uint32_t a2)
{
    void *v1, *v4, *v7, *v8, *v9, *v10;
    uint64_t v2, v3, v5, v6, v11, v13;
    struct s_141e21a90_32 *v12;

    v1 = *(ptr_u *)&g_14a9e8cc0;
    v2 = sub_144d9c140(8, (int64_t)a1 << 5);
    v3 = a2;
    if (a2 != 0) {
        v4 = v1 + 26;
        v5 = v3 << 5;
        v6 = 0;
        for (;;) {
            v7 = (void *)(v2 + v6);
            if (v7 != NULL) {
                v8 = v4 + v6;
                *(uint128_u *)v7 = *(uint128_u *)(v8 - 26);
                v9 = v8 - 10;
                *(uint64_u *)(v7 + 16) = *(uint64_u *)v9;
                v10 = v8 - 2;
                *(uint32_u *)(v7 + 24) = *(uint32_u *)v10;
                *(uint64_u *)v9 = 0;
                *(uint32_u *)v10 = 0;
            }
            v6 = v6 + 32;
            if (v5 == v6) break;
        }
    }
    if (a2 != (uint32_t)a1) {
        v11 = v3 << 5;
        v12 = (struct s_141e21a90_32 *)(v2 + v11);
        v13 = ((uint64_t)(uint32_t)a1 << 5) - v11;
        do {
            if (v12 != NULL) {
                v12->f0x0_64 = 0;
                v12->f0x8_32 = 0;
                v12->f0x10_64 = 0;
                v12->f0x18_32 = 0;
            }
            v12 = (void *)v12 + 32;
            v13 = v13 - 32;
        } while (v13 != 0);
    }
    sub_141da50c0(v1, *(uint16_u *)&g_14a9e8cca);
    *(uint16_u *)&g_14a9e8cca = a1;
    *(uint64_u *)&g_14a9e8cc0 = v2;
    return;
}
