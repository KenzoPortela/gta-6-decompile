#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9100.h"
#include "americas/src/sub_story/game/audio/audio_1410940d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e5f90.h"

uint64_t class_14639c870::vf1()
{
    uint64_t rdx;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1);
        rdx = __clobbered_rdx;
    }
    return sub_1413e5f90(this, rdx);
}
