#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143312fd0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d10.h"
#include "americas/src/sub_story/game/system/system_14074bdc0.h"
#include "americas/src/sub_story/game/text/text_1409620b0.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/system/system_1418eaf60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457d99b0.h"

void class_1463f11e0::vf7(struct s_143312fd0_1 *a2)
{
    uint32_t v1;
    uint8_t v2, v3;

    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf5)(this)   == 0) {
        return;
    }
    v1 = (uint32_t)sub_14074bdc0(this->f0x8_8, a2) - 31;
    if (v1 > 9) {
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2))); return;
    }
    switch ((uint64_t)v1) {
    case 0:
        if ((int8_t)a2->f0x48_8 > -1) {
            return;
        }
        if ((a2->f0x44_32 & 0x7ffff) == 17) {
            return;
        }
        sub_1457d99b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 56)), a2);
        if ((a2->f0x4a_8 & 8) != 0) {
            sub_1457d99b0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 120)), a2);
        }
        v2 = a2->f0x49_8;
        if ((v2 & 0x20) != 0) {
            v3 = v2;
        } else {
            sub_1433130f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 280)), a2);
            v3 = a2->f0x49_8;
        }
        if ((v3 & 0x40) != 0) {
            return;
        }
        break;
    case 1: case 2: case 5: case 6: case 7: case 8:
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2))); return;
    case 3:
        if (a2->f0x1d_8 != 1 || (a2->f0x19_8 & 4) != 0) {
            return;
        }
        if (a2->f0x1e_8 == 0) {
            sub_1433130f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 280)), a2);
        }
        if (a2->f0x1f_8 != 0) {
            return;
        }
        break;
    case 4:
        if (a2->f0x2c_8 != 1 || a2->f0x2d_8 != 0) {
            return;
        }
        break;
    case 9:
        sub_140203d60(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 344)), (uint32_t)((int32_t (*)(FD_ANYARGS))sub_140203d00)(100));
        ((struct class_1463f0340 *)((struct class_1463f0340 *)this))->vf7(((struct s_14179d4f0_1 *)(a2))); return;
    default:
        __unreachable();
    }
    sub_1433130f0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 312)), a2); return;
}

void sub_1433130f0(struct s_140203db0_0 *a1, void *a2)
{
    if (a2 != NULL) {
        a1 = ((struct s_1401807d0_0 *)(((char *)((void *)a1)) + ((uint32_t)((uint8_t (*)(FD_ANYARGS))VCALL(a2, 9))(a2)   << 4)));
    }
    sub_1409620b0(a1, 1); return;
}
