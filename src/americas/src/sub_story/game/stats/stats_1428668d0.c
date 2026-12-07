#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1428668d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1406f68f0.h"
#include "americas/src/sub_story/game/system/system_140e8ecf0.h"

int8_t sub_1428668d0(struct s_140e9aa80_0 *a1)
{
    struct s_1428668d0_32 *v1;
    void *v2;

    v1 = (struct s_1428668d0_32 *)sub_140e942c0(a1);
    if (v1 != NULL && *(uint32_u *)v1->f0x88_64 == 0x9060820d) {
        v2 = *(ptr_u *)&g_14a4b9c50;
        if (v1->f0x19b_8 == *(uint8_t *)(v2 + 260)) {
            return v1->f0x194_16 == (uint16_t)*(uint8_t *)(v2 + 261);
        }
    }
    return 0;
}
