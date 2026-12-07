#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1401883f0.h"

uint64_t class_1465e6b60::vf27(uint64_t a2, uint64_t a3)
{
    void *v1, *v2;

    v1 = (void *)this->f0x20_64;
    VCALL(v1, 27)(v1);
    v2 = (void *)this->f0x28_64;
    return VCALL(v2, 27)(v2, a2, a3);
}
