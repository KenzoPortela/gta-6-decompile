#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453f8be0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140752ed0.h"
#include "americas/src/sub_story/game/peds/peds_1407f8e40.h"
#include "americas/src/sub_story/game/peds/peds_141025770.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t sub_1453f8be0(struct s_1453f8be0_0 *a1)
{
    uint32_t v1, v3;
    uint64_t v2, v5;
    uint16_t v4;

    v1 = a1->f0x64_32 - 1;
    if (__builtin_expect(!!(v1 < 4), 0)) {
        v2 = *(int32_u *)(g_14675a8f4 + ((uint64_t)v1 << 2)) + (uint64_t)g_14675a8f4;
        switch ((uint64_t)v1) {
        case 0:
            v3 = a1->f0x8_32;
            return sub_1407f8f90(v3, a1->f0x10_64);
        case 1:
            v4 = *(uint16_u *)(*(uint64_u *)&g_1492d8270 + 8);
            v5 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(a1->f0x0_32 < v4);
            break;
        case 2:
            return ((void * (*)(FD_ANYARGS))sub_145311e80)((void *)a1 + 32, 244);
        case 3:
            v5 = (v2 & 0xffffffffffffff00) | 1;
            break;
        default:
            __unreachable();
        }
    } else {
        v5 = 0;
    }
    return v5;
}
