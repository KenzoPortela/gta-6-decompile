#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140bb8a10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140a29650.h"
#include "americas/src/sub_story/game/control/control_140bb8a50.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"

void sub_140bb8a10(struct s_140bb8a10_0 *a1, struct s_1452c44c0_0 *a2)
{
    uint32_t local_c;

    if (a1->f0x2b6c_32 == 0) {
        local_c = 0;
        if ((uint8_t)sub_140bb8a50(a2, 0xc4bedceb, &local_c) != 0) {
            a1->f0x2b6c_32 = local_c;
        }
    }
    return;
}
