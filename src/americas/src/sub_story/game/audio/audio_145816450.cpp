#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145816450.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/audio/audio_140094900.h"

uint64_t class_14639dce0::vf5()
{
    uint64_t v1;
    void *v2, *v3;

    v1 = ((uint64_t)(((struct class_14639b880 *)((struct class_14639b880 *)this))->vf5()));
    v2 = (void *)this->f0x10_64;
    if (v2 != NULL) {
        VCALL(v2, 5)(v2);
        v3 = (void *)this->f0x10_64;
        v1 = VCALL(v3, 57)(v3, 0);
    }
    this->f0x1c_32 = 0;
    return v1;
}

void *class_14639b880::vf5()
{
    void *v1, *v2;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 5)(v1);
    }
    v2 = (void *)this->vt->vf67__purecall(this);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return v2;
    }
    return ((void *)(VCALL(v2, 5)(v2)));
}
