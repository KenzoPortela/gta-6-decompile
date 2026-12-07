#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14180edf0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1dd0.h"
#include "americas/src/sub_story/game/physics/physics_14300d6d0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"

int32_t sub_14180edf0(uint32_t a1)
{
    struct s_14180edf0_32 *v1, *v2;

    v1 = (struct s_14180edf0_32 *)sub_144eda820(a1);
    if (v1 == NULL) {
        v2 = v1;
    } else if ((v1->f0x10_8 & 0x40) != 0) {
        v2 = (struct s_14180edf0_32 *)sub_14300d6d0(a1);
    } else {
        v2 = (struct s_14180edf0_32 *)sub_14180ee30(a1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v1 != NULL) & (uint8_t)(uint64_t)v2);
}

int8_t sub_14180ee30(uint32_t a1)
{
    if ((uint8_t)sub_14180ee80(a1, 0xe4b1cf68) == 0) {
        if ((uint8_t)sub_14180ee80(a1, 0xac227af4) == 0) {
            if ((uint8_t)sub_14180ee80(a1, 0x150504d5) == 0) {
                return sub_14180ee80(a1, 0xdda3de12);
            }
        }
    }
    return 1;
}

int8_t sub_14180ee80(uint32_t a1, uint32_t a2)
{
    struct s_14180ee80_32 *v1;
    struct s_14180ee80_33 *v2;

    v1 = (struct s_14180ee80_32 *)sub_144f3f020(a1);
    if (v1 != NULL) {
        v2 = (struct s_14180ee80_33 *)sub_140081ac0(v1->f0x30_64, v1->f0x40_64, a2);
        if (v2->f0x8_32 != 0x1ffff) {
            return 1;
        }
    }
    return 0;
}
