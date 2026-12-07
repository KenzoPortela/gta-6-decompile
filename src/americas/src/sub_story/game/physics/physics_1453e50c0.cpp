#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1453e50c0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/peds/peds_1407f3590.h"
#include "americas/src/sub_story/game/peds/peds_1407f3730.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void class_146683eb0::vf2(uint64_t a2, struct class_146683a80 *a3)
{
    float v1, v2;
    struct s_1453e50c0_32 *v3;
    uint32_t v4, v8, v10;
    void *v5, *v9;
    uint64_t v6, v7, v11, v12;
    uint8_t local_68[16];
    uint8_t local_58[16];

    if (a3 == NULL) {
        return;
    }
    if (this->f0x8_64 == 0) {
        return;
    }
    if (((uint32_t (*)(FD_ANYARGS))VCALL(a3, 9))(a3)   == 0) {
        return;
    }
    sub_1407f3730(a3, local_58);
    v1 = this->f0x10_f32;
    if (__builtin_expect(!!(v1 >= *(float_u *)local_58), 0)) {
        v2 = this->f0x18_f32;
        if (*(float_u *)&local_58[8] >= v2 && this->f0x1c_f32 >= *(float_u *)&local_58[12]) {
            if (*(float_u *)&local_58[4] >= this->f0x14_f32) goto L_b9;
        }
    } else {
        v2 = this->f0x18_f32;
    }
    sub_1407f3730(a3, local_68);
    if (*(float_u *)local_68 > v2 || v1 > *(float_u *)&local_68[8]) {
        return;
    }
    if (*(float_u *)&local_68[12] > this->f0x14_f32) {
        return;
    }
    if (this->f0x1c_f32 > *(float_u *)&local_68[4]) {
        return;
    }
L_b9:
    v3 = (struct s_1453e50c0_32 *)this->f0x8_64;
    v4 = v3->f0x4_32;
    if (v4 != 0) {
        v5 = (void *)v3->f0x8_64;
        v6 = a3->f0x8_64;
        v7 = 0;
        do {
            if (*(uint64_u *)(*(uint64_u *)(((char *)(v5)) + (v7 << 3)) + 8) == v6) {
                return;
            }
            v7 = v7 + 1;
        } while (v4 != v7);
    }
    if (__builtin_expect(!!(v4 == v3->f0x0_32), 0)) {
        v8 = (v4 > 1 ? v4 >> 1 : 1) + v4;
        v9 = (void *)sub_144d9c140(8, (uint64_t)v8 << 3);
        v10 = v3->f0x4_32;
        if (v10 != 0) {
            memcpy(v9, ((void *)(v3->f0x8_64)), (uint64_t)v10 << 3);
        }
        v11 = v3->f0x8_64;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        v3->f0x8_64 = (uint64_t)v9;
        v3->f0x0_32 = v8;
        v12 = v3->f0x4_32;
    } else {
        v12 = v4;
        v9 = (void *)v3->f0x8_64;
    }
    v3->f0x4_32 = v12 + 1;
    *(ptr_u *)(((char *)(v9)) + ((uint64_t)(uint32_t)v12 << 3)) = a3;
    return;
}
