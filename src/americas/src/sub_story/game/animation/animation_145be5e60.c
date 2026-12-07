#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be5e60.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_1400c6b50.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/streaming/streaming_140c16810.h"
#include "americas/src/sub_story/game/network/network_1416e5ea0.h"
#include "americas/src/sub_story/game/peds/peds_142db37e0.h"
#include "americas/src/sub_story/game/task/ai_144f1b6c0.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"

void sub_145be5e60(struct s_145be5e60_0 *a1, uint32_t a2, uint8_t a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3;

    if (__builtin_expect(!!(a2 != 0), 0)) {
        if ((uint8_t)sub_140c16810(a2, a3) == 0) {
            return;
        }
        v1 = a1->f0x154_32;
        a1->f0x154_32 = a2;
        a1->f0x158_8 = a3;
        if (v1 != 0) {
            return;
        }
        v2 = sub_142db37e0(a1->f0x0_16, a1->f0x6a_8);
        v3 = 0;
    } else {
        v4 = a1->f0x154_32;
        a1->f0x154_32 = 0;
        a1->f0x158_8 = a3;
        if (v4 == 0) {
            return;
        }
        v2 = sub_145be5ee0(a1);
        v3 = 1;
    }
    a1->f0x0_16 = v2;
    a1->f0x68_8 = v3;
    return;
}

uint64_t sub_145be5ee0(struct s_145be5ee0_0 *a1)
{
    uint16_t v1;
    uint32_t v2, v7, v9, v10, v13;
    struct s_14075e170_0 *v3;
    uint64_t v4, v6, v11, v14;
    struct s_145be5ee0_32 *v5;
    struct s_145be5ee0_1 *v8;
    uint8_t v12;

    v1 = a1->f0x0_16;
    if (__builtin_expect(!!(v1 != 1), 0)) {
        return v1;
    }
    v2 = a1->f0x74_32;
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v3 = NULL;
    } else {
        v3 = (struct s_14075e170_0 *)sub_144fcd1c0(v2);
    }
    v4 = a1->f0xf0_64;
    if (__builtin_expect(!!(a1->f0x65_8 == 1), 0)) {
        v5 = *(ptr_u *)&g_14ab83d78;
        v6 = sub_144f1ba00(v5->f0xc_32, v5->f0x10_64, a1->f0x118_16);
        v7 = a1->f0x128_32;
        if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
            v8 = *(ptr_u *)&g_14ab7f648;
            v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
            v10 = v7 ^ v9;
            if (v10 > 0x1ffff) {
                v11 = v10;
                v12 = 0;
            } else {
                v13 = v8->f0x30_32;
                if ((v9 & v13) != v13) {
                    v11 = v13;
                    v12 = 0;
                } else {
                    v11 = v13;
                    v12 = v8->f0x0_64 != 0;
                }
            }
        } else {
            v11 = v7;
            v12 = 0;
        }
        v14 = (v11 & 0xffffffffffffff00) | ((v6 != 0) & v12);
    } else {
        v14 = 0;
    }
    return sub_1416e5f20(v3, v4 != 0, v14);
}
