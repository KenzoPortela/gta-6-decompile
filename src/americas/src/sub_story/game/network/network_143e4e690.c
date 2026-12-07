#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143e4e690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_1423981d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14239abd0.h"
#include "americas/src/sub_story/game/network/network_143e4e230.h"
#include "americas/src/sub_story/game/network/network_143e4e560.h"

int32_t class_14655a4d0__vf16(uint64_t a1, void *a2, struct s_143e4e690_2 *a3)
{
    void *v1, *v6, *v12, *v14, *v15;
    uint128_t v2, v3, v7, v10, v11, v16;
    uint32_t v4;
    uint64_t v5, v8, v13;
    double v9;

    v1 = *(ptr_u *)a3->f0x8_64;
    if (v1 == NULL) {
        v2 = 0x7f7fffff;
        __unknown("unlifted vcvtps2ph",   v2,   &v3);
        v4 = v3;
    } else {
        v5 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d4acc);
        if (__builtin_expect(!!(v5 == 0), 1)) {
            v6 = *(ptr_u *)a3->f0x8_64;
            if (v6 == NULL) {
                v7 = 0x7f7fffff;
            } else {
                v8 = VCALL(v6, 1)(v6, *(uint32_u *)&g_1498d4b28);
                if (v8 != 0) {
                    v9 = *(double_u *)v8;
                    v10 = insert128((uint128_t)as_u64(v9), as_u32((float)v9), 0, 32);
                    __unknown("unlifted vcvtps2ph",   v10,   &v11);
                    v4 = v11;
                    *(uint16_u *)a2 = v4;
                    return v4;
                }
                v12 = *(ptr_u *)a3->f0x8_64;
                if (v12 == NULL) {
                    v7 = 0x7f7fffff;
                } else {
                    v13 = VCALL(v12, 1)(v12, *(uint32_u *)&g_1498d4abc);
                    if (v13 != 0) {
                        v4 = *(uint16_u *)v13;
                        *(uint16_u *)a2 = v4;
                        return v4;
                    }
                    v14 = *(ptr_u *)a3->f0x8_64;
                    if (v14 == NULL) {
                        v7 = 0x7f7fffff;
                    } else {
                        v13 = VCALL(v14, 1)(v14, *(uint32_u *)&g_1498d4b1c);
                        if (v13 != 0) {
                            v4 = *(uint16_u *)v13;
                            *(uint16_u *)a2 = v4;
                            return v4;
                        }
                        v15 = *(ptr_u *)a3->f0x8_64;
                        if (v15 == NULL) {
                            v7 = 0x7f7fffff;
                        } else {
                            v13 = VCALL(v15, 1)(v15, *(uint32_u *)&g_1498d4abc);
                            if (v13 != 0) {
                                v4 = *(uint16_u *)v13;
                                *(uint16_u *)a2 = v4;
                                return v4;
                            }
                            v7 = 0x7f7fffff;
                        }
                    }
                }
            }
        } else {
            v7 = *(uint32_u *)v5;
        }
        __unknown("unlifted vcvtps2ph",   v7,   &v16);
        v4 = v16;
    }
    *(uint16_u *)a2 = v4;
    return v4;
}
