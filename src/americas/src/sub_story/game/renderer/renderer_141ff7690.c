#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff7690.h"
#include "americas/src/sub_story/game/system/system_1400189b0.h"
#include "americas/src/sub_story/game/system/system_140810f10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_141ff7690(struct s_141ff7690_0 *a1)
{
    uint16_t v1;
    void *v2;
    uint64_t v3, v4;
    struct s_141ff7690_32 *v5;
    struct s_141ff7690_33 *v6;
    uint32_t v7, v8;

    a1->f0x10_32 = 0;
    v1 = a1->f0xa_16;
    v2 = (void *)a1->f0x0_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v3 = (uint64_t)((uint32_t)v1 << 5) * 3;
        v4 = 0;
        for (;;) {
            v5 = *(ptr_u *)(v2 + v4 + 88);
            if (v5 != NULL) {
                v6 = (struct s_141ff7690_33 *)v5->f0x18_64;
                v7 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
                if (__builtin_expect(!!(v7 == 1), 0)) {
                    VCALL(v5, 0)(v5, 1);
                }
                if (v6 != NULL) {
                    v8 = atomic_add32((uint64_t)&v6->f0x10_32, 0xffffffff);
                    if (v8 == 1) {
                        VCALL(v6, 0)(v6, 1);
                    }
                }
            }
            v4 = v4 + 96;
            if (v3 == v4) break;
        }
    }
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        sub_144d9c130(v2);
    }
    a1->f0x0_64 = 0;
    a1->f0x8_32 = 0;
    return;
}
