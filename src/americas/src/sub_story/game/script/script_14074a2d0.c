#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14074a2d0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"

int8_t sub_14074a2d0(uint64_t a1)
{
    struct s_14074a2d0_32 *v1;
    bool v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1) != 0;
    return v2;
}
