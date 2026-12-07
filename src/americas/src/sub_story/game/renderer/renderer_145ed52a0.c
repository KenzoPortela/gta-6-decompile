#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed52a0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_145ed52a0(struct s_145ed52a0_0 *a1)
{
    uint32_t v1, v9, v10;
    void *v2, *v4, *v6, *v7;
    uint64_t v3, v5;
    struct s_145ed52a0_32 *v8;

    v1 = a1->f0x0_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        a1->f0x4_32 = 0;
        return;
    }
    v2 = (void *)a1->f0x8_64;
    v3 = (uint64_t)v1 * 400 + (uint64_t)v2;
    v4 = v2 + 32;
    for (;;) {
        v5 = 0;
        v6 = v4;
        do {
            v7 = v2 + v5;
            if (sub_overflow_s8(0, *(uint8_t *)v7)) goto continue_b5;
            *(uint8_t *)v7 = 128;
            v8 = *(ptr_u *)v6;
            if (v8 == NULL) goto continue_b5;
            v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
            if (v9 != 1) goto continue_b5;
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        continue_b5:
            v5 = v5 + 1;
            v6 = v6 + 24;
        } while (v5 != 16);
        v2 = v2 + 400;
        v4 = v4 + 400;
        if ((uint64_t)v2 == v3) break;
    }
    a1->f0x4_32 = 0;
    return;
}
