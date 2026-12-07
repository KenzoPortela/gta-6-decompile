#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1429e9b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/peds/peds_1437eb7b0.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

int32_t sub_1429e9b90(struct s_1429e9b90_0 *a1, uint32_t a2, void *a3)
{
    struct s_14074bad0_0 *v1;
    uint32_t v2;
    uint64_t v3;
    uint32_t local_24;

    if (a1 != NULL) {
        v1 = (struct s_14074bad0_0 *)sub_1454dcdb0(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1416c2a70(v1, &local_24, a2);
            v2 = local_24;
            if (v2 != 0) {
                v3 = sub_1437eb7b0(v1, v2, *(uint32_u *)a3);
                return v3;
            }
        }
    }
    return 0;
}
