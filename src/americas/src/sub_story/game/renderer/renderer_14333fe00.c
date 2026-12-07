#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14333fe00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/camera/camera_1406046c0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"

void sub_14333fe00(struct s_14333fe00_0 *a1, struct s_14333fe00_1 *a2)
{
    struct s_14333fe00_32 *v1;
    uint32_t v2, v3, v5;
    struct s_14333fe00_33 *v4;
    struct s_14333fe00_34 *v6;
    uint8_t v7, v8;

    if (a2 == NULL) {
        a1->f0xe4_32 = 0x1ffff;
    } else {
        v1 = *(ptr_u *)&g_14abbe2e8;
        v2 = (uint32_t)(((uint64_t)a2 - v1->f0x0_64) / v1->f0x8_32) & 0x1ffff;
        v3 = (*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v2 << 2)) & 0xfffe0000) | v2;
        a1->f0xe4_32 = v3;
        v4 = (struct s_14333fe00_33 *)sub_140adfb80(a2->f0x9c_32);
        if (v4 == NULL) {
            return;
        }
        v5 = a1->f0xf8_64;
        if ((v5 >> 13) & 1) {
            sub_140d0edd0(v4, 43);
            v5 = a1->f0xf8_64;
        }
        if ((v5 >> 17) & 1) {
            v4->f0x30_8 = v4->f0x30_8 | 2;
        }
        v6 = (struct s_14333fe00_34 *)a1->f0xf0_64;
        if (v6 == NULL) {
            return;
        }
        v7 = v6->f0x24_8;
        if ((v7 & 2) == 0) {
            v8 = v7;
        } else {
            v4->f0x174_32 = 2;
            v8 = v6->f0x24_8;
        }
        if ((v8 & 4) != 0) {
            sub_140d0edd0(v4, 46); return;
        }
    }
    return;
}
