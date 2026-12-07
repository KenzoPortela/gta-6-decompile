#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142125930.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/frontend/frontend_140472b90.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/physics/physics_142125850.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"
#include "americas/src/sub_story/game/physics/physics_14517eba0.h"

void sub_142125930(struct s_142125930_0 *a1, struct s_142125930_1 *a2)
{
    int16_t v1, v3;
    struct s_142125930_32 *v2;
    struct s_142125930_33 *v4;
    uint16_t v5;
    struct s_142125930_34 *v6;
    uint64_t v7;
    struct s_142125930_35 *v8;

    sub_1400fd6e0(&g_149fe5f10);
    v1 = a2->f0x132_16;
    for (;;) {
        if (v1 == -1) break;
        v2 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v1 << 4));
        v1 = v2->f0x28_16;
        if (v2->f0x16_8 == 0) {
            sub_14517f350(a1, v2);
        }
    }
    v3 = a2->f0x134_16;
    for (;;) {
        if (v3 == -1) break;
        v4 = *(ptr_u *)(a1->f0x10_64 + ((uint64_t)(uint32_t)v3 << 4));
        v3 = v4->f0x2a_16;
        if (v4->f0x16_8 != 0) continue;
        if (v4->f0x18_32 != v4->f0x20_32) {
            sub_14517f350(a1, v4);
        }
    }
    v5 = a2->f0x136_16;
    for (;;) {
        if (v5 == 0xffff) break;
        v6 = (struct s_142125930_34 *)sub_145033d30();
        v7 = v6->f0x8_64 + v5 * v6->f0x14_32;
        v5 = *(uint16_u *)(v7 + 72);
        v8 = *(ptr_u *)(v7 + 48);
        if (v8->f0x16_8 == 0) {
            sub_14517f350(a1, v8);
        }
    }
    sub_140522430(&g_149fe5f10); return;
}
