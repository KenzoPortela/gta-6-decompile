#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f31f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/script/script_144f618c0.h"

int32_t sub_1420f31f0(uint64_t a1)
{
    struct s_1420f31f0_32 *v1;
    struct s_144f618c0_0 *v2, *v3;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_144f618c0_0 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        v3 = v2;
    } else {
        v3 = (struct s_144f618c0_0 *)sub_144f618c0(v2, 1);
    }
    return (__clobbered_rcx & 0xffffffffffffff00) | ((v2 != NULL) & (uint8_t)(uint64_t)v3);
}
