#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fef0.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/streaming/streaming_14225fe60.h"

void sub_14225fef0(struct s_14225fef0_0 *a1, struct class_1461b9510 *a2)
{
    uint64_t rax;
    uint32_t v1, v2, v3, v5, v6, v7, v8, v13;
    uint64_t v4, v10, v11, v12;
    bool v9;

    v1 = a1->f0x0_32;
    if (a1->f0x8_32 - a1->f0x4_32 >= v1) {
        return;
    }
    v2 = v1;
    do {
        v3 = v2 - 1;
        v4 = a1->f0x8_32;
        for (;;) {
            v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)((uint32_t)v4 & v3) << 2));
            if (v5 != (uint32_t)v4) {
                v6 = a1->f0x8_32;
                if (v5 < (uint32_t)v4) break;
                v4 = v6;
            } else {
                v7 = v4 + 1;
                v8 = atomic_cas32((uint64_t)&a1->f0x8_32, (uint32_t)v4, v7);
                v9 = (uint32_t)v4 == v8;
                v10 = v9 ? v4 : (uint64_t)v8;
                if ((uint32_t)v4 == v8) {
                    v11 = (uint32_t)v10 & v3;
                    v12 = a1->f0x18_64 + (v11 << 4);
                    *(ptr_u *)v12 = a2;
                    *(uint8_t *)(v12 + 8) = 2;
                    *(uint32_u *)(v12 + 9) = (uint32_t)(rax >> 8);
                    *(uint32_u *)(v12 + 12) = (uint32_t)(rax >> 32);
                    *(uint32_u *)(a1->f0x10_64 + (v11 << 2)) = v7;
                    return;
                }
                v4 = v10;
            }
        }
        v13 = a1->f0x0_32;
        v2 = v13;
    } while (v6 - a1->f0x4_32 < v2);
    return;
}
