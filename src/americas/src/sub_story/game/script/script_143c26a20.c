#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c26a20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_142fa9470.h"

void sub_143c26a20(struct s_143c26a20_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1, v2;
    struct s_142fabbf0_0 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_142fabbf0_0 *)sub_1407ba630(local_20);
        if (v3 != NULL) {
            sub_142fabbf0(v3, a2, 0, a3); return;
        }
    }
    return;
}
