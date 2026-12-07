#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140512a40.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14014c9a0.h"
#include "americas/src/sub_story/game/system/system_140512ae0.h"
#include "americas/src/sub_story/game/camera/camera_14501bc50.h"
#include "americas/src/sub_story/game/camera/camera_14501bda0.h"
#include "americas/src/sub_story/game/network/network_1452d2970.h"

uint64_t class_14664d170__vf4(void)
{
    struct s_140512a40_32 *v1;
    struct s_140512a40_33 *v2;
    uint64_t v3, v5;
    uint32_t v4;
    uint64_t local_18;

    v1 = (struct s_140512a40_32 *)sub_140512ae0();
    if (v1 != NULL) {
        v2 = *(ptr_u *)&g_14a9b3e18;
        v3 = sub_14014c9a0(v2->f0xe94_32, v2->f0xe98_64, 0xb5f57685);
        sub_14501bda0(v1->f0x308_64, v1->f0x2a45_8, &local_18, v1->f0x3500_16, v1->f0x3502_8);
        if ((uint8_t)v3 != 0) {
            v4 = *(uint32_u *)&g_14a9b3f50;
            v5 = sub_1452d2970(sub_14501bc50(local_18), 0, 0.5f, v4);
            return v5;
        }
    }
    return 0;
}
