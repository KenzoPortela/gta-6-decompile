#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1441176f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14015aa60.h"

uint64_t class_1465a8b50::sub_1441176f0()
{
    uint64_t v1, v6, v8;
    uint8_t v2;
    int32_t v3, v4, v5, v9, v10, v11, v12, v13;
    void *v7;

    v1 = this->f0x8_64 & 0xfffffffffffffff0;
    if (v1 == 0) {
        return v1;
    }
    v2 = *(uint8_t *)(v1 + 48);
    if (__builtin_expect(!!(v2 == 2), 0)) {
        v3 = this->f0x10_32;
        if ((int8_t)v3 < 0) {
            v1 = v3;
        } else {
            v4 = v3 | 0x80;
            this->f0x10_32 = v4;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v1 = v4;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 7);
                v1 = this->f0x10_32;
            }
        }
        if (!((v1 >> 13) & 1)) {
            v5 = (uint32_t)v1 | 0x2000;
            this->f0x10_32 = v5;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v1 = v5;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 13);
                v1 = this->f0x10_32;
            }
        }
        if ((v1 >> 11) & 1) {
            return v1;
        }
        this->f0x10_32 = (uint32_t)v1 | 0x800;
        v1 = this->f0x28_64 | this->f0x18_64;
        if (__builtin_expect(!!(v1 == 0), 1)) {
            return v1;
        }
        v6 = this->f0x30_64;
        v7 = ((char *)((void *)this)) + 24;
        v8 = 11;
    } else {
        if (__builtin_expect(!!(v2 != 3), 0)) {
            return v2;
        }
        v9 = this->f0x10_32;
        if (((uint8_t)v9 & 0x20) != 0) {
            v1 = v9;
        } else {
            v10 = v9 | 0x20;
            this->f0x10_32 = v10;
            if (__builtin_expect(!!((this->f0x28_64 | this->f0x18_64) == 0), 0)) {
                v1 = v10;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 5);
                v1 = this->f0x10_32;
            }
        }
        if (!((v1 >> 13) & 1)) {
            v11 = (uint32_t)v1 | 0x2000;
            this->f0x10_32 = v11;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v1 = v11;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 13);
                v1 = this->f0x10_32;
            }
        }
        if ((int8_t)v1 >= 0) {
            v12 = (uint32_t)v1 | 0x80;
            this->f0x10_32 = v12;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v1 = v12;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 7);
                v1 = this->f0x10_32;
            }
        }
        if (!((v1 >> 11) & 1)) {
            v13 = (uint32_t)v1 | 0x800;
            this->f0x10_32 = v13;
            if ((this->f0x28_64 | this->f0x18_64) == 0) {
                v1 = v13;
            } else {
                ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 11);
                v1 = this->f0x10_32;
            }
        }
        if ((v1 >> 16) & 1) {
            return v1;
        }
        this->f0x10_32 = (uint32_t)v1 | 0x10000;
        v1 = this->f0x28_64 | this->f0x18_64;
        if (v1 == 0) {
            return v1;
        }
        v6 = this->f0x30_64;
        v7 = ((char *)((void *)this)) + 24;
        v8 = 16;
    }
    return ((fn_t)v6)(v7, v8);
}
