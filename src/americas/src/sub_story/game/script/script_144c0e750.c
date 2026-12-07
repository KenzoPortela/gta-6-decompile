#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c0e750.h"
#include "americas/src/sub_story/game/physics/physics_14016a500.h"
#include "americas/src/sub_story/game/camera/camera_14093cdc0.h"
#include "americas/src/sub_story/game/network/network_142f5aaa0.h"

int8_t sub_144c0e750(uint32_t a1, uint32_t a2)
{
    struct s_142f5aaa0_0 *v1;
    void *v2;

    v1 = *(ptr_u *)&g_14aae3b18;
    v2 = (void *)sub_142f5aaa0(v1, a1);
    if (v2 != NULL) {
        v1 = (struct s_142f5aaa0_0 *)((__clobbered_rcx & 0xffffffffffffff00) | (uint8_t)(VCALL(v2, 10)(v2, a2)   != 0));
    }
    return (v2 != NULL) & (uint8_t)(uint64_t)v1;
}
