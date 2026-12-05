#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140f430e0.h"
#include "unsorted/140001000.h"
#include "unsorted/1404e0560.h"
#include "unsorted/14078d040.h"
#include "unsorted/140c8d3e0.h"
#include "unsorted/142cf3d70.h"
#include "unsorted/144e58ce0.h"
#include "unsorted/144fdb1c0.h"

int8_t class_1465113e0::vf6(uint128_t a2)
{
    return ((struct class_14634d450 *)((struct class_14634d450 *)this))->vf6(a2);
}

int8_t class_14634d450::vf6(float a2)
{
    int16_t v1;
    int32_t v2, v3;
    uint64_t v4, v8;
    struct s_140f430f0_32 *v5;
    struct s_144fdb1c0_0 *v6;
    uint8_t v7;

    v1 = this->f0x3c_16;
    if (__builtin_expect(!!((int16_t)(uint16_t)((uint32_t)v1 >> 1) > 0), 0)) {
        v2 = ((uint32_t)v1 >> 1) - (uint32_t)f32_to_i64_trunc(a2 * 1000.0f);
        v3 = ((uint32_t)(uint16_t)v1 & 1) + ((uint64_t)v2 << 1);
        this->f0x3c_16 = (int16_t)(v2 << 1) > 1 ? v3 : 0;
        v4 = v3;
    } else {
        v4 = (uint32_t)v1;
    }
    v5 = (struct s_140f430f0_32 *)this->f0x20_64;
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = ((struct s_140c8d450_0 *)(((char *)((void *)this)) + 24));
        this->f0x38_32 = *(uint32_u *)&g_14abbef40;
        if (this->f0x10_64 == 0) {
            if ((uint8_t)sub_144e59120(v5->f0x9c_32) == 0) {
                sub_144fdb1c0(((struct s_140c8d450_0 *)(((char *)((void *)this)) + 8)), ((struct s_1400016d0_33 *)(v5)));
                this->f0x3c_8 = this->f0x3c_8 & 0xfe;
            }
        }
    } else {
        if (this->f0x10_64 == 0) {
            if ((int16_t)this->f0x3c_16 > 1) {
                v7 = 1;
            } else {
                v8 = this->f0x20_64 | this->f0x10_64;
                v7 = v8 != 0;
            }
            return v7;
        }
        v4 = this->sub_142cf3d70();
        if ((uint8_t)v4 == 0) {
            if ((int16_t)this->f0x3c_16 > 1) {
                v7 = 1;
            } else {
                v8 = this->f0x20_64 | this->f0x10_64;
                v7 = v8 != 0;
            }
            return v7;
        }
        v6 = ((struct s_140c8d450_0 *)(((char *)((void *)this)) + 8));
    }
    ((void (*)(FD_ANYARGS))sub_144fdb1c0)(v6, 0,   &v4);
    if ((int16_t)this->f0x3c_16 > 1) {
        v7 = 1;
    } else {
        v8 = this->f0x20_64 | this->f0x10_64;
        v7 = v8 != 0;
    }
    return v7;
}
