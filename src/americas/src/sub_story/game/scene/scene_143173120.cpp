#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143173120.h"
#include "americas/src/sub_story/game/peds/peds_140e28840.h"
#include "americas/src/sub_story/game/system/system_1431720f0.h"
#include "americas/src/sub_story/game/system/system_1431721a0.h"
#include "americas/src/sub_story/game/scene/scene_1431730b0.h"

int32_t class_1463d0ba0::vf3(struct s_1431720f0_1 *a2, uint64_t a3, uint64_t a4)
{
    uint32_t v1, v2, v3, v9, v13;
    bool v4, v5, v6, v14, v15, v16;
    struct s_143173120_32 *v7;
    struct s_143173120_33 *v8;
    float v10, v11;
    uint64_t v12;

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
    if (this->f0x10_32 == 0) {
        return 0;
    }
    v3 = this->f0x14_32;
    if (v3 > 2) {
        return 0;
    }
    if (this->f0x18_32 > 5) {
        return 0;
    }
    v4 = v2 == 1;
    v5 = v3 == 1;
    v6 = (a3 | a4) == 0;
    if ((((v3 == 2) | (v2 == 2)) & ((a4 == 0) | (a3 == 0))) != 0 || ((v4 | v5) & v6) != 0) {
        return 0;
    }
    v7 = (struct s_143173120_32 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, v1, v2, a3, a4);
    if (v7 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 3))(v7)   == 0) {
        return 0;
    }
    v8 = (struct s_143173120_33 *)sub_1431721a0(((struct s_140057970_32 *)(a2->f0x40_64)), a2->f0x48_16, this->f0x10_32, this->f0x14_32, a3, a4);
    if (v8 == NULL) {
        return 0;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 3))(v8)   == 0) {
        return 0;
    }
    v9 = this->f0x18_32;
    if (v9 > 5) {
        return 0;
    }
    v10 = v7->f0x28_f32;
    v11 = v8->f0x28_f32;
    v12 = *(int32_u *)(g_1467557c0 + ((uint64_t)v9 << 2)) + (uint64_t)g_1467557c0;
    switch ((uint64_t)v9) {
    case 0:
        v13 = -(int32_t)(v10 == v11);
        return v13 & 1;
    case 1:
        v13 = -(int32_t)(v10 != v11);
        return v13 & 1;
    case 2:
        v14 = !(v10 > v11);
        return (v12 & 0xffffffffffffff00) | (uint8_t)!v14;
    case 3:
        v15 = !(v10 >= v11);
        break;
    case 4:
        v16 = !(v11 > v10);
        return (v12 & 0xffffffffffffff00) | (uint8_t)!v16;
    case 5:
        v15 = !(v11 >= v10);
        break;
    default:
        __unreachable();
    }
    return (v12 & 0xffffffffffffff00) | (uint8_t)!v15;
}
