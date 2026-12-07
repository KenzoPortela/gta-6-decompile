#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145bd3150.h"
#include "americas/src/sub_story/game/camera/camera_140a4db30.h"
#include "americas/src/sub_story/game/renderer/renderer_141dce280.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/renderer/renderer_145332a70.h"

uint64_t sub_145bd3150(uint32_t a1, uint32_t a2, struct s_141dce280_3 *a3, uint32_t a4)
{
    uint32_t local_2c;

    sub_144f61e80(&local_2c);
    return sub_145bd31a0(sub_144f61f30(local_2c) + 1064, a1, a2, a3, a4);
}

uint64_t sub_145bd31a0(void *a1, uint32_t a2, uint32_t a3, struct s_141dce280_3 *a4, uint64_t a5)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2 - 7 < 2 ? (uint32_t)1000 : 1;
    v2 = a3 / v1;
    return sub_141dce280(a1, a2, v2 + ((int32_t (*)(FD_ANYARGS))sub_145332a70)(a2, __noarg, (uint8_t)v1), a4, a5);
}
