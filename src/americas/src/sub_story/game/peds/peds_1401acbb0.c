#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401acbb0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0dc0.h"

void sub_1401acbb0(struct s_1401acbb0_0 *a1)
{
    struct s_1401acbb0_32 *v1;
    struct s_1401acbb0_33 *v2;
    uint32_t v3, v4;

    *(uint64_u *)((void *)a1 + 8) = 0;
    *(uint64_u *)((void *)a1 + 16) = 0x3f8000003f800000;
    v1 = (struct s_1401acbb0_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (struct s_1401acbb0_33 *)v1->f0x18_64;
        v3 = atomic_add32((uint64_t)&v1->f0x10_32, 0xffffffff);
        if (v3 == 1) {
            VCALL(v1, 0)(v1, 1);
        }
        if (v2 != NULL) {
            v4 = atomic_add32((uint64_t)&v2->f0x10_32, 0xffffffff);
            if (v4 == 1) {
                VCALL(v2, 0)(v2, 1);
            }
        }
        a1->f0x18_64 = 0;
    }
    a1->f0x20_64 = 0;
    a1->f0x28_32 = 0;
    return;
}
