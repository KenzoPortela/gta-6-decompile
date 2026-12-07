#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1423bb630.h"
#include "americas/src/sub_story/game/scene/scene_1423af3d0.h"

uint64_t class_1461c5770::vf1(void *a2)
{
    uint32_t v1;

    v1 = *(uint32_u *)a2;
    if (v1 == 0x3df2a424) {
        return (uint64_t)this + 16;
    }
    if (v1 != 0x5a2cbc58) {
        return v1 != 0xcc79c11d ? 0 : (uint64_t)this;
    }
    return (uint64_t)this + 8;
}
