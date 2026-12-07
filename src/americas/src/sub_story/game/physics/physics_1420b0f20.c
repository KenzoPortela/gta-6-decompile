#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1420b0f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14068b2e0.h"
#include "americas/src/sub_story/game/network/network_140d47e00.h"
#include "americas/src/sub_story/game/network/network_144f514d0.h"

int32_t sub_1420b0f20(struct s_1420b0f20_0 *a1)
{
    struct s_1420b0f20_32 *v1;

    v1 = (struct s_1420b0f20_32 *)sub_144f516d0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_14068b2e0((__clobbered_rcx & 0xffffffffffffff00) | v1->f0x4a9_8);
}
