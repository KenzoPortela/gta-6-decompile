#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452299c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_14038b490.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e71070.h"

int32_t sub_1452299c0(struct s_1452299c0_0 *a1)
{
    struct s_1452299f0_0 *v1;

    v1 = (struct s_1452299f0_0 *)sub_144da10f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1452299f0(v1);
}

int32_t sub_1452299f0(struct s_1452299f0_0 *a1)
{
    uint64_t v1, v9, v10;
    uint32_t v2, v4, v6, v7, v8, v12, v13;
    struct s_1452299f0_32 *v3;
    struct s_1452299f0_33 *v5;
    struct s_1452299f0_34 *v11;

    if (a1->f0xdb0_8 != 0) {
        return 0;
    }
    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = *(uint32_u *)(v1 + 156);
    if ((uint8_t)sub_144e238f0(v2) != 0 || (*(uint32_u *)(v1 + 232) & 0x380000) == 0x180000) {
        return 0;
    }
    v3 = (struct s_1452299f0_32 *)a1->f0x650_64;
    v4 = v3->f0x10_32;
    if (__builtin_expect(!!(v4 >= 5), 1)) {
        v5 = (struct s_1452299f0_33 *)v3->f0x48_64;
        v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
        if (v5 == NULL) {
            return v6;
        }
        v7 = v5->f0xd0_32;
        if ((v7 & 0x7ff) != 123) {
            v8 = (int32_t)(v7 << 21) >> 21;
            if (v8 != 5) {
                if (__builtin_expect(!!(v8 != 7), 1)) {
                    return v6;
                }
                if ((*(uint8_t *)(sub_144e59150(v2) + 43) & 0x10) == 0) {
                    return 0;
                }
                v9 = sub_144e71070(v2);
                if ((uint8_t)v9 != 0) {
                    return v6;
                }
                return 0;
            }
            v10 = sub_14038b490(v5);
        } else {
            v10 = sub_145229b20(v7, v5->f0x6b8_32);
        }
        if ((uint8_t)v10 != 0) {
            v6 = 0;
        }
        return v6;
    }
    v11 = *(ptr_u *)((void *)v3 + ((uint64_t)v4 << 3) + 32);
    v12 = v11->f0xd0_32;
    if (__builtin_expect(!!((v12 & 0x7ff) != 7), 0)) {
        v13 = (int32_t)(v12 << 21) >> 21;
        if (v13 == 1) {
            if ((v11->f0xb30_8 & 8) == 0) {
                return 0;
            }
        } else if (v13 != 114 || (v11->f0x59f_8 & 1) == 0) {
            return 0;
        }
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
    if (__builtin_expect(!!((*(uint8_t *)(sub_144e59150(v2) + 43) & 0x10) == 0), 1)) {
        return 0;
    }
    v9 = sub_144e71070(v2);
    v6 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    if ((uint8_t)v9 != 0) {
        return v6;
    }
    return 0;
}

int32_t sub_145229b20(uint32_t a1, uint32_t a2)
{
    uint64_t rsi;
    uint32_t v1;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        v1 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint32_t)(((int32_t)(a1 << 7) >> 25) - 15) < 2) {
            return v1;
        }
        if ((uint32_t)sub_144dc06c0(a2) <= 9999) {
            return v1;
        }
    }
    return 0;
}
