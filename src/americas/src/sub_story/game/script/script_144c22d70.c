#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c22d70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3fde0.h"
#include "americas/src/sub_story/game/frontend/frontend_145870980.h"

void sub_144c22d70(struct s_144c22d70_0 *a1, struct s_145870980_2 *a2)
{
    uint64_t v1, v2;
    struct s_144c22d70_32 *v3;
    uint8_t local_20[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_20 = v1;
    *(uint64_u *)&local_20[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144c22d70_32 *)sub_14133bbd0(local_20);
        if (v3 != NULL) {
            if ((uint8_t)sub_144f40610(v3->f0x9c_32) != 0) {
                sub_145870980(v3, 0, a2); return;
            }
        }
    }
    return;
}
