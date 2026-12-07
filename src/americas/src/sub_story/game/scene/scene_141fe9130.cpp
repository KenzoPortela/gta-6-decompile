#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe9130.h"
#include "americas/src/sub_story/game/renderer/renderer_1408e8d70.h"

void *class_14639afb0::vf14(void *a2)
{
    uint64_t v1;
    void *v2;

    if (__builtin_expect(!!(this->f0x23_8 == 1), 0)) {
        v1 = 0x100000001;
    } else {
        v2 = (void *)this->f0x8_64;
        if (__builtin_expect(!!(v2 != NULL), 1)) {
            VCALL(v2, 14)(v2);
            return a2;
        }
        v1 = 0x100000000;
    }
    *(uint64_u *)a2 = v1;
    return a2;
}
