#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1454796a0.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/system/system_1401ce310.h"
#include "americas/src/sub_story/game/camera/camera_140b39e80.h"
#include "americas/src/sub_story/game/camera/camera_140b39ea0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

void sub_1454796a0(struct s_1454796a0_0 *a1, struct s_1400746e0_0 *a2)
{
    int32_t v1, v4, v8;
    struct s_145479760_0 *v2;
    uint64_t v3, v6, v7, v10;
    struct s_140b39ea0_0 *v5;
    struct s_1454798a0_0 *v9;

    v1 = a1->f0x8c_32;
    if (v1 != 0) {
        v2 = (struct s_145479760_0 *)a1->f0x90_64;
        v3 = ((int64_t)v1 << 6) + ((int64_t)v1 << 8);
        do {
            sub_145479760(v2, a2);
            v2 = (void *)v2 + 320;
            v3 = v3 - 320;
        } while (v3 != 0);
    }
    v4 = a1->f0x9c_32;
    if (v4 != 0) {
        v5 = (struct s_140b39ea0_0 *)a1->f0xa0_64;
        v6 = (int64_t)v4 * 464;
        for (;;) {
            sub_140b39ea0(v5, a2);
            v5 = (void *)v5 + 464;
            v7 = v6 - 464;
            if (v6 == 464) break;
            v6 = v7;
        }
    }
    v8 = a1->f0xcc_32;
    if (v8 != 0) {
        v9 = (struct s_1454798a0_0 *)a1->f0xd0_64;
        v10 = (int64_t)v8 * 112;
        do {
            sub_1454798a0(v9, a2);
            v9 = (void *)v9 + 112;
            v10 = v10 - 112;
        } while (v10 != 0);
    }
    return;
}

void sub_145479760(struct s_145479760_0 *a1, struct s_1400746e0_0 *a2)
{
    uint16_t v1, v13;
    uint8_t v2, v9;
    uint64_t v3, v4, v5, v6, v7, v8, v10;
    void *v11;
    uint32_t v12;
    uint32_t local_44;

    if ((a1->f0x134_8 & 4) == 0) {
        return;
    }
    v1 = a1->f0x10e_16;
    v2 = 1;
    if (v1 == 0) {
        v3 = 0;
        v4 = 0;
    } else {
        v5 = a1->f0x10c_16;
        v6 = (uint64_t)v1 << 3;
        if (v6 + v5 > a1->f0xa0_64) {
            v3 = 0;
            v4 = 0;
        } else {
            v3 = v5 + a1->f0x98_64;
            if (((uint8_t)v3 & 3) != 0) {
                v3 = 0;
                v4 = 0;
            } else {
                v7 = 0;
                do {
                    v8 = v3 + v7 + 4;
                    if (*(uint16_u *)v8 != 0xffff) {
                        *(uint32_u *)v8 = 0xffff;
                    }
                    v7 = v7 + 8;
                } while (v6 != v7);
                v2 = 0;
                v4 = v1;
            }
        }
    }
    sub_140b3a1d0(a1, a2, 0, 0);
    v9 = (uint8_t)sub_140b39f40(a1, a2, 0);
    if (v2 == 0) {
        v10 = 0;
        for (;;) {
            v11 = *(ptr_u *)(a1->f0x80_64 + 352);
            local_44 = 0xffffffff;
            v12 = *(uint32_u *)(v11 + (v10 << 3) + 36);
            if (v12 == 0) {
                v13 = 0xffff;
            } else {
                v9 = v9 & (uint8_t)sub_1400746e0(a2, v12, &local_44);
                v13 = local_44;
            }
            *(uint16_u *)(v3 + v10 + 4) = v13;
            if (v4 == 1) {
                a1->f0x134_8 = ((a1->f0x134_8 & 0xfd) | ((v9 << 1) & 2)) ^ 2;
                return;
            }
            v10 = v10 + 8;
            v4 = v4 - 1;
        }
    }
    a1->f0x134_8 = ((a1->f0x134_8 & 0xfd) | ((v9 << 1) & 2)) ^ 2;
    return;
}

int32_t sub_1454798a0(struct s_1454798a0_0 *a1, void *a2)
{
    uint64_t rsi;
    uint32_t v1, v11;
    uint64_t v2, v3, v4, v9, v10, v12;
    void *v5, *v6, *v7, *v8;
    uint8_t local_68[4];
    uint8_t local_64[12];

    v1 = a1->f0x5c_32;
    *(ptr_u *)&local_64[4] = a2;
    v2 = sub_1450903f0(v1);
    if (((v1 != 0) & (uint8_t)v2) != 1) {
        return v2;
    }
    v3 = 0;
    v4 = 196;
    for (;;) {
        v5 = (void *)a1->f0x60_64;
        v6 = (void *)(*(uint64_u *)(a1->f0x50_64 + 48) + v3 * 144);
        v7 = v6 + 72;
        if (*(uint32_u *)v7 != 0) {
            v8 = v5 + v4;
            v9 = 0;
            do {
                *(uint32_u *)local_64 = 0;
                *(uint32_u *)local_68 = 0xffffffff;
                v10 = sub_140b39e80(v6, (uint32_t)v9, local_64);
                rsi = (rsi & 0xffffffffffff0000) | 0xffff;
                if ((uint8_t)v10 == 0) goto continue_b7;
                v11 = *(uint32_u *)local_64;
                if (v11 == 0) goto continue_b7;
                if ((uint8_t)sub_1400746e0(*(uint64_u *)&local_64[4], v11, local_68) != 0) {
                    rsi = *(uint16_u *)local_68;
                }
            continue_b7:
                *(uint16_u *)(v8 + (v9 << 1)) = rsi;
                v9 = v9 + 1;
            } while (v9 < *(uint32_u *)v7);
        }
        v12 = v3 + 1;
        v4 = v4 + 208;
        *(uint128_t *)(v5 + v3 * 208 + 160) = 0;
        v2 = a1->f0x5c_32;
        if (v12 >= v2) break;
        v3 = v12;
    }
    return v2;
}
