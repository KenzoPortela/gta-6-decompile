#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145229760.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"

void sub_145229760(struct s_145229760_0 *a1, struct s_145229760_1 *a2)
{
    uint32_t v1, v3, v4, v5, v8, v11, v13, v14;
    void *v2, *v9;
    uint64_t v6, v10, v15, v16, v17, v18;
    struct s_145229760_32 *v7;
    bool v12;
    uint8_t local_40[8];

    v1 = a1->f0x0_32;
    v2 = (void *)a1->f0x8_64;
    v3 = v1 << 4;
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
    v6 = (uint64_t)(v4 >> 4) * 272 + (uint8_t)(v4 << 4);
    if (v6 == (uint64_t)(v1 & 0xfffffff) * 272) {
        return;
    }
    v7 = v2 + (v6 + 16);
    v8 = v1;
    v9 = v2;
    do {
        v10 = v7->f0x8_64;
        if (__builtin_expect(!!(v10 == 0), 0)) {
            if (v4 != v3) {
                v11 = v4 + 1;
                for (;;) {
                    v12 = v11 == v3;
                    if (v11 >= v3) {
                        if (v12) break;
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) goto continue_b17;
                    v11 = v11 + 1;
                }
            }
            v11 = v3;
        } else {
            if (v4 == v3) {
                v11 = v3;
            } else {
                v11 = v4 + 1;
                for (;;) {
                    if (v11 >= v3) {
                        if (__builtin_expect(!!(v11 == v3), 1)) {
                            v11 = v3;
                            break;
                        }
                    } else if (!sub_overflow_s8(0, *(uint8_t *)(v2 + (uint64_t)(v11 >> 4) * 272 + (v11 & 0xf)))) break;
                    v11 = v11 + 1;
                }
            }
            v13 = v7->f0x0_32;
            v14 = v7->f0x4_32;
            v15 = a2->f0x0_64;
            v16 = a2->f0x8_64;
            if (__builtin_expect(!!(v15 == 0), 0)) {
                *(uint32_u *)local_40 = v13;
                *(uint32_u *)&local_40[4] = v14;
                v17 = ((fn_t)v16)(local_40, v10, v10, v7);
            } else {
                *(uint32_u *)local_40 = v13;
                *(uint32_u *)&local_40[4] = v14;
                v17 = ((fn_t)v16)(v15, local_40, v10, v7);
            }
            if ((uint32_t)v17 == 1) {
                return;
            }
            v8 = a1->f0x0_32;
            v9 = (void *)a1->f0x8_64;
        }
    continue_b17:
        v18 = ((v11 & 0xf) << 4) + ((uint64_t)(v11 >> 4) * 272 + (uint64_t)v2);
        v7 = (struct s_145229760_32 *)(v18 + 16);
        v4 = v11;
    } while (v18 != (uint64_t)(v8 & 0xfffffff) * 272 + (uint64_t)v9);
    return;
}
