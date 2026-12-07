#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1440eaaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/script/script_140888c50.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3ba0.h"
#include "americas/src/sub_story/game/frontend/frontend_1416a3cd0.h"
#include "americas/src/sub_story/game/network/network_141a2e050.h"
#include "americas/src/sub_story/game/peds/peds_1440d8ae0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/frontend/frontend_1458092b0.h"

void sub_1440eaaf0(struct s_1440eaaf0_0 *a1, struct s_1440eaaf0_1 *a2)
{
    struct s_1440eaaf0_32 *v1;
    uint64_t v2, v4;
    uint8_t v3;

    sub_14049c2d0(a1);
    sub_1416a3c50(a1);
    sub_1440e0700((void *)a1 + 1200, a2);
    v1 = (struct s_1440eaaf0_32 *)a1->f0x0_64;
    if ((uint8_t)sub_1416a3cd0(v1, a1->f0x4b0_32) == 0) {
        return;
    }
    v2 = sub_144da10f0(v1->f0x9c_32);
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = sub_144e92640(v2 + 288, 14);
        v3 = (uint32_t)v4 != -1;
    }
    if (a2->f0xe0_64 != 0 || ((v3 | a2->f0xe8_8) & 1) == 0) {
        sub_145809360(a1);
        sub_141a2e050(a1, a2->f0xe0_64); return;
    }
    sub_140888cb0(a1); return;
}
