#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145540700.h"
#include "americas/src/sub_story/game/network/network_1407421e0.h"

int32_t class_1465b86b0::vf16(uint64_t a2)
{
    uint64_t rax;
    uint8_t v1, v3, v5, v7, v8, v9;
    bool v2;
    void *v4, *v6;
    uint32_t v10, v11;

    v1 = this->f0x52_8;
    v2 = this->f0x50_8 != 0;
    if ((v1 & 4) != 0) {
        v3 = 0;
    } else {
        v3 = 1;
        if (this->f0x30_64 != 0) {
            v4 = (void *)this->f0x38_64;
            if (v4 != NULL) {
                v3 = *(uint8_t *)v4;
            }
        }
    }
    this->f0x50_8 = v3;
    v5 = (v1 & 0xfe) | v2;
    this->f0x52_8 = v5;
    v6 = (void *)this->f0x48_64;
    if (((v6 != NULL) & (this->f0x40_64 != 0)) != 1) {
        v7 = 0;
        v8 = 0;
    } else {
        v9 = *(uint8_t *)v6;
        v7 = v9 << 5;
        v8 = ((v1 & 0x20) >> 5) & v9;
    }
    this->f0x52_8 = (v5 & 0xdf) | v7;
    if (__builtin_expect(!!(v2), 0)) {
        v10 = (a2 & 0xffffffffffffff00) | (uint8_t)(this->f0x50_8 == 0);
    } else {
        v10 = 0;
    }
    if (__builtin_expect(!!(this->f0x50_8 != 0), 1)) {
        if (v8 == 0) {
            v11 = (rax & 0xffffffffffffff00) | 1;
            this->f0x51_8 = v11;
            return v11;
        }
    } else if (((((v1 & 2) == 0) | v8) & 1) == 0) {
        v11 = (rax & 0xffffffffffffff00) | 1;
        this->f0x51_8 = v11;
        return v11;
    }
    v11 = v10;
    this->f0x51_8 = v11;
    return v11;
}
