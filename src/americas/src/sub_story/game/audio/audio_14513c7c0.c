#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14513c7c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14513c8c0.h"
#include "americas/src/sub_story/game/task/ai_14513c970.h"

int32_t sub_14513c7c0(void *a1)
{
    uint64_t rsi;
    uint32_t v1, v3, v5, v9;
    uint64_t v2;
    struct s_14513c7c0_32 *v4;
    void *v6;
    struct s_14513c7c0_33 *v7;
    struct s_14513c7c0_34 *v8;

    v1 = *(uint32_u *)(a1 + 72);
    if (v1 == 0) {
        return 0;
    }
    v2 = 0;
    for (;;) {
        v3 = *(uint32_u *)(a1 + (v2 << 2) + 40);
        if ((v3 & 0x3f8000) == 0x50000) break;
        v2 = v2 + 1;
        if (v1 == v2) {
            return 0;
        }
    }
    v4 = *(ptr_u *)&g_14ab7f6e0;
    v5 = v3 & 0x7fff;
    if (__builtin_expect(!!((~*(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2)) & v4->f0x30_32) == 0), 1)) {
        v6 = (void *)v4->f0x0_64;
        if (v6 != NULL) {
            v7 = *(ptr_u *)&g_149ab14a8;
            v8 = (struct s_14513c7c0_34 *)sub_14513c970(v7->f0x0_32, v7->f0x8_64, *(uint64_u *)(v6 + v5 * v4->f0x8_32));
            v9 = (rsi & 0xffffffffffffff00) | 1;
            if (v8 == NULL) {
                return v9;
            }
            if ((uint8_t)sub_14513c860(v8->f0xc_32, v8->f0x10_64) == 0) {
                return v9;
            }
        }
    }
    return 0;
}

int8_t sub_14513c860(uint32_t a1, void *a2)
{
    struct s_14513c860_32 *v1;
    uint64_t v2, v5, v6;
    uint32_t v3;
    void *v4;
    uint8_t v7;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v2 = ((uint64_t)a1 << 3) - 8;
        v1 = *(ptr_u *)&g_14ab5d000;
        v3 = v1->f0x0_32;
        v4 = (void *)v1->f0x8_64;
        v5 = 0;
        for (;;) {
            v6 = sub_14513c8c0(v3, v4, *(uint64_u *)(a2 + v5));
            v7 = v6 != 0;
            if (v6 == 0) {
                return v7;
            }
            if (v2 == v5) {
                return v7;
            }
            v5 = v5 + 8;
        }
    }
    return 1;
}
