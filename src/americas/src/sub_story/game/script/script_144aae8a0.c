#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144aae8a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1414f2070.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int8_t sub_144aae8a0(struct s_144aae8a0_0 *a1)
{
    uint64_t v1, v2, v5;
    struct s_144aae8a0_32 *v3;
    void *v4;
    uint8_t v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_144aae8a0_32 *)sub_14526e340(local_18);
    if (v3 != NULL) {
        v4 = (void *)sub_1450ab0d0(v3->f0x9c_32);
        if (v4 == NULL) {
            v5 = (uint64_t)v4;
            v6 = __clobbered_rcx;
        } else {
            v5 = sub_1414f2070(v4 + 400);
            v6 = v5;
        }
        return (v4 != NULL) & v6;
    }
    return 0;
}
