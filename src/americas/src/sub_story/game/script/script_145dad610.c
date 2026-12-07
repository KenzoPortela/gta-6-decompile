#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145dad610.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/vfx/vfx_140604a50.h"
#include "americas/src/sub_story/game/renderer/renderer_14133bbd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

int8_t sub_145dad610(struct s_145dad610_0 *a1)
{
    uint64_t v1, v2, v4;
    struct s_144e8f3d0_0 *v3;
    uint8_t local_10[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_10 = v1;
    *(uint64_u *)&local_10[8] = v2;
    if (v1 != 0) {
        v3 = (struct s_144e8f3d0_0 *)sub_14133bbd0(local_10);
        if (v3 != NULL) {
            v4 = sub_144e8f2f0(v3, &g_1492dfb50);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
