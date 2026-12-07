#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141cbbd90.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/network/network_1402669c0.h"
#include "americas/src/sub_story/game/network/PRES1.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"

uint64_t sub_141cbbd90(uint8_t a1, struct s_141cbbd90_1 *a2)
{
    uint64_t v1, v2;
    struct s_1441e5e40_0 *v3;

    if ((uint8_t)sub_14512a480(a1) != 0) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            return ((fn_t)v2)(v1);
        }
        return ((fn_t)v2)(v1);
    }
    if (a1 != 1) {
        v3 = (struct s_1441e5e40_0 *)&g_149a42fe0;
    } else {
        v3 = (struct s_1441e5e40_0 *)&g_149a42af0;
    }
    return sub_1441e5e40(v3, a2);
}
