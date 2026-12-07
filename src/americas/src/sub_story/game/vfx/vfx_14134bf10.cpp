#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf10.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/vfx/vfx_14134bf30.h"

int32_t class_1465cfc30::vf11(uint64_t a2)
{
    struct s_14134bf10_32 *v1;
    uint64_t v2;

    v1 = (struct s_14134bf10_32 *)this->f0x30_64;
    v2 = (a2 & 0xffffffffffffff00) | *(uint8_t *)(this->f0x40_64 + 20);
    if (v1 == NULL) {
        return v2;
    }
    return sub_14134bf30(v1->f0xb8_32, v2);
}
