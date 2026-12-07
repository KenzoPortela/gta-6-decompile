#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145f337e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14198d5d0.h"

uint64_t class_1466bc780::vf138()
{
    struct class_1463cc6a0 *v1;

    v1 = (struct class_1463cc6a0 *)this->f0x480_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v1 = (struct class_1463cc6a0 *)v1->vt->vf5(v1);
        this->f0x480_64 = 0;
    }
    return (uint64_t)v1;
}
