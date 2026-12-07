#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145f19bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_1457f7180.h"

void sub_145f19bd0(struct s_145f19bd0_0 *a1)
{
    uint64_t v1, v3, v5, v7;
    void *v2, *v4;
    struct class_14663bde0 *v6, *v8;

    v1 = a1->f0x20_64;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)a1->f0x10_64;
        v3 = v1 - 1;
        a1->f0x20_64 = v3;
        v4 = v2 + v1 * 24 - 24;
        do {
            v5 = *(uint64_u *)v4;
            if (__builtin_expect(!!(v5 != 0), 0)) {
                v6 = (struct class_14663bde0 *)a1->f0x0_64;
                v6->vt->vf12__purecall(v6, v5);
                v7 = a1->f0x20_64;
            } else {
                v7 = v3;
            }
            v3 = v7 - 1;
            a1->f0x20_64 = v3;
            v4 = v4 - 24;
        } while (v7 != 0);
        v8 = (struct class_14663bde0 *)a1->f0x0_64;
        v8->vt->vf12__purecall(v8, a1->f0x10_64);
    }
    a1->f0x20_64 = 0;
    *(uint128_u *)&a1->f0x10_64 = 0;
    return;
}
