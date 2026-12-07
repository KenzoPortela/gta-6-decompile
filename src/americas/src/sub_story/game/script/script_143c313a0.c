#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c313a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140072420.h"
#include "americas/src/sub_story/game/network/network_1400f8e20.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/frontend/frontend_140c89510.h"

void sub_143c313a0(struct s_143c313a0_0 *a1)
{
    struct s_143c313a0_32 *v1;
    uint64_t v2;
    uint32_t v3;

    v1 = (struct s_143c313a0_32 *)sub_140c896e0(*(uint64_u *)&g_14aae3b70);
    if (v1 == NULL) {
        v2 = 0;
        v3 = 0;
    } else {
        v2 = v1->f0x8_64;
        v3 = v1->f0x4_32;
    }
    a1->f0x0_64 = v2;
    a1->f0x8_32 = v3;
    a1->f0xc_32 = 4;
    return;
}
