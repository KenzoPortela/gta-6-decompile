#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140d47d40.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"

int8_t class_146615dd0::vf15(int32_t a2, int32_t a3)
{
    return sub_140d47db0(this->f0x24_32, (uint32_t)a2, (uint32_t)a3);
}

int32_t class_146615e50__vf12(uint64_t a1, struct s_140d47d50_1 *a2)
{
    return a2->f0x38_32;
}

int32_t class_146615dd0::vf11(struct s_1400b2bd0_32 *a2, uint32_t a3)
{
    uint64_t v1;

    v1 = sub_140668f90(a2);
    if (a2 != NULL && a3 == 0 && (uint32_t)v1 == 1) {
        if (__builtin_expect(!!(this->f0x28_8 != 0), 0)) {
            if ((*(uint8_t *)(a2->f0x10_64 + 867) & 0x10) != 0) {
                return 3;
            }
        }
    }
    return v1;
}

int8_t sub_140d47db0(uint32_t a1, int32_t a2, int32_t a3)
{
    uint8_t v1;

    if (a1 != 2) {
        if (a1 > 5) {
            return 0;
        }
        switch ((uint64_t)a1) {
        case 0:
            v1 = a2 == a3;
            break;
        case 1:
            v1 = a2 != a3;
            break;
        case 2:
            v1 = 0;
            break;
        case 3:
            v1 = a2 >= a3;
            break;
        case 4:
            v1 = a2 > a3;
            break;
        case 5:
            v1 = a2 <= a3;
            break;
        default:
            __unreachable();
        }
    } else {
        v1 = a2 < a3;
    }
    return v1;
}
