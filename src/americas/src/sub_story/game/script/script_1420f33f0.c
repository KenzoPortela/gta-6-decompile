#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1420f33f0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/script/script_14074a300.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/physics/physics_145456fd0.h"

void sub_1420f33f0(uint64_t a1, uint8_t a2)
{
    struct s_1420f33f0_32 *v1;
    struct s_1420f33f0_33 *v2;

    v1 = *(ptr_u *)&g_14ab5d000;
    v2 = (struct s_1420f33f0_33 *)sub_14074a300(v1->f0x0_32, v1->f0x8_64, a1);
    if (v2 == NULL) {
        return;
    }
    if (a2 == 0) {
        sub_145456fd0(v2->f0xc_32); return;
    }
    sub_14075e560(v2); return;
}
