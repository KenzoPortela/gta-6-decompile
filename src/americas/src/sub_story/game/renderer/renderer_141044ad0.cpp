#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141044ad0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea7c0.h"

uint64_t class_1463445a0::vf134()
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!((this->f0x1e2_8 & 0x40) != 0), 0)) {
        v1 = 5;
    } else {
        v2 = *(ptr_u *)(g_149e41e90 + ((int64_t)(int32_t)this->f0x100_32 << 3));
        v1 = VCALL(v2, 1)(v2, this->f0x10_64, 0, 0, 0);
    }
    return v1;
}
