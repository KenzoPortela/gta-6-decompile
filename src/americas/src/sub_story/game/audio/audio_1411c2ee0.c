#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1411c2ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/network/network_1403731f0.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407b64d0.h"
#include "americas/src/sub_story/game/network/network_140bc6410.h"
#include "americas/src/sub_story/game/animation/animation_140cfeed0.h"
#include "americas/src/sub_story/game/renderer/renderer_1438a2e80.h"
#include "americas/src/sub_story/game/system/system_144e34670.h"
#include "americas/src/sub_story/game/system/system_144e9e0a0.h"
#include "americas/src/sub_story/game/peds/peds_1451ac2b0.h"

void sub_1411c2ee0(struct s_1411c2f00_0 *a1, struct s_1411c2ee0_1 *a2)
{
    if (a2 == NULL) {
        return;
    }
    sub_1411c2f00(a1, a2->f0x9c_32); return;
}

void sub_1411c2f00(struct s_1411c2f00_0 *a1, uint32_t a2)
{
    struct s_1411c2f00_33 *v1;
    struct s_1411c2f00_34 *v2;
    struct s_1411c2f00_35 *v3;
    struct s_1411c2f00_36 *v4;

    v1 = (struct s_1411c2f00_33 *)sub_1403744e0(*(uint64_u *)(a1->f0x88_64 + 16));
    if (v1->f0x18_64 == 0 && v1->f0x28_64 == 0) {
        sub_1438a2f70(a1);
        sub_1438a2fa0(a1); return;
    }
    if ((a1->f0x8_32 & 0x1fffffff) != 0) {
        return;
    }
    v2 = (struct s_1411c2f00_34 *)sub_144e34680(a2);
    if (v2 != NULL) {
        sub_144e9e0a0((void *)a1 + 8, sub_140bc6410(v2->f0x10_64));
        sub_1451ac2b0((void *)a1 + 8, 0);
        v3 = *(ptr_u *)(a1->f0x88_64 + 16);
        if ((uint32_t)sub_1404e8550(v3->f0x18_16) != 0) {
            v4 = *(ptr_u *)sub_14073b020(v3);
            a1->f0x10_64 = v4->f0x18_64;
            a1->f0x20_64 = v4->f0x28_64;
            a1->f0x78_32 = 0;
        }
        a1->f0x18_64 = v1->f0x18_64;
        a1->f0x28_64 = v1->f0x28_64;
        a1->f0x7c_32 = 0;
    }
    return;
}
