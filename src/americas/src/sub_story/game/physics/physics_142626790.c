#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142626790.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"

void sub_142626790(struct s_142626790_0 *a1, struct s_142626790_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10, v11;

    a2->f0x0_64 = (uint64_t)a1;
    a2->f0x8_32 = 0;
    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(((uint8_t)v1 & 1) != 0), 1)) {
        return;
    }
    if (v1 != 0) {
        v2 = v1;
        v3 = 31;
    } else {
        v4 = a1->f0x4_32;
        if (v4 != 0) {
            v2 = v4;
            v3 = 63;
        } else {
            v5 = a1->f0x8_32;
            if (v5 != 0) {
                v2 = v5;
                v3 = 95;
            } else {
                v6 = a1->f0xc_32;
                if (v6 != 0) {
                    v2 = v6;
                    v3 = 127;
                } else {
                    v7 = a1->f0x10_32;
                    if (v7 != 0) {
                        v2 = v7;
                        v3 = 159;
                    } else {
                        v8 = a1->f0x14_32;
                        if (v8 != 0) {
                            v2 = v8;
                            v3 = 191;
                        } else {
                            v9 = a1->f0x18_32;
                            if (v9 == 0) {
                                v10 = a1->f0x1c_32;
                                if (__builtin_expect(!!(v10 == 0), 1)) {
                                    v11 = 0xffffffff;
                                    a2->f0x8_32 = v11;
                                    return;
                                }
                                v11 = clz32(-v10 & v10) ^ 0xff;
                                a2->f0x8_32 = v11;
                                return;
                            }
                            v2 = v9;
                            v3 = 223;
                        }
                    }
                }
            }
        }
    }
    v11 = v3 - clz32(-v2 & v2);
    a2->f0x8_32 = v11;
    return;
}
