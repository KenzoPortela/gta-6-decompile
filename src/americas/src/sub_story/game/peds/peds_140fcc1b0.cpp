#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fcc1b0.h"
#include "americas/src/sub_story/game/physics/physics_140656600.h"

int32_t class_1463246b0::vf15(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t rbx;
    uint16_t v1, v7;
    void *v2, *v5, *v8, *v9, *v12;
    uint64_t v3, v4, v10, v11;
    float v6;
    uint32_t local_44;

    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(uint32_u *)a4 = 0x3f800000;
        v1 = this->f0x10_16;
        if (v1 == 0) {
            rbx = 0;
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
        }
        v2 = (void *)this->f0x8_64;
        v3 = (uint32_t)v1 << 3;
        v4 = 0;
        rbx = 0;
        do {
            v5 = *(ptr_u *)(((char *)(v2)) + v4);
            local_44 = 0x3f800000;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 15))(v5, a2, a3, &local_44)   == 0) goto continue_b10;
            v6 = as_f32(local_44);
            if (*(float_u *)a4 > v6) {
                *(float_u *)a4 = v6;
            }
            rbx = (rbx & 0xffffffffffffff00) | 1;
        continue_b10:
            v4 = v4 + 8;
        } while (v3 != v4);
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
    }
    v7 = this->f0x10_16;
    if (v7 == 0) {
        rbx = 0;
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
    }
    v8 = (void *)this->f0x8_64;
    v9 = *(ptr_u *)v8;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 15))(v9, a2, a3, 0)   != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
    }
    v10 = (uint32_t)v7 << 3;
    v11 = 8;
    for (;;) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v10 != v11);
        if (v10 == v11) {
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
        }
        v12 = *(ptr_u *)(((char *)(v8)) + v11);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v12, 15))(v12, a2, a3, 0)   == 0) {
            v11 = v11 + 8;
        } else {
            break;
        }
    }
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
}
