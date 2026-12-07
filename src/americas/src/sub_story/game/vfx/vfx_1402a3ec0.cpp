#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402297e0.h"

uint64_t class_14667eec0::vf17()
{
    struct class_14667f0c0 *v1;

    v1 = (struct class_14667f0c0 *)this->f0x130_64;
    if (v1 == NULL) {
        return 1;
    }
    return v1->vt->vf11__purecall(v1);
}
