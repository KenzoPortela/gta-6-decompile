#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1409f00c0.h"
#include "americas/src/sub_story/game/task/ai_1400602c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/camera/camera_140a104a0.h"
#include "americas/src/sub_story/game/physics/physics_140c06350.h"
#include "americas/src/sub_story/game/script/script_1414a46a0.h"
#include "americas/src/sub_story/game/audio/audio_1443d5910.h"
#include "americas/src/sub_story/game/renderer/renderer_145447390.h"

void sub_1409f00c0(struct s_1409f00c0_0 *a1, int32_t a2, uint32_t a3)
{
    struct s_1409f00c0_32 *v1;
    uint64_t v2, v5;
    struct s_1409f00c0_33 *v3;
    uint128_t v4;
    uint32_t v6;
    void *v7;

    v1 = (struct s_1409f00c0_32 *)a1->f0x8_64;
    if (v1->f0x231_8 != 1) {
        return;
    }
    v2 = v1->f0x50_64;
    if (v2 == 0) {
        return;
    }
    v3 = (struct s_1409f00c0_33 *)sub_140a104a0(v2);
    if (v3 == NULL || v3->f0x0_64 == 0) {
        v4 = 0xc2c60000;
    } else {
        v5 = sub_145447390(a1, (uint32_t)a2);
        if (v5 != 0 || a1->f0x500_8 == 1) {
            if (a1->f0x518_8 != 0) {
                v6 = 0xffffffff;
            } else {
                if (!(as_f32((uint32_t)sub_140c06910(v1)) > 0.75f)) {
                    v6 = 0;
                } else {
                    v6 = (v3->f0x14_32 * 750 / 1000 * v3->f0x10_32) << 1;
                }
                a1->f0x518_8 = 1;
            }
            v7 = (void *)a1 + (int64_t)a2 * 20;
            *(uint32_u *)(v7 + 24) = a3;
            sub_1443db550((void *)a1 + 680, a3, a1->f0x4f4_32, v5, v3->f0x10_32, v3->f0x14_32, v6, *(uint32_u *)(v7 + 20), a1->f0x500_8);
            return;
        }
        v4 = 0xc1e00000;
    }
    sub_1414a46a0(a1, v4); return;
}
