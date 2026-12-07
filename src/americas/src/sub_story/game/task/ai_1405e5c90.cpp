#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e5c90.h"
#include "americas/src/sub_story/game/streaming/streaming_140005360.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1405e5d30.h"

struct class_1463cdbb0 *sub_1405e5c90(struct s_1405e5d30_1 *a1, void *a2)
{
    struct class_1463cdbb0 *v1;

    v1 = ((struct class_1463cdbb0 *)(*(ptr_u *)a2));
    ((struct class_1463cdbb0 *)(v1))->ctor(a1);
    v1->f0x10_8 = v1->f0x10_8 | 2;
    *(uint64_u *)a2 = *(uint64_u *)a2 + 464;
    sub_1405e5cd0(((struct class_1463cdb30 *)(v1)));
    return v1;
}

void sub_1405e5cd0(struct class_1463cdb30 *a1)
{
    sub_1405e5d00(a1); return;
}

struct class_1463cdbb0 *class_1463cdbb0::ctor(struct s_1402ca950_34 *a2)
{
    ((struct class_1463cdb30 *)((struct class_1463cdb30 *)this))->ctor(a2);
    this->vt = ((struct class_1463cdbb0_vtbl *)((void *)"`S"));
    return this;
}

void sub_1405e5d00(struct class_1463cdb30 *a1)
{
    uint64_t rdx;
    void *v1;

    v1 = *(ptr_u *)(a1->f0x8_64 + 16);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        a1->f0x40_64 = VCALL(v1, 3)(v1, rdx);
        a1->f0x48_8 = 1;
    }
    return;
}
