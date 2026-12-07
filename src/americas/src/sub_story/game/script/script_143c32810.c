#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c32810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/camera/camera_142f9fe60.h"

void sub_143c32810(struct s_143c32810_0 *a1, struct s_143c32810_1 *a2)
{
    uint64_t v1, v2, v4, v5;
    struct s_142fa09a0_0 *v3;
    void *v6;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_142fa09a0_0 *)sub_1407ba630(local_20);
    if (v3 == NULL) {
        return;
    }
    v4 = a2->f0x0_64;
    v5 = a2->f0x8_64;
    *(uint64_u *)local_20 = v4;
    *(uint64_u *)&local_20[8] = v5;
    if (v4 == 0) {
        v6 = NULL;
    } else {
        v6 = (void *)sub_1407ba630(local_20);
    }
    sub_142fa09a0(v3, v6); return;
}
