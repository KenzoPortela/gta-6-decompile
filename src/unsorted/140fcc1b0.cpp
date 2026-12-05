#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140fcc1b0.h"
#include "unsorted/140656600.h"

int32_t class_1463246b0::vf15(uint64_t a2, uint64_t a3, void *a4)
{
    uint64_t rbx;
    uint16_t v1, v6;
    void *v2, *v4, *v7, *v8, *v11;
    uint64_t v3, v9, v10;
    float v5;
    uint32_t local_44;

    if (__builtin_expect(!!(a4 != NULL), 0)) {
        *(uint32_u *)a4 = 0x3f800000;
        v1 = this->f0x10_16;
        if (v1 == 0) {
            rbx = 0;
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
        }
        v2 = (void *)this->f0x8_64;
        v3 = 0;
        rbx = 0;
        do {
            v4 = *(ptr_u *)(((char *)(v2)) + v3);
            local_44 = 0x3f800000;
            if ((uint8_t)VCALL(v4, 15)(v4, a2, a3, &local_44)   == 0) goto continue_b10;
            v5 = as_f32(local_44);
            if (*(float_u *)a4 > v5) {
                *(float_u *)a4 = v5;
            }
            rbx = (rbx & 0xffffffffffffff00) | 1;
        continue_b10:
            v3 = v3 + 8;
        } while ((uint32_t)v1 << 3 != v3);
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
    }
    v6 = this->f0x10_16;
    if (v6 == 0) {
        rbx = 0;
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
    }
    v7 = (void *)this->f0x8_64;
    v8 = *(ptr_u *)v7;
    if ((uint8_t)VCALL(v8, 15)(v8, a2, a3, 0)   != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
        return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
    }
    v9 = (uint32_t)v6 << 3;
    v10 = 8;
    for (;;) {
        rbx = (rbx & 0xffffffffffffff00) | (uint8_t)(v9 != v10);
        if (v9 == v10) {
            return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
        }
        v11 = *(ptr_u *)(((char *)(v7)) + v10);
        if ((uint8_t)VCALL(v11, 15)(v11, a2, a3, 0)   == 0) {
            v10 = v10 + 8;
        } else {
            break;
        }
    }
    return (rbx & 0xffffffffffffff00) | ((uint8_t)rbx & 1);
}
