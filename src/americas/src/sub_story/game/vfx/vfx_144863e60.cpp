#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_144863e60.h"
#include "americas/src/sub_story/game/peds/peds_141c8b2f0.h"

int32_t class_146683590::vf18(uint32_t a2, float a3)
{
    uint32_t v1, v2, v3, v4, v5, v8, v9, v10, v11;
    bool v6;
    uint8_t v7;
    uint64_t v12;
    void *v13;

    v1 = this->f0x18_32;
    if (v1 == a2) {
        v2 = 0;
    } else {
        v3 = this->f0x20_32;
        if (__builtin_expect(!!(v3 == a2), 0)) {
            v2 = 1;
        } else {
            v4 = this->f0x28_32;
            if (v4 == a2) {
                v2 = 2;
            } else {
                v5 = this->f0x30_32;
                if (__builtin_expect(!!(v5 == a2), 0)) {
                    v2 = 3;
                } else {
                    v6 = v1 != 0;
                    v7 = (v3 == 0) & v6;
                    v8 = v7 == 0 ? (int32_t)-(int32_t)v6 : 1;
                    v9 = v4 != 0 ? v8 : (v7 == (uint8_t)v6 ? v8 : 2);
                    v10 = ~v9;
                    v11 = (v5 | v10) != 0 ? v9 : 3;
                    if (v11 == -1) {
                        return (uint64_t)v10;
                    }
                    v2 = v11;
                }
            }
        }
    }
    v12 = v2;
    v13 = ((char *)((void *)this)) + (v12 << 3);
    *(uint32_u *)(((char *)(v13)) + 24) = a2;
    *(float_u *)(((char *)(v13)) + 28) = a3;
    return v12;
}
