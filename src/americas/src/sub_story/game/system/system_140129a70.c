#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140129a70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1407baa90.h"
#include "americas/src/sub_story/game/peds/peds_140ad4860.h"
#include "americas/src/sub_story/game/peds/peds_1437e9f40.h"
#include "americas/src/sub_story/game/frontend/frontend_143d44eb0.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144ece550.h"
#include "americas/src/sub_story/game/peds/peds_144ed8740.h"
#include "americas/src/sub_story/game/physics/physics_144fda820.h"
#include "americas/src/sub_story/game/system/system_1456a7b80.h"

void sub_140129a70(struct s_140129a70_0 *a1, struct s_140129ad0_0 *a2, uint8_t a3)
{
    struct s_1456a7b80_0 *v1;

    if (a1->f0x30_8 != 2) {
        return;
    }
    sub_144fda820(a2);
    if ((a3 & 0x21) == 1) {
        v1 = (struct s_1456a7b80_0 *)sub_144e34680(a1->f0x9c_32);
        if (v1 != NULL) {
            sub_1456a7b80(v1, 1);
        }
    }
    sub_140129ad0(a2); return;
}

void sub_140129ad0(struct s_140129ad0_0 *a1)
{
    uint16_t v1;
    void *v2, *v4, *v7;
    uint32_t v3, v9;
    uint64_t v5, v6;
    struct s_140129ad0_32 *v8;
    struct s_1437e9f40_0 *v10;

    v1 = a1->f0x4a0_16;
    if (v1 == 0) {
        return;
    }
    v2 = (void *)a1->f0x498_64;
    v3 = a1->f0x304_32;
    v4 = (void *)a1->f0x308_64;
    v5 = (uint64_t)((uint32_t)v1 << 2) * 3;
    v6 = 0;
    do {
        v7 = v2 + v6;
        v8 = (struct s_140129ad0_32 *)sub_143d44f40(v3, v4, *(uint32_u *)v7);
        if (v8 == NULL) goto continue_b5;
        if (v8->f0x20_32 == *(uint32_u *)(v7 + 4)) goto continue_b5;
        sub_140ad4980(a1);
        v9 = *(uint32_u *)(sub_144ece580(a1->f0x8_64) + 156);
        v10 = (struct s_1437e9f40_0 *)sub_144ed8740(v9);
        if (v10 == NULL) {
            return;
        }
        sub_1437e9f40(v10); return;
    continue_b5:
        v6 = v6 + 12;
    } while (v5 != v6);
    return;
}
