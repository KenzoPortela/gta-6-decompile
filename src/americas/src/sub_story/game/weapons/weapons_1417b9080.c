#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1417b9080.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/camera/camera_1404dd870.h"
#include "americas/src/sub_story/game/script/script_140aede00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1417f8520.h"
#include "americas/src/sub_story/game/system/system_142a1c670.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void *sub_1417b9080(struct s_142a1cf40_0 *a1, uint32_t a2)
{
    struct s_142a1cf40_1 *v1;
    void *v2;

    sub_140004b40(&g_149df78b0);
    v1 = (struct s_142a1cf40_1 *)sub_1417f8520();
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_142a1cf40(a1, v1, a2);
    }
    sub_144d9dab0(&g_149df78b0);
    return v2;
}
