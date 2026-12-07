#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c3cc0.h"
#include "americas/src/sub_story/game/camera/camera_1401fc5c0.h"

int32_t sub_1455c3cc0(struct s_1455c3cc0_0 *a1, struct s_1455c3cc0_1 *a2)
{
    float v1, v2;

    v1 = a1->f0x20_f32;
    v2 = a2->f0x20_f32;
    return (v1 > v2) - (uint32_t)(v2 > v1);
}
