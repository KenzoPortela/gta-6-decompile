#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cda4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/script/script_14074bad0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_1416c2650.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/system/system_1454dcdb0.h"

void sub_145cda4f0(struct s_145cda4f0_0 *a1)
{
    struct s_145cda4f0_32 *v1;
    struct s_14074bad0_0 *v2;
    void *v3;
    struct s_140c1b6b0_0 *v4;
    uint32_t local_1c;

    v1 = (struct s_145cda4f0_32 *)a1->f0x38_64;
    if (v1 != NULL) {
        v2 = (struct s_14074bad0_0 *)sub_1454dcdb0(v1->f0x9c_32);
        if (v2 != NULL) {
            sub_1416c2a70(v2, &local_1c, a1->f0x10_32);
            sub_140c1c410(v2, local_1c);
        }
    }
    sub_144ec8b40();
    v3 = (void *)sub_140c1a840();
    v4 = (struct s_140c1b6b0_0 *)sub_140c1a850(v3, a1->f0x10_32);
    if (v4 == NULL) {
        return;
    }
    sub_140c1b6b0(v4, 0); return;
}
