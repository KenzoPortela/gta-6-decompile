#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/1408a95a0.h"
#include "unsorted/140007340.h"
#include "unsorted/140014c20.h"
#include "unsorted/144ea3070.h"

void class_1466790a0::vf2(struct s_140014c20_0 *a2)
{
    int32_t v1, v6, v10;
    uint8_t v2, v5, v9, v11, v12;
    struct s_1408a95a0_32 *v3;
    struct s_1408a95a0_33 *v4;
    uint64_t v7, v8;

    v1 = a2->f0x8_32;
    if (__builtin_expect(!!(v1 == 0x10003), 0)) {
        v2 = this->f0x28_8;
        if ((v2 & 1) == 0) {
            return;
        }
        v3 = (struct s_1408a95a0_32 *)this->f0x8_64;
        v4 = (struct s_1408a95a0_33 *)v3->f0x28_64;
        v5 = v4->f0x18_8;
        if ((v2 & 2) != 0) {
            v4->f0x18_8 = v5 & 0xfd;
        }
        v6 = (v2 & 8) == 0 ? (uint32_t)((v2 >> 2) & 1) : 2;
        v7 = this->f0x48_32;
        v8 = this->f0x40_64;
        v9 = v5;
    } else {
        if (__builtin_expect(!!(v1 != 0x10004), 1)) {
            v10 = v1 + 0xff000000;
            if (__builtin_expect(!!(v10 > 4), 1)) {
                return;
            }
            switch ((uint64_t)v10) {
            case 0: case 4:
                sub_144ea36a0(((struct class_146675d60 *)(this))); return;
            case 1:
                this->f0x28_8 = this->f0x28_8 | 4;
                return;
            case 2:
                return;
            case 3:
                this->f0x28_8 = this->f0x28_8 | 8;
                return;
            default:
                __unreachable();
            }
        }
        v11 = this->f0x28_8;
        if ((v11 & 1) != 0) {
            return;
        }
        v3 = (struct s_1408a95a0_32 *)this->f0x8_64;
        v4 = (struct s_1408a95a0_33 *)v3->f0x28_64;
        v12 = v4->f0x18_8;
        if ((v11 & 2) != 0) {
            v4->f0x18_8 = v12 & 0xfd;
        }
        v6 = (v11 & 8) == 0 ? (uint32_t)((v11 >> 2) & 1) : 2;
        v7 = this->f0x48_32;
        v8 = this->f0x40_64;
        v9 = v12;
    }
    ((fn_t)this->f0x38_64)(v4, v3, v7, v8, v6);
    ((fn_t)this->f0x50_64)(v4, v3, this->f0x60_32, this->f0x58_64, v6);
    ((fn_t)this->f0x68_64)(v4, v3, this->f0x78_32, this->f0x70_64, v6);
    ((fn_t)this->f0x80_64)(v4, v3, this->f0x90_32, this->f0x88_64, v6);
    ((fn_t)this->f0x98_64)(v4, v3, this->f0xa8_32, this->f0xa0_64, v6);
    ((fn_t)this->f0xb0_64)(v4, v3, this->f0xc0_32, this->f0xb8_64, v6);
    ((fn_t)this->f0xc8_64)(v4, v3, this->f0xd8_32, this->f0xd0_64, v6);
    ((fn_t)this->f0xe0_64)(v4, v3, this->f0xf0_32, this->f0xe8_64, v6);
    ((fn_t)this->f0xf8_64)(v4, v3, this->f0x108_32, this->f0x100_64, v6);
    ((fn_t)this->f0x110_64)(v4, v3, this->f0x120_32, this->f0x118_64, v6);
    ((fn_t)this->f0x128_64)(v4, v3, this->f0x138_32, this->f0x130_64, v6);
    ((fn_t)this->f0x140_64)(v4, v3, this->f0x150_32, this->f0x148_64, v6);
    ((fn_t)this->f0x158_64)(v4, v3, this->f0x168_32, this->f0x160_64, v6);
    ((fn_t)this->f0x170_64)(v4, v3, this->f0x180_32, this->f0x178_64, v6);
    ((fn_t)this->f0x188_64)(v4, v3, this->f0x198_32, this->f0x190_64, v6);
    ((fn_t)this->f0x1a0_64)(v4, v3, this->f0x1b0_32, this->f0x1a8_64, v6);
    ((fn_t)this->f0x1b8_64)(v4, v3, this->f0x1c8_32, this->f0x1c0_64, v6);
    this->f0x28_8 = this->f0x28_8 & 0xfd;
    v4->f0x18_8 = v9;
    return;
}
