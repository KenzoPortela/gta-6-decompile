#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1429e79d0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/script/script_141ae21a0.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/animation/animation_144f66640.h"
#include "americas/src/sub_story/game/animation/animation_14503f4f0.h"

void sub_1429e79d0(uint32_t a1)
{
    uint32_t v1, v2, v4, v6, v7, v10;
    void *v3, *v5;
    struct s_1429e79d0_32 *v8;
    struct s_1429e79d0_33 *v9;
    uint32_t local_24;
    uint32_t local_20;
    uint32_t local_1c;

    v1 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(a1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v1 == -1) {
        v2 = 0x3fffff;
    } else {
        v3 = *(ptr_u *)&g_149dd7c48;
        v4 = v1;
        for (;;) {
            v5 = v3 + (uint64_t)v4 * 12;
            if (*(uint32_u *)v5 == a1) break;
            v6 = *(uint32_u *)(v5 + 8);
            if (v6 == -1) {
                v2 = 0x3fffff;
                goto L_b7;
            }
            v4 = v6;
        }
        v7 = *(uint32_u *)(v5 + 4);
        if (v7 == -1) {
            v2 = 0x3fffff;
        } else {
            v2 = ((*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22) | (v7 & 0x3fffff);
        }
    }
L_b7:
    v8 = (struct s_1429e79d0_32 *)sub_144da24a0(&g_149dd7bc8, v2);
    if (v8 == NULL) {
        return;
    }
    v9 = (struct s_1429e79d0_33 *)v8->f0x0_64;
    if (v9 == NULL || v9->f0x14_32 > 1) {
        return;
    }
    sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_1c, v2);
    v10 = local_1c & 0xfffffff;
    sub_144da2320(((uint64_t)(v10 != 0xfffffff ? v10 : 0xffffffff) << 2) + *(uint64_u *)&g_14abcc598, &local_24);
    if (((uint8_t)sub_14503f550(&local_24) & 1) != 0) {
        sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_20, v2);
        sub_144f66640(local_20, 1);
    }
    if (v8->f0x20_32 == 0) {
        sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_24, v2);
        if ((uint8_t)sub_144da2360(&local_24) == 0) {
            ((fn_t)*(uint64_u *)(*(uint64_u *)&g_149dd7bc8 + 80))(&g_149dd7bc8, v8->f0x0_64); return;
        }
        sub_144d9edb0(*(uint32_u *)&g_149dd7bd0, &local_24, v2);
        sub_144f665e0(local_24);
    }
    return;
}
