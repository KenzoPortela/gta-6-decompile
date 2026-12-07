#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142063750.h"
#include "americas/src/sub_story/game/renderer/renderer_14002e380.h"

uint64_t class_146535930::vf194()
{
    void *v1;

    if ((this->f0x154_8 & 1) != 0) {
        v1 = (void *)this->f0x48_64;
        if (v1 != NULL) {
            return VCALL(v1, 21)(v1);
        }
    }
    return 0;
}
