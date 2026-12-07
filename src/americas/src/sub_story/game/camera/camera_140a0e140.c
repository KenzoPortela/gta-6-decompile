#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140a0e140.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140103a80.h"
#include "americas/src/sub_story/game/physics/physics_144da5740.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8bd0.h"

int32_t sub_140a0e140(struct s_140a0e140_0 *a1, struct s_140a0e140_1 *a2, int32_t a3, uint32_t a4)
{
    struct s_144e25940_0 *v1;
    uint16_t v2;
    struct s_140a0e140_33 *v3;
    uint64_t v4;
    uint32_t v5, v7, v9;
    int64_t v6;
    bool v8;
    uint8_t local_28[4];
    uint8_t local_24[4];

    if (a2 == NULL) {
        return 0;
    }
    v1 = (struct s_144e25940_0 *)a1->f0x170_64;
    v2 = *(uint16_u *)(a2->f0x158_64 + 14);
    v3 = (struct s_140a0e140_33 *)sub_144e25940(v1, a1->f0x1a0_64);
    if ((int32_t)v3->f0x1d4_32 <= a3) {
        return 0;
    }
    if ((uint8_t)a4 != 0) {
        v4 = a4;
    } else {
        v5 = (uint32_t)sub_144ec90d0(v3, (uint32_t)v2, local_24);
        if (__builtin_expect(!!(v5 != (uint32_t)sub_144ec90d0(v3, (uint32_t)a3, local_28) || v2 == -1), 1)) {
            v4 = v5;
        } else {
            v6 = (uint32_t)v2;
            do {
                if ((uint32_t)v6 == (uint32_t)a3) {
                    return ((uint64_t)v5 & 0xffffffffffffff00) | 1;
                }
                v6 = sub_144da5a50(v3, (uint32_t)v6);
            } while ((uint32_t)v6 != -1);
            v4 = v5;
        }
    }
    if (__builtin_expect(!!(a3 != -1), 0)) {
        v7 = a3;
        do {
            v8 = v7 == (uint32_t)v2;
            v4 = (v4 & 0xffffffffffffff00) | (uint8_t)v8;
            if (v8) {
                return v4;
            }
            v9 = (uint32_t)sub_144da5a50(v3, v7);
            v7 = v9;
        } while (v7 != -1);
        return v4;
    }
    return 0;
}
