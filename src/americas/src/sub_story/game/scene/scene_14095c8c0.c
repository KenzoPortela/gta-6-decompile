#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14095c8c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/scene/scene_14095c970.h"

void sub_14095c8c0(struct s_14095c8c0_0 *a1, struct s_14095c8c0_1 *a2)
{
    void *v1, *v2;

    a1->f0x34_32 = a2->f0x0_32;
    a1->f0x45_8 = (a1->f0x45_8 & 0xfe) | a2->f0x4_8;
    a1->f0x47_8 = 2;
    v1 = (void *)a2->f0x8_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        sub_14095c970(a1); return;
    }
    v2 = (void *)a1->f0x48_64;
    if (v2 == NULL) {
        a1->f0x48_64 = VCALL(v1, 1)(v1);
        return;
    }
    VCALL(v2, 3)(v2, v1); return;
}
