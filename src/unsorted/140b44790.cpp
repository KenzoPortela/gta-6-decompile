#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/140b44790.h"
#include "unsorted/1400fac80.h"
#include "unsorted/1402769a0.h"
#include "unsorted/144ee2e60.h"
#include "unsorted/144ffa950.h"
#include "unsorted/145305f90.h"
#include "unsorted/145306040.h"
#include "unsorted/1456f0ca0.h"

void class_146401700::vf7(int8_t a2)
{
    struct s_140b44790_32 *v1;
    uint64_t v2;
    uint32_t v3, v11;
    void *v4, *v13, *v17;
    float v5;
    uint128_t v6, v7, v8, v9;
    bool v10;
    uint8_t v12, v14, v15, v16;

    if ((uint8_t)this->sub_140b44950((uint8_t)a2) != 0) {
        v1 = (struct s_140b44790_32 *)this->f0x8_64;
        v2 = sub_144ee2e60(v1, 31);
        v3 = v1->f0x68_32;
        v4 = ((char *)((void *)this)) + 32;
        if ((uint8_t)v2 != 0) {
            this->f0x48_32 = 0;
            this->f0x38_32 = v3;
            sub_145305f90(((struct s_140b70680_0 *)(v4)));
            this->f0x48_32 = 0;
            v5 = this->f0x3c_f32;
            if (v5 != 1.0f) {
                if (v5 != 0.0f) {
                    if (this->f0x30_8 != 0) {
                        v6 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v6));
                    } else if (this->f0x31_8 != 0) {
                        v7 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v7));
                    }
                }
            }
        } else {
            this->f0x38_32 = v3;
            sub_145305f90(((struct s_140b70680_0 *)(v4)));
            this->f0x48_32 = 0;
            v5 = this->f0x3c_f32;
            if (v5 != 1.0f) {
                if (v5 != 0.0f) {
                    if (this->f0x30_8 != 0) {
                        v8 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v8));
                    } else if (this->f0x31_8 == 1) {
                        v9 = (uint128_t)as_u32(v5);
                        v5 = as_f32((uint32_t)sub_1400fac80(v4, v9));
                    }
                }
            }
        }
        v10 = v5 > 0.0f;
        if (!(v10 ^ (((uint32_t)this->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1))) {
            return;
        }
        v11 = (uint32_t)1 << (a2 & 0x1f);
        this->sub_1456f0ca0((uint8_t)a2, v10);
        if (!(v5 > 0.0f)) {
            v12 = v11;
            v13 = ((char *)((void *)this)) + 17;
            v14 = ~v12 & *(uint8_t *)v13;
            v15 = 0;
        } else {
            v14 = (uint8_t)v11 | this->f0x11_8;
            v15 = 1;
        }
    } else {
        if (!(((uint32_t)this->f0x11_8 >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1)) {
            return;
        }
        this->sub_1456f0ca0((uint8_t)a2, 0);
        v16 = (uint32_t)1 << (a2 & 0x1f);
        v17 = ((char *)((void *)this)) + 17;
        v14 = ~v16 & *(uint8_t *)v17;
        v15 = 0;
    }
    this->f0x11_8 = v14;
    sub_144ffb0b0(((struct s_14003bdc0_0 *)(sub_145306040(((void *)(*(uint64_u *)(this->f0x8_64 + 8))), (uint8_t)a2))), 0x4eaf8e34, v15); return;
}

int8_t class_146401700::sub_140b44950(int8_t a2)
{
    return this->sub_140b44960((uint8_t)a2);
}

int8_t class_146401700::sub_140b44960(int8_t a2)
{
    return (*(uint32_u *)(((char *)((void *)this)) + ((uint64_t)((uint32_t)a2 >> 5) << 2) + 92) >> ((uint32_t)(uint8_t)a2 & 0x1f)) & 1;
}
