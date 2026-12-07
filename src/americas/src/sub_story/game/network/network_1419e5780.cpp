#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419e5780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14144ee20.h"

int8_t class_1463801c0::vf4()
{
    struct s_1419e5780_32 *v1;
    uint32_t v2, v4, v5, v6, v15;
    void *v3, *v11, *v12, *v13, *v14;
    uint64_t v7, v8, v9, v10;

    v1 = (struct s_1419e5780_32 *)this->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL && v1->f0x4_32 != 0), 0)) {
        return 1;
    }
    v2 = this->f0xa8_32;
    v4 = v2 << 4;
    v3 = (void *)this->f0xb0_64;
    if (__builtin_expect(!!(v4 == 0), 1)) {
        v5 = 0;
    } else {
        v5 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf)))) break;
            v6 = v5 + 1;
            if (v4 == v6) {
                v5 = v4;
                break;
            }
            v5 = v6;
        }
    }
    v7 = (uint64_t)(v2 & 0xfffffff) * 1808;
    v8 = (uint64_t)(v5 >> 4) * 1808 + (v5 & 0xf) * 112;
    if (__builtin_expect(!!(v8 == v7), 0)) {
        return 0;
    }
    v9 = v7 + 16;
    v10 = v8 + 16;
    for (;;) {
        v11 = ((char *)(v3)) + v10;
        v12 = *(ptr_u *)(((char *)(v11)) + 8);
        if (v12 != NULL) {
            v1 = (struct s_1419e5780_32 *)VCALL(v12, 3)(v12, v8);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        v13 = *(ptr_u *)(((char *)(v11)) + 16);
        if (v13 != NULL) {
            v1 = (struct s_1419e5780_32 *)VCALL(v13, 3)(v13);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        v14 = *(ptr_u *)(((char *)(v11)) + 24);
        if (v14 != NULL) {
            v1 = (struct s_1419e5780_32 *)VCALL(v14, 3)(v14);
            if ((uint8_t)(uint64_t)v1 != 0) break;
        }
        if (__builtin_expect(!!(v5 == v4), 0)) {
            v15 = v4;
            goto continue_b17;
        }
        v15 = v5 + 1;
        for (;;) {
            if (__builtin_expect(!!(v15 >= v4), 0)) {
                if (v15 == v4) {
                    v15 = v4;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v3)) + (uint64_t)(v15 >> 4) * 1808 + (v15 & 0xf)))) break;
            v15 = v15 + 1;
        }
    continue_b17:
        v8 = (v15 & 0xf) * 112;
        v10 = (uint64_t)(v15 >> 4) * 1808 + v8 + 16;
        if (__builtin_expect(!!(v10 == v9), 1)) {
            return 0;
        }
        v5 = v15;
    }
    return 1;
}
