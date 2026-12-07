#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1404332c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

uint64_t class_146631be0::vf12()
{
    uint64_t v1;
    void *v2;

    v1 = this->vt->vf10(this);
    v2 = (void *)this->f0x58_64;
    if (__builtin_expect(!!(v2 != NULL), 0)) {
        return VCALL(v2, 1)(v2);
    }
    return v1;
}
