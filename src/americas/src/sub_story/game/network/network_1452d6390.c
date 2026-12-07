#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1452d6390.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1402e4850.h"

void sub_1452d6390(struct s_1452d6390_0 *a1)
{
    uint32_t v1, v3, v4, v5, v10;
    void *v2, *v9, *v11;
    uint64_t v6, v7;
    struct s_1452d6390_32 *v8;

    v1 = a1->f0x200_32;
    v3 = v1 << 4;
    v2 = (void *)a1->f0x208_64;
    if (__builtin_expect(!!(v3 == 0), 0)) {
        v4 = 0;
    } else {
        v4 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v4 >> 4) * 272 + (v4 & 0xf)))) break;
            v5 = v4 + 1;
            if (v3 == v5) {
                v4 = v3;
                break;
            }
            v4 = v5;
        }
    }
    v6 = (uint8_t)(v4 << 4);
    v7 = (uint64_t)(v4 >> 4) * 272 + v6;
    if (v7 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v8 = v2 + (v7 + 16);
    do {
        v9 = (void *)v8->f0x8_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v9, 5))(v9, v6, v7)   == 0) {
            VCALL(v9, 2)(v9, a1->f0x288_32, 0);
        }
        if (v4 == v3) {
            v10 = v3;
            goto continue_b15;
        }
        v10 = v4 + 1;
        for (;;) {
            if (v10 >= v3) {
                if (__builtin_expect(!!(v10 == v3), 1)) {
                    v10 = v3;
                    break;
                }
            } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v10 >> 4) * 272 + (v10 & 0xf)))) break;
            v10 = v10 + 1;
        }
    continue_b15:
        v7 = (v10 & 0xf) << 4;
        v6 = (uint64_t)(a1->f0x200_32 & 0xfffffff) * 272 + a1->f0x208_64;
        v11 = v2 + (uint64_t)(v10 >> 4) * 272 + v7;
        v8 = v11 + 16;
        v4 = v10;
    } while ((uint64_t)v11 != v6);
    return;
}
