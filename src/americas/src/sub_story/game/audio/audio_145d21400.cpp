#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d21400.h"
#include "americas/src/sub_story/game/frontend/frontend_142f15310.h"

uint64_t class_14639d360::vf2()
{
    uint64_t rax;
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return (rax & 0xffffffffffffff00) | 1;
    }
    return VCALL(v1, 2)(v1);
}
