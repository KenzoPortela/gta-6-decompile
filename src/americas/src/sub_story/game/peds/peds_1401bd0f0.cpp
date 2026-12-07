#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1401bd0f0.h"
#include "americas/src/sub_story/game/camera/camera_14507f990.h"

int8_t class_146644300::vf4()
{
    uint64_t v1;

    v1 = sub_14507f990();
    return *(uint32_u *)(v1 + ((int64_t)(int32_t)this->f0x10_32 << 2) + 120) != 0;
}
