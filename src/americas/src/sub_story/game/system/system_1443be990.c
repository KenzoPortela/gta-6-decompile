#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1443be990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14138ba40.h"

int32_t sub_1443be990(uint32_t a1, struct s_1443be990_1 *a2)
{
    struct s_14138ba40_1 *v1;

    if (a2->f0x30_8 != 2 || (uint8_t)(a2->f0xfa_8 - 12) > 2) {
        return 0;
    }
    v1 = (struct s_14138ba40_1 *)sub_140b977f0(a1);
    return sub_14138ba40(a2, v1);
}
