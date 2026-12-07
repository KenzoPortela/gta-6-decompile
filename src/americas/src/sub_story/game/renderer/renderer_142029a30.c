#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142029a30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_14012aa80.h"
#include "americas/src/sub_story/game/task/ai_1404f4ef0.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/peds/peds_141c8a320.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"

void sub_142029a30(struct s_142029a30_0 *a1)
{
    struct s_142029a30_32 *v1;
    struct s_142029a30_33 *v2;
    uint32_t v3, v4;
    struct s_142029a30_34 *v5;
    struct s_142029a30_35 *v6;

    v1 = (struct s_142029a30_32 *)a1->f0x8_64;
    v2 = (struct s_142029a30_33 *)sub_144f3e760(v1, 0);
    v3 = a1->f0x1828_32;
    v4 = a1->f0x182c_32;
    v5 = (struct s_142029a30_34 *)sub_144da6540(v1->f0x9c_32);
    if (v5 != NULL) {
        v6 = (struct s_142029a30_35 *)v5->f0x10e8_64;
        if (v6 != NULL && (v3 & 0xfffffffd) != 5) {
            if (*(int8_t *)(*(uint64_u *)(v2->f0x28_64 + 16) + 849) >= 0) {
                if (v6->f0x34_32 == 1 && v6->f0x38_8 == 0) {
                    if (((uint8_t)sub_1404f63b0(v6, 0) & (v3 == 0)) == 0) {
                        v6->f0x34_32 = 0;
                    }
                }
            }
        }
    }
    sub_144fdb460((void *)a1 + 3600);
    a1->f0xf30_32 = 0;
    a1->f0xf38_64 = 0;
    a1->f0xf40_16 = 1;
    if (v3 != v4) {
        if (v3 == 6 || v4 == 6) {
            sub_14012aa80(a1, v2, 1, 1, 1, 0, 1);
        }
    }
    if (v3 > 6) {
        return;
    }
    switch ((uint64_t)v3) {
    case 0:
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1936), a1); return;
    case 1:
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1944), a1); return;
    case 2:
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1952), a1); return;
    case 3: case 4: case 5:
        break;
    case 6:
        sub_141c8a400(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1960), a1); return;
    default:
        __unreachable();
    }
    return;
}
