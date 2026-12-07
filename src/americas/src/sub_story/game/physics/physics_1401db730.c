#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1401db730.h"

float sub_1401db730(struct s_1401db730_0 *a1, uint32_t a2)
{
    uint32_t v1;

    if (a2 > 18) {
        return 1.0f;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a1->f0x0_32;
        break;
    case 1:
        return as_f32(a1->f0x10_32);
    case 2:
        return as_f32(a1->f0x14_32);
    case 3: case 5: case 7: case 9: case 11: case 12:
        v1 = 0x3f800000;
        break;
    case 4:
        return as_f32(a1->f0x1c_32);
    case 6:
        return as_f32(a1->f0x24_32);
    case 8:
        return as_f32(a1->f0x2c_32);
    case 10:
        return as_f32(a1->f0x3c_32);
    case 13:
        return as_f32(a1->f0x30_32);
    case 14:
        return as_f32(a1->f0x40_32);
    case 15:
        return as_f32(a1->f0x4_32);
    case 16:
        return as_f32(a1->f0x8_32);
    case 17:
        return as_f32(a1->f0x34_32);
    case 18:
        return as_f32(a1->f0x44_32);
    default:
        __unreachable();
    }
    return as_f32(v1);
}
