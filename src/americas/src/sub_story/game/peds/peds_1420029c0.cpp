#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1420029c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c51c0.h"

struct s_1420029c0_16 *class_1463d7200::vf1(uint64_t a2)
{
    struct s_1420029c0_16 *v1;
    uint32_t v2;

    v1 = (struct s_1420029c0_16 *)sub_1417c51c0(this->f0xc_32, ((void *)(a2)));
    if (v1 == NULL) {
        return v1;
    }
    v2 = this->f0x8_32;
    if (v2 > 4) {
        return v1;
    }
    switch ((uint64_t)v2) {
    case 0:
        v1->f0x34_32 = this->f0x10_32;
        break;
    case 1:
        v1->f0x38_32 = this->f0x10_32;
        break;
    case 2:
        v1->f0x130_32 = this->f0x10_32;
        break;
    case 3:
        v1->f0x20_32 = this->f0x10_32;
        break;
    case 4:
        v1->f0x3c_32 = this->f0x10_32;
        break;
    default:
        __unreachable();
    }
    return v1;
}
