#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1458d0b00.h"
#include "americas/src/sub_story/game/system/system_1406b9e30.h"
#include "americas/src/sub_story/game/renderer/renderer_14274be50.h"
#include "americas/src/sub_story/game/task/ai_145220e00.h"

int8_t sub_1458d0b00(struct s_1458d0b00_0 *a1, struct class_146302060 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v8;
    bool v7;
    uint64_t v9, v10, v11, v13, v14, v15;
    void *v12, *v16, *v17;
    uint8_t v18;
    uint64_t local_50;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    v2 = v1 - 1;
    for (;;) {
        v3 = a1->f0x4_32;
        v4 = v3 + 1;
        v5 = *(uint32_u *)(a1->f0x10_64 + ((uint64_t)(v3 & v2) << 2));
        if (v5 != v4) goto continue_1458d0bb8;
        v6 = atomic_cas32((uint64_t)&a1->f0x4_32, v3, v4);
        v7 = v3 == v6;
        v8 = v7 ? (uint64_t)v3 : (uint64_t)v6;
        if (v3 != v6) goto continue_1458d0bb8;
        v9 = v8 & v2;
        v10 = a1->f0x18_64 + v9 * 112;
        v11 = *(uint64_u *)(v10 + 88);
        if (v11 == 0) {
            v12 = NULL;
            v13 = 0;
            v14 = 0;
        } else {
            v14 = *(uint64_u *)(v10 + 104);
            v12 = (void *)((v10 + 23) & 0xfffffffffffffff0);
            if (__builtin_expect(!!(v14 == 0), 0)) {
                v11 = *(uint64_u *)v12;
                v12 = NULL;
                v13 = 0;
                v14 = 0;
            } else {
                v13 = *(uint64_u *)(v10 + 96);
            }
        }
        v15 = a2->f0x68_64;
        v16 = (void *)a2 + 8;
        if (v15 != 0) {
            local_48 = (uint64_t)v16;
            local_50 = (uint64_t)v12;
            ((fn_t)v15)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, v12);
        }
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            if (v11 == 0) {
                *(uint128_u *)&a2->f0x58_64 = 0;
            } else {
                *(uint64_u *)(((uint64_t)a2 + 23) & 0xfffffffffffffff0) = v11;
                a2->f0x58_64 = (uint64_t)sub_1406b9e30;
                a2->f0x60_64 = (uint64_t)sub_145220e00;
            }
            a2->f0x68_64 = 0;
        } else {
            ((fn_t)v13)(((uint64_t)a2 + 23) & 0xfffffffffffffff0, v12);
            a2->f0x58_64 = v11;
            a2->f0x60_64 = v13;
            a2->f0x68_64 = v14;
        }
        v17 = (void *)a1->f0x10_64;
        *(uint32_u *)(v17 + (v9 << 2)) = v3 + v1;
        return 1;
    continue_1458d0bb8:
        if (v4 > v5) {
            v18 = 0;
            break;
        }
    }
    return v18;
}
