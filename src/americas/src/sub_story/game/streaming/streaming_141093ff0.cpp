#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141093ff0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"

void *sub_141093ff0(struct s_141093ff0_0 *a1)
{
    void *v1, *v2;

    v1 = (void *)((struct class_14639b880 *)((struct class_14639b880 *)a1))->vf1();
    v2 = (void *)a1->f0x10_64;
    if (v2 == NULL) {
        return v1;
    }
    return ((void *)(VCALL(v2, 57)(v2, 0)));
}

void *class_14639b880::vf1()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    VCALL(v2, 1)(v2);
    return ((void *)(VCALL(v2, 5)(v2)));
}
