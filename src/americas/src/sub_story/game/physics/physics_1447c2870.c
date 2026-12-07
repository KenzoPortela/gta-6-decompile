#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1447c2870.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/text/text_1402bc310.h"
#include "americas/src/sub_story/game/stats/stats_142205bd0.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"

uint64_t sub_1447c2870(struct s_1447c2870_0 *a1)
{
    struct class_14651c7e0 *v1;
    uint64_t v2;
    uint8_t local_818[2056];

    if ((uint8_t)sub_1428ca7b0(a1, "type:", 1) != 0) {
        sub_1428ca250(a1);
    }
    sub_1428ca7b0(a1, "mtl", 1);
    VCALL(a1, 2)(a1, local_818, 2048);
    v1 = *(ptr_u *)&g_14a9b33c0;
    v2 = v1->vt->vf6(v1, local_818);
    if ((uint8_t)sub_1428ca730(a1, &g_1467783cf, 1) != 0) {
        sub_1428ca830(a1);
    }
    return v2 != -1 ? v2 : 0;
}
