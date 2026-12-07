#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14574e7d0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

uint64_t class_14639b610::vf2()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x8_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 2)(v1);
}
