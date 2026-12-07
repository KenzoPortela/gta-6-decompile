#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145f3b810.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_141496af0.h"
#include "americas/src/sub_story/game/streaming/streaming_14583c900.h"

void sub_145f3b810(struct s_145f3b810_0 *a1, void *a2, uint64_t a3)
{
    uint64_t v1, v2, v3, v4, v6, v7, v8, v9, v11, v12;
    struct class_14663bde0 *v5;
    struct class_14663bde0 *v10;
    uint32_t local_1c;

    v1 = a1->f0x10_64;
    if (__builtin_expect(!!(a1->f0x8_64 > a3), 0)) {
        if (v1 >> 1 > a3) {
            sub_14583c900(a1, a2, a3);
        }
    } else {
        if (v1 >= a3) {
            a1->f0x8_64 = a3;
            return;
        }
        v2 = (a3 >> 2) + a3;
        if (v1 == v2) {
            a1->f0x8_64 = a3;
            return;
        }
        if (__builtin_expect(!!(v2 == 0), 0)) {
            v3 = a1->f0x0_64;
            if (v3 == 0) {
                v4 = 0;
                a1->f0x10_64 = v4;
                a1->f0x8_64 = a3;
                return;
            }
            v5 = *(ptr_u *)&g_14abcc310;
            v5->vt->vf12__purecall(v5, v3);
            v6 = 0;
            v7 = 0;
            a1->f0x0_64 = v6;
        } else {
            v7 = (v2 + 3) & 0xfffffffffffffffc;
            v8 = a1->f0x0_64;
            v9 = v7 << 2;
            if (__builtin_expect(!!(v8 != 0), 0)) {
                v10 = *(ptr_u *)&g_14abcc310;
                v11 = v10->vt->vf11__purecall(v10, v8, v9);
                a1->f0x0_64 = v11;
            } else {
                local_1c = 2;
                v12 = VCALL(a2, 10)(a2, v9, &local_1c);
                a1->f0x0_64 = v12;
            }
        }
        a1->f0x10_64 = v7;
    }
    a1->f0x8_64 = a3;
    return;
}
