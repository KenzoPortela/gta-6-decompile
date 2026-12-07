#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_14205de70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/vfx/vfx_140417e80.h"
#include "americas/src/sub_story/game/scene/scene_140830720.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"

void sub_14205de70(struct s_14205de70_0 *a1)
{
    struct s_14205de70_32 *v1;
    struct s_14205de70_33 *v2;
    uint64_t v3;
    uint8_t local_58[72];

    v1 = (struct s_14205de70_32 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return;
    }
    sub_145224aa0(local_58, v1);
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xc876ab7, local_58);
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0x5f9369ae, local_58);
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, 0xc0275a6, local_58);
    v2 = (struct s_14205de70_33 *)sub_140830a60(a1->f0x9c_32);
    if (v2 != NULL) {
        if ((v2->f0x10_8 & 1) == 0) {
            v3 = 0xbf006e16;
            sub_140417e80(*(uint64_u *)&g_14a9b3e18, v3, local_58);
            return;
        }
    }
    v3 = 0x36e8fb7d;
    sub_140417e80(*(uint64_u *)&g_14a9b3e18, v3, local_58);
    return;
}
