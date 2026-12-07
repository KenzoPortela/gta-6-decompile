#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a42db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403cb700.h"
#include "americas/src/sub_story/game/system/system_1406f7060.h"
#include "americas/src/sub_story/game/network/network_141221ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_141ce96e0.h"
#include "americas/src/sub_story/game/audio/audio_141ceedb0.h"
#include "americas/src/sub_story/game/peds/peds_1431e8550.h"

void sub_145a42db0(struct s_145a42db0_0 *a1, uint64_t a2, uint64_t a3, void *a4)
{
    struct class_1463d6e20 *v1;

    sub_145a42e40(a1, ((uint64_t)(a4)));
    v1 = (struct class_1463d6e20 *)sub_141ce96e0();
    if (v1 != NULL) {
        ((struct class_1463d6e20 *)(v1))->ctor(a2, a3);
    }
    a1->f0x380_64 = (uint64_t)v1;
    return;
}

struct class_1463d6e20 *class_1463d6e20::ctor(uint64_t a2, uint64_t a3)
{
    ((struct class_1463d6590 *)((struct class_1463d6590 *)this))->ctor(0x5da2a411, a2, ((void *)(a3)));
    this->vt = ((struct class_1463d6e20_vtbl *)((void *)&g_1463d6e20));
    this->f0x48_64 = 1;
    return this;
}

void sub_145a42e40(struct s_145a42e40_0 *a1, uint64_t a2)
{
    struct class_1463d6590 *v1, *v2, *v3, *v4;

    v1 = (struct class_1463d6590 *)a1->f0x380_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    v1->vt->vf5(v1, ((char *)((void *)a1)) + 432);
    if (a2 != 0) {
        v2 = (struct class_1463d6590 *)a1->f0x380_64;
        v2->vt->vf7(v2, a2);
    }
    v3 = (struct class_1463d6590 *)a1->f0x380_64;
    v3->vt->vf8(v3, a1);
    v4 = (struct class_1463d6590 *)a1->f0x380_64;
    if (v4 != NULL) {
        v4->vt->vf17(v4, 1);
    }
    a1->f0x380_64 = 0;
    return;
}
