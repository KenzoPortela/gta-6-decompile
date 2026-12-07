#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b2b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14008e810.h"
#include "americas/src/sub_story/game/renderer/renderer_1401ef950.h"
#include "americas/src/sub_story/game/network/network_140269d30.h"
#include "americas/src/sub_story/game/renderer/renderer_140f7b380.h"

void sub_140f7b2b0(struct s_140f7b2b0_0 *a1, struct s_140f7b2b0_1 *a2)
{
    struct s_140f7b380_0 *v1, *v2;
    struct s_140f7b2b0_32 *v3, *v4, *v8;
    uint32_t v5, v6, v7, v9, v10;

    v1 = (struct s_140f7b380_0 *)a2->f0x0_64;
    v2 = (struct s_140f7b380_0 *)a1->f0xa10_64;
    if (v2 != v1) {
        v3 = (struct s_140f7b2b0_32 *)a2->f0x8_64;
        v4 = (struct s_140f7b2b0_32 *)a1->f0xa18_64;
        if (v4 != NULL) {
            v5 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
            if (__builtin_expect(!!(v5 == 1), 0)) {
                VCALL(v4, 1)(v4);
                v6 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
                if (v6 == 1) {
                    VCALL(v4, 2)(v4);
                }
            }
        }
        a1->f0xa10_64 = (uint64_t)v1;
        a1->f0xa18_64 = (uint64_t)v3;
        if (__builtin_expect(!!(v3 == NULL), 1)) {
            v2 = v1;
        } else {
            v7 = atomic_add32((uint64_t)&v3->f0x8_32, 1);
            v2 = (struct s_140f7b380_0 *)a1->f0xa10_64;
        }
    }
    sub_140f7b380(v2, 0);
    v8 = (struct s_140f7b2b0_32 *)a2->f0x8_64;
    if (__builtin_expect(!!(v8 != NULL), 0)) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8); return;
            }
        }
    }
    return;
}
