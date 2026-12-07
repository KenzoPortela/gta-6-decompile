#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1413a5c30.h"
#include "americas/src/sub_story/game/frontend/frontend_1413a56a0.h"

uint64_t class_14669b930::vf0()
{
    void *v1;

    v1 = (void *)this->f0x10_64;
    if (v1 == NULL) {
        return 0;
    }
    return VCALL(v1, 0)(v1);
}
