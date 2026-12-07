#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144562cb0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_144561450.h"

void *class_146630ea0::vf5(struct s_140181530_1 *a2)
{
    void *v1, *v2;
    uint32_t v3;

    if (this->f0x20_8 != 0) {
        v1 = ((char *)((void *)this)) + 40;
        v2 = ((char *)((void *)this)) + 104;
    } else {
        v1 = (void *)this->f0x28_64;
        v2 = (void *)this->f0x68_64;
    }
    v3 = this->f0x10_32;
    a2->f0x0_64 = (uint64_t)v1;
    a2->f0x8_64 = (uint64_t)v2;
    a2->f0x10_32 = v3;
    return v2;
}
