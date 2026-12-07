#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_145c366e0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/system/system_141e1fc10.h"

int32_t sub_145c366e0(uint32_t a1)
{
    uint64_t rbx;
    struct s_141897a70_0 *v1;
    uint32_t v2;
    uint32_t local_1c;
    uint64_t local_18;

    local_1c = a1;
    sub_141e1fc10(&local_18, &local_1c);
    v1 = (struct s_141897a70_0 *)local_18;
    v2 = (rbx & 0xffffffffffffff00) | (uint8_t)(v1 != NULL);
    sub_141897a40(v1);
    return v2;
}
