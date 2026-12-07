#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_141fab840.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_1451cc600.h"

int8_t sub_141fab840(void *a1)
{
    struct s_141fab840_32 *v1;
    uint8_t v2;

    sub_144ec8b40();
    v1 = (struct s_141fab840_32 *)sub_1451cc760();
    v2 = (v1->f0x10_32 == 4) | *(uint8_t *)(a1 + 2696);
    *(uint8_t *)(a1 + 2697) = v2;
    return v2;
}
