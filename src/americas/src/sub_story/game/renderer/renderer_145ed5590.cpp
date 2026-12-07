#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5590.h"
#include "americas/src/sub_story/game/animation/animation_1431ba230.h"

uint64_t class_1463d71c0::vf1(struct s_145ed5590_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = this->f0x8_32;
    if (v1 > 6) {
        return v1;
    }
    v2 = *(int32_u *)(g_14675615c + ((uint64_t)v1 << 2)) + (uint64_t)g_14675615c;
    switch ((uint64_t)v1) {
    case 0:
        a2->f0x28_32 = this->f0xc_32;
        return v2;
    case 1:
        a2->f0x94_32 = this->f0xc_32;
        return v2;
    case 2:
        a2->f0xa4_32 = this->f0xc_32;
        return v2;
    case 3:
        a2->f0xb4_32 = this->f0xc_32;
        return v2;
    case 4:
        a2->f0xc4_32 = this->f0xc_32;
        return v2;
    case 5:
        a2->f0x7c_32 = this->f0xc_32;
        return v2;
    case 6:
        a2->f0x50_32 = this->f0xc_32;
        break;
    default:
        __unreachable();
    }
    return v2;
}
