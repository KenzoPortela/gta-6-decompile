#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c27c50.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/text/text_1407ba630.h"
#include "americas/src/sub_story/game/scene/scene_144efd450.h"

void sub_143c27c50(struct s_143c27c50_0 *a1, uint8_t a2)
{
    uint64_t v1, v2;
    struct s_143c27c50_32 *v3;
    struct s_143c27c50_33 *v4;
    uint32_t v5, v6;
    uint8_t local_18[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_18 = v1;
    *(uint64_u *)&local_18[8] = v2;
    if (v1 == 0) {
        return;
    }
    v3 = (struct s_143c27c50_32 *)sub_1407ba630(local_18);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_143c27c50_33 *)sub_144efd450(v3->f0x9c_32);
    if (v4 == NULL) {
        return;
    }
    if (v4->f0x14c_8 == 0) {
        return;
    }
    v5 = v4->f0x150_32;
    if (a2 == 0) {
        v6 = v5 & 0xfffffffe;
    } else {
        v6 = v5 | 1;
    }
    v4->f0x150_32 = v6;
    return;
}
