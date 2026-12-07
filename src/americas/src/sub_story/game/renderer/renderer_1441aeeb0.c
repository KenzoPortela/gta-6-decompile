#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1441aeeb0.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1441aeeb0(struct s_1441aeeb0_0 *a1, struct s_1441aeeb0_1 *a2)
{
    uint32_t v1, v6;
    void *v2, *v7;
    uint64_t v3, v4, v5, v8, v9, v10;

    a1->f0x8_64 = a2->f0x8_64;
    if ((void *)a2 != a1) {
        a1->f0x14_32 = 0;
        v1 = a2->f0x14_32;
        if (v1 != 0) {
            v3 = (uint64_t)v1 << 3;
            v2 = (void *)a2->f0x18_64;
            if (a1->f0x10_32 < v1) {
                v4 = a1->f0x18_64;
                if (__builtin_expect(!!(v4 != 0), 0)) {
                    sub_144d9c130(v4);
                }
                a1->f0x18_64 = 0;
                a1->f0x10_32 = 0;
                v5 = sub_144d9c140(8, v3);
                a1->f0x18_64 = v5;
                if (v5 == 0) {
                    __trap("bp");
                }
                a1->f0x10_32 = v1;
            }
            memcpy(a1->f0x18_64, v2, v3);
            a1->f0x14_32 = v1;
        }
        a1->f0x24_32 = 0;
        v6 = a2->f0x24_32;
        if (v6 != 0) {
            v8 = ((uint64_t)v6 << 3) + ((uint64_t)v6 << 4);
            v7 = (void *)a2->f0x28_64;
            if (a1->f0x20_32 < v6) {
                v9 = a1->f0x28_64;
                if (__builtin_expect(!!(v9 != 0), 0)) {
                    sub_144d9c130(v9);
                }
                a1->f0x28_64 = 0;
                a1->f0x20_32 = 0;
                v10 = sub_144d9c140(8, v8);
                a1->f0x28_64 = v10;
                if (v10 == 0) {
                    __trap("bp");
                }
                a1->f0x20_32 = v6;
            }
            memcpy(a1->f0x28_64, v7, v8);
            a1->f0x24_32 = v6;
        }
    }
    a1->f0x1_8 = a2->f0x1_8;
    a1->f0x0_8 = a2->f0x0_8;
    return;
}
