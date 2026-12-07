#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c1f1c0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_1422b15d0.h"
#include "americas/src/sub_story/game/script/script_14293f430.h"

int32_t sub_144c1f1c0(uint32_t a1, uint8_t a2)
{
    struct s_144c1f1c0_32 *v1;

    v1 = *(ptr_u *)&g_14aae3828;
    return sub_14293f770(v1->f0x0_32, v1->f0x8_64, a1, a2);
}
