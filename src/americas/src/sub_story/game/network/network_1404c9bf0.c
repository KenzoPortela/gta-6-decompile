#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1404c9bf0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/network/network_1404c9cf0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"

void sub_1404c9bf0(struct s_1404c9bf0_0 *a1, uint32_t a2)
{
    struct s_1404c9bf0_32 *v1;
    uint32_t v2, v3, v5, v6, v9, v11;
    struct s_1404c9bf0_34 *v4;
    struct s_1404c9bf0_37 *v7;
    struct s_1404c9bf0_38 *v8;
    struct s_1404c9bf0_35 *v10;

    a1->f0x10_8 = 0;
    *(uint128_u *)a1 = 0;
    v1 = (struct s_1404c9bf0_32 *)sub_144e24670(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x130_32;
    if ((v2 >> 17) & 1) {
        v3 = *(uint32_u *)(sub_144f584d0(v2, v1->f0x1c8_64) + 80);
        v4 = (struct s_1404c9bf0_34 *)sub_144f8cb60(v3);
        if (v4 != NULL) {
            v5 = v4->f0x9c_32;
            if ((uint8_t)sub_1404c9cf0(v5) != 0) {
                v6 = *(uint32_u *)(sub_144eb3750(v5) + 156);
                v7 = (struct s_1404c9bf0_37 *)sub_144da6540(v6);
                if (v7 != NULL) {
                    v8 = (struct s_1404c9bf0_38 *)v7->f0x10a0_64;
                    if (v8 != NULL) {
                        if (v8->f0x3b78_f32 > 3.0f) {
                            v9 = v5;
                            goto L_b9;
                        }
                    }
                }
            }
        }
    }
    v10 = (struct s_1404c9bf0_35 *)sub_144eb3640(a2);
    if (v10 == NULL) {
        return;
    }
    v4 = (struct s_1404c9bf0_34 *)sub_144dc3fb0(v10->f0x3e04_32);
    if (v4 == NULL || v4->f0x30_8 != 2) {
        return;
    }
    v11 = v4->f0x9c_32;
    if ((uint8_t)sub_1404c9cf0(v11) == 0) {
        return;
    }
    v9 = v11;
L_b9:
    a1->f0x0_64 = sub_144eb3750(v9);
    a1->f0x8_64 = (uint64_t)v4;
    return;
}
