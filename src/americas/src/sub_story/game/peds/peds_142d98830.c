#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142d98830.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/peds/peds_140d19fc0.h"
#include "americas/src/sub_story/game/network/network_141511b60.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"

void sub_142d98830(uint64_t a1)
{
    uint64_t v1;
    uint32_t v2, v4;
    struct s_1406e5090_0 *v3;
    struct s_142d98830_32 *v5;
    struct s_142d98830_33 *v6;

    v1 = (a1 & 0xfffffffffffffff0) + 156;
    v2 = *(uint32_u *)v1;
    v3 = (struct s_1406e5090_0 *)sub_1406e43d0(v2);
    if (v3 == NULL) {
        v4 = v2;
    } else {
        sub_1406e5090(v3, *(uint32_u *)&g_148764ee8, 1);
        v4 = *(uint32_u *)v1;
    }
    v5 = (struct s_142d98830_32 *)sub_144edb7b0(v4);
    if (v5 != NULL) {
        v6 = (struct s_142d98830_33 *)v5->f0x1be8_64;
        if (v6 != NULL && v6->f0x28_32 == 4) {
            sub_141511b60(v5, 0, 20); return;
        }
    }
    return;
}
