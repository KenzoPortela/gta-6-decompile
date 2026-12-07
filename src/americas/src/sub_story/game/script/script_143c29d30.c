#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143c29d30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_141785ae0.h"
#include "americas/src/sub_story/game/task/ai_14178f6b0.h"
#include "americas/src/sub_story/game/camera/camera_14527b390.h"

void sub_143c29d30(struct s_143c29d30_0 *a1)
{
    uint64_t v1, v2;
    struct s_143c29d30_32 *v3;
    struct s_143c29d30_33 *v4;
    uint8_t local_38[40];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_38 = v1;
    *(uint64_u *)&local_38[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_143c29d30_32 *)sub_14133bbd0(local_38);
        if (v3 != NULL) {
            *(uint8_t *)local_38 = 2;
            *(ptr_u *)&local_38[16] = v3;
            *(uint64_u *)&local_38[32] = 0xffffffffffffffff;
            *(uint64_u *)&local_38[24] = 0;
            sub_141785bf0(local_38);
            v4 = (struct s_143c29d30_33 *)sub_14527b390(v3->f0x9c_32);
            if (v4 != NULL) {
                sub_14178f6b0(v4->f0x10_8, 17, 0x45835226, -1.0f, 0xffffffff);
            }
        }
    }
    return;
}
