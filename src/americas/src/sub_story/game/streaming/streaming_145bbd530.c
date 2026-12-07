#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bbd530.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/script/script_14044a6e0.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/system/system_141c82b20.h"
#include "americas/src/sub_story/game/streaming/streaming_141dc3700.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/animation/animation_144da2320.h"
#include "americas/src/sub_story/game/renderer/renderer_144da2360.h"
#include "americas/src/sub_story/game/renderer/renderer_144e51210.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/task/ai_1451c6260.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"

void sub_145bbd530(uint32_t a1)
{
    struct s_145bbd530_33 *v1;
    uint32_t v2, v4, v5, v7, v10, v11, v12, v13;
    uint64_t v3, v8;
    struct s_145bbd530_32 *v6;
    uint8_t v9, v14;
    struct class_14619b600 *v15;
    uint32_t local_70;
    uint32_t local_6c;
    uint8_t local_68[12];
    uint32_t local_54;
    uint32_t local_50;
    uint32_t local_4c;
    uint64_t local_48;

    if (a1 != 32) {
        if (a1 != 4) {
            return;
        }
        local_48 = (uint64_t)&g_1492510c8;
        sub_145350ed0(&local_48, local_68);
        v1 = *(ptr_u *)local_68;
        v2 = *(uint32_u *)&local_68[8];
        if (((v2 != -1) | (v1 != NULL)) != 1) {
            return;
        }
        v3 = v2;
        do {
            sub_144eaa740(v1->f0xc_32, v3, &local_70);
            v4 = local_70;
            sub_144d9edb0(*(uint32_u *)&g_1492510d0, &local_4c, v4);
            if ((uint8_t)sub_144e51f40(local_4c) == 0) {
                sub_144d9edb0(*(uint32_u *)&g_1492510d0, &local_6c, v4);
                sub_14044a6e0(local_6c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
            }
            sub_144eaa760(local_68);
            v1 = *(ptr_u *)local_68;
            v5 = *(uint32_u *)&local_68[8];
            v3 = v5;
        } while (((v5 != -1) | (v1 != NULL)) != 0);
    } else {
        local_48 = (uint64_t)&g_1492510c8;
        sub_145350ed0(&local_48, local_68);
        v6 = *(ptr_u *)local_68;
        v7 = *(uint32_u *)&local_68[8];
        if (((v7 != -1) | (v6 != NULL)) != 1) {
            sub_141dc3700();
            return;
        }
        v8 = v7;
        v9 = 1;
        do {
            sub_144eaa740(v6->f0xc_32, v8, &local_50);
            v10 = local_50;
            sub_144d9edb0(*(uint32_u *)&g_1492510d0, &local_70, v10);
            v11 = local_70 & 0xfffffff;
            sub_144da2320(((uint64_t)(v11 == 0xfffffff ? 0xffffffff : v11) << 2) + *(uint64_u *)&g_14abcc598, &local_6c);
            if ((uint8_t)sub_144da2360(&local_6c) != 0) goto continue_b4;
            sub_144d9edb0(*(uint32_u *)&g_1492510d0, &local_70, v10);
            v12 = local_70 & 0xfffffff;
            sub_144da2320(((uint64_t)(v12 == 0xfffffff ? 0xffffffff : v12) << 2) + *(uint64_u *)&g_14abcc598, &local_6c);
            if ((uint32_t)sub_1451c6260(&local_6c) != 1) {
                sub_144d9edb0(*(uint32_u *)&g_1492510d0, &local_54, v10);
                if ((uint8_t)sub_144e51f40(local_54) == 0) {
                    sub_144d9edb0(*(uint32_u *)&g_1492510d0, &local_6c, v10);
                    sub_14044a6e0(local_6c, (__clobbered_rdx & 0xffffffffffff0000) | 16, 3);
                }
            }
            v9 = 0;
        continue_b4:
            sub_144eaa760(local_68);
            v6 = *(ptr_u *)local_68;
            v13 = *(uint32_u *)&local_68[8];
            v14 = (v13 != -1) | (v6 != NULL);
            v8 = v13;
        } while (v14 != 0);
        if ((v9 & 1) == 0) {
            v15 = *(ptr_u *)&g_147bdfaa0;
            v15->vt->vf1(v15, 0, v14);
        }
        sub_141dc3700();
    }
    return;
}
