#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"

void *class_14639b880::vf9()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 9)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 9)(v2)));
}
