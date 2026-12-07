#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1420374d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/network/network_1403dc100.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/task/ai_144ef6100.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_144ef65c0.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"

int8_t sub_1420374d0(struct s_144ef66b0_0 *a1, uint32_t a2, struct s_1420374d0_2 *a3, uint32_t a4)
{
    uint64_t v1, v5, v6;
    struct s_1420374d0_32 *v2;
    void *v3;
    struct s_1420374d0_33 *v4;

    if ((uint8_t)sub_144e238f0(a2) == 0) {
        return 0;
    }
    v1 = sub_144ef6280(a2);
    if (v1 != 0) {
        if ((*(uint8_t *)(v1 + 121) & 0x40) != 0 || (*(uint8_t *)(v1 + 261) & 0x40) != 0) {
            return 0;
        }
    }
    if ((uint8_t)sub_144ead9e0(a3->f0x264_32) == 0) {
        return 0;
    }
    v2 = (struct s_1420374d0_32 *)sub_144ef65c0(a1, a2, 0, 0, 1);
    if (v2 != NULL) {
        v3 = (void *)v2->f0x10_64;
        if ((*(uint8_t *)(v3 + 840) & 0x10) != 0 || (*(uint8_t *)(v3 + 844) & 0x20) != 0) {
            if ((uint8_t)sub_1403dc100(a4) != 0) {
                return 1;
            }
        }
        if (v2->f0x118_16 != 0) {
            v4 = *(ptr_u *)v2->f0x110_64;
            if (v4 != NULL && (*(uint32_u *)(v4->f0x10_64 + 28) & 0xfffffffe) == 2) {
                v5 = sub_144ef6110(a4);
                if (v5 != 0) {
                    v2 = (struct s_1420374d0_32 *)sub_144ef6100(v5);
                    if ((v2->f0x8_8 & 0x40) != 0) {
                        return 1;
                    }
                }
            }
        }
    }
    v6 = sub_144da10f0(a4);
    if (v6 != 0) {
        v2 = (struct s_1420374d0_32 *)sub_144e92640(v6 + 288, 366);
        if ((uint32_t)(uint64_t)v2 != -1) {
            return 1;
        }
    }
    v2 = (struct s_1420374d0_32 *)sub_144eda820(a4);
    if (v2 != NULL && (v2->f0x369_8 & 4) != 0) {
        return 1;
    }
    v2 = (struct s_1420374d0_32 *)sub_144e23bb0(a4);
    if (v2 != NULL && (v2->f0x13_8 & 2) != 0) {
        return 1;
    }
    return 0;
}
