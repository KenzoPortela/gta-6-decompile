#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c31250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/peds/peds_140a34eb0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"

int32_t sub_143c31250(struct s_143c31250_0 *a1, uint32_t a2)
{
    uint64_t v1, v2;
    uint32_t v3;
    struct s_140a34eb0_1 *v4;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        v3 = 0;
    } else {
        v4 = (struct s_140a34eb0_1 *)sub_1407ba630(local_18);
        if (a2 > 2 || v4 == NULL) {
            v3 = 0;
        } else {
            sub_14120a580(local_18, sub_140a34eb0(*(uint64_u *)&g_14ab7f988, v4, a2));
            v3 = *(uint32_u *)local_18;
        }
    }
    return v3;
}
