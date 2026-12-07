#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb4d90.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"

void sub_145eb4d90(struct s_145eb4d90_0 *a1)
{
    struct s_145eb4d90_32 *v1;
    uint32_t v2, v3;

    a1->f0x0_64 = 0x3fffff003fffff;
    a1->f0x8_64 = 0;
    a1->f0x10_32 = 0;
    a1->f0x16_8 = 255;
    a1->f0x24_64 = 0;
    a1->f0x1e_32 = 0;
    a1->f0x17_64 = 0;
    v1 = (struct s_145eb4d90_32 *)a1->f0x38_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = atomic_add32((uint64_t)&v1->f0x8_32, 0xffffffff);
        if (v2 == 1) {
            VCALL(v1, 1)(v1);
            v3 = atomic_add32((uint64_t)&v1->f0xc_32, 0xffffffff);
            if (v3 == 1) {
                VCALL(v1, 2)(v1);
            }
        }
    }
    *(v256_u *)((void *)a1 + 72) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 48) = v256(0, 0, 0, 0);
    a1->f0x68_32 = 0x3fffff;
    return;
}
