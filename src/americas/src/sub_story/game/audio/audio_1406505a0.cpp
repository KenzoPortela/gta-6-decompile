#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406505a0.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"

void *class_14639b880::vf59()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 59)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 59)(v2)));
}

void *class_14639dce0::vf59()
{
    void *v1;

    v1 = (void *)((struct class_14639b880 *)((struct class_14639b880 *)this))->vf59();
    this->f0x34_8 = 0;
    return v1;
}
