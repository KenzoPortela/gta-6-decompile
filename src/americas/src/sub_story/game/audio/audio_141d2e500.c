#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d2e500.h"
#include "__w/1/s/Source/Shared/http_call_wrapper_internal.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/frontend/frontend_14061b960.h"
#include "americas/src/sub_story/game/network/network_14512a480.h"
#include "americas/src/sub_story/game/stats/stats_145db1ba0.h"

uint64_t sub_141d2e500(uint8_t a1, struct s_141d2e500_1 *a2)
{
    uint64_t v1, v2;
    struct s_143da6070_0 *v3;

    if ((uint8_t)sub_14512a480(a1) != 0) {
        v1 = a2->f0x0_64;
        v2 = a2->f0x8_64;
        if (v1 == 0) {
            return ((fn_t)v2)(v1);
        }
        return ((fn_t)v2)(v1);
    }
    if (a1 != 1) {
        v3 = (struct s_143da6070_0 *)sub_145db1ba0();
    } else {
        v3 = (struct s_143da6070_0 *)sub_14061b960();
    }
    return sub_143da6070(v3, a2);
}
