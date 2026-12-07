#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142238eb0.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/animation/profileSettingsPreset.h"
#include "americas/src/sub_story/game/text/text_14222dd10.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/animation/animation_144d9ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc40.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

int32_t sub_142238eb0(uint64_t a1, uint64_t a2, struct s_142238eb0_2 *a3)
{
    uint32_t v1, v4, v5, v12;
    uint64_t v2, v7, v10, v11;
    void *v3, *v6, *v8, *v9, *v13;
    uint32_t local_3c;

    sub_144d9ede0(&local_3c, a3->f0xc_32);
    v1 = *(uint32_u *)&g_147453b04;
    if (v1 != *(uint32_u *)&g_147453b00) {
        v2 = v1;
        v3 = *(ptr_u *)&g_147453b08;
    } else {
        v4 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        v3 = (void *)sub_144d9c140(4, (uint64_t)v4 << 2);
        v5 = *(uint32_u *)&g_147453b04;
        if (v5 != 0) {
            v6 = *(ptr_u *)&g_147453b08;
            v7 = (uint64_t)v5 << 2;
            v8 = v3;
            v9 = v6;
            v10 = v7;
            do {
                if (v8 != NULL) {
                    sub_1451fb610(v8, v9);
                }
                v8 = v8 + 4;
                v9 = v9 + 4;
                v10 = v10 - 4;
            } while (v10 != 0);
            do {
                sub_144fefc30(v6);
                v6 = v6 + 4;
                v7 = v7 - 4;
            } while (v7 != 0);
        }
        v11 = *(uint64_u *)&g_147453b08;
        if (v11 != 0) {
            sub_144d9c130(v11);
        }
        *(ptr_u *)&g_147453b08 = v3;
        *(uint32_u *)&g_147453b00 = v4;
        v2 = *(uint32_u *)&g_147453b04;
        a3 = (struct s_142238eb0_2 *)__clobbered_r8;
    }
    *(uint32_u *)&g_147453b04 = v2 + 1;
    if (v3 == NULL) {
        return v2;
    }
    v12 = local_3c;
    v13 = v3 + ((uint64_t)(uint32_t)v2 << 2);
    *(uint32_u *)v13 = 0xfffffff;
    return sub_144fefc40(v13, v12, ((uint64_t)a3 & 0xffffffffffff0000) | 40);
}
