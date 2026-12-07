#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1413940c0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_140253370.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/vfx/vfx_140521bf0.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"

void sub_1413940c0(struct s_1413940c0_0 *a1, struct s_1413940c0_1 *a2)
{
    uint32_t v1, v2;
    struct s_1413940c0_32 *v3;
    struct s_140521bf0_0 *v4;
    uint64_t v5;

    v1 = a2->f0xac_32;
    if (v1 != 4) {
        v2 = v1 - 2;
        if (v2 > 7) {
            return;
        }
        switch ((uint64_t)v2) {
        case 0:
            a2->f0x201_8 = 1;
            return;
        case 1: case 3: case 5:
            a2->f0x201_8 = 0;
            return;
        case 2:
            return;
        case 4: case 6: case 7:
            break;
        default:
            __unreachable();
        }
    }
    a2->f0x1f4_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 32))(a1);
    a2->f0x201_8 = 1;
    if ((uint8_t)sub_1450224c0((__clobbered_rcx & 0xffffffffffffff00) | a1->f0x4a_8) != 0) {
        v3 = *(ptr_u *)&g_147bc8d28;
        if (v3 == NULL) {
            return;
        }
    } else {
        v4 = *(ptr_u *)&g_14ab739c0;
        v5 = sub_140521bf0(v4, sub_145213ad0(a1->f0x40_64));
        v3 = *(ptr_u *)&g_147bc8d28;
        if (((uint8_t)v5 & (v3 != NULL)) == 0) {
            return;
        }
    }
    if (!(v3->f0x70_f32 > -70.0f)) {
        return;
    }
    a2->f0x1d0_64 = (uint64_t)v3;
    return;
}
