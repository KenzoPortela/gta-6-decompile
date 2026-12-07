#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1431736b0.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_1431720f0.h"
#include "americas/src/sub_story/game/system/system_1431721a0.h"
#include "americas/src/sub_story/game/scene/scene_143173640.h"

int32_t class_1463d0ae0::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v4, v7;
    struct s_1431736b0_32 *v3;
    float v5;
    uint64_t v6;
    bool v8, v9;

    if (a2 == NULL) {
        return 0;
    }
    v1 = this->f0x8_32;
    if (v1 == 0) {
        return 0;
    }
    v2 = this->f0xc_32;
    if (v2 > 2) {
        return 0;
    }
    if (this->f0x10_32 > 5) {
        return 0;
    }
    if ((uint8_t)(v2 == 1 ? (uint32_t)((a3 | a4) == 0) : (uint32_t)(((a4 == 0) | (a3 == 0)) & (v2 == 2))) != 0) {
        return 0;
    }
    v3 = (struct s_1431736b0_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v1, v2, a3, a4);
    if (v3 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 3))(v3)   == 0) {
        return 0;
    }
    v4 = this->f0x10_32;
    if (v4 > 5) {
        return 0;
    }
    v5 = v3->f0x28_f32;
    v6 = *(int32_u *)(g_1467557f0 + ((uint64_t)v4 << 2)) + (uint64_t)g_1467557f0;
    switch ((uint64_t)v4) {
    case 0:
        v7 = -(int32_t)(v5 == this->f0x14_f32);
        return v7 & 1;
    case 1:
        v7 = -(int32_t)(v5 != this->f0x14_f32);
        return v7 & 1;
    case 2:
        v8 = !(v5 > this->f0x14_f32);
        return (v6 & 0xffffffffffffff00) | (uint8_t)!v8;
    case 3:
        v9 = !(v5 >= this->f0x14_f32);
        break;
    case 4:
        v8 = !(this->f0x14_f32 > v5);
        return (v6 & 0xffffffffffffff00) | (uint8_t)!v8;
    case 5:
        v9 = !(this->f0x14_f32 >= v5);
        break;
    default:
        __unreachable();
    }
    return (v6 & 0xffffffffffffff00) | (uint8_t)!v9;
}
