#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1433131b0.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_1401807d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140203d00.h"
#include "americas/src/sub_story/game/system/system_140b18a40.h"
#include "americas/src/sub_story/game/system/system_142013d70.h"
#include "americas/src/sub_story/game/camera/camera_1450c9710.h"

void sub_1433131b0(struct s_1433131b0_0 *a1, struct s_1433131b0_1 *a2)
{
    struct s_1433131b0_32 *v1;
    uint8_t v2;
    bool v3;
    uint32_t v4, v5;
    uint64_t v6;
    uint8_t local_44[12];
    uint8_t local_38[12];
    uint8_t local_2c[12];

    v1 = (struct s_1433131b0_32 *)sub_1450c9710(a1->f0x8_8);
    if ((v1->f0xbd_8 & 1) != 0) {
        v2 = v1->f0xc0_8 & 1;
        v3 = (v1->f0xbf_8 & 1) == 0;
        v4 = v3 ? (v2 == 0 ? (uint32_t)0 : 0x95d24e4) : 0x99a5dc9c;
        if (v4 != 0) {
            v5 = v3 ? (v2 != 0 ? (uint32_t)0xbb210f95 : 0) : 0x570a5bd9;
            sub_1401807d0(local_2c, v4, v1->f0xa0_32, 0xd609028b);
            sub_142013d70(local_2c, a2->f0x20_32);
            v6 = sub_140203d00();
            sub_1401807d0(local_38, v5, v1->f0xa0_32, 0xd609028b);
            sub_140b18a40(local_38, (uint32_t)v6);
            sub_1401807d0(local_44, 0x86022ec8, v1->f0xa0_32, 0x1bc9157f);
            sub_140b18a40(local_44, (uint32_t)v6);
        }
    }
    return;
}
