#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141fe6a70.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1406ec6c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int32_t class_146396ed0::vf18()
{
    uint64_t rbx;
    void *v1;
    uint32_t v2;

    v1 = ((char *)((void *)this)) + 9008;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(this->f0x1c_32 != 0);
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v2;
}
