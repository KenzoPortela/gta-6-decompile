#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142125580.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_1400955c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bb520.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/task/ai_140133910.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_145033d30.h"

void sub_142125580(struct s_142125580_0 *a1, struct s_142125580_1 *a2)
{
    uint32_t v1, v9, v13, v18;
    uint64_t v2, v10, v15, v16, v21;
    struct s_142125580_33 *v3;
    struct s_142125580_34 *v4;
    uint16_t v5, v6, v11, v12, v17, v23;
    void *v7, *v14, *v22;
    struct s_142125580_35 *v8;
    struct s_142125580_36 *v19;
    struct s_142125580_37 *v20;
    uint32_t local_44;

    sub_1400fd6e0(&g_149fe5f10);
    if ((a2->f0x4a_8 & 1) == 0) {
        sub_140522430(&g_149fe5f10); return;
    }
    v1 = a2->f0x38_32;
    v2 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)v1 << 4);
    if (*(uint16_u *)(v2 + 8) != (uint16_t)(v1 >> 16)) {
        sub_140522430(&g_149fe5f10); return;
    }
    v3 = *(ptr_u *)v2;
    if (v3 == NULL) {
        sub_140522430(&g_149fe5f10); return;
    }
    v4 = (struct s_142125580_34 *)sub_145033d30();
    v5 = v3->f0x136_16;
    v6 = ((uint32_t)(uint64_t)a2 - v4->f0x8_32) / v4->f0x14_32;
    if (v5 == v6) {
        v7 = (void *)v3 + 310;
    } else {
        v8 = (struct s_142125580_35 *)sub_145033d30();
        v9 = v8->f0x14_32;
        v10 = v8->f0x8_64 + 72;
        v11 = v5;
        do {
            v7 = (void *)(v10 + v11 * v9);
            v12 = *(uint16_u *)v7;
            v11 = v12;
        } while (v11 != v6);
    }
    v13 = a1->f0x24_32;
    if (v13 != 0) {
        v14 = (void *)a1->f0x28_64;
        v15 = (uint64_t)v13 << 1;
        v16 = 0;
        for (;;) {
            v17 = *(uint16_u *)(v14 + v16);
            if (v17 != v6) {
                v18 = a2->f0x38_32;
                local_44 = v18;
                v19 = (struct s_142125580_36 *)sub_145033d30();
                if (*(uint32_u *)(v19->f0x8_64 + v19->f0x14_32 * v17 + 56) == v18) {
                    if (v17 == 0xffff) break;
                    v20 = (struct s_142125580_37 *)sub_145033d30();
                    v21 = v20->f0x8_64 + v17 * v20->f0x14_32;
                    *(uint16_u *)(v21 + 72) = a2->f0x48_16;
                    v22 = (void *)(v21 + 74);
                    *(uint8_t *)v22 = *(uint8_t *)v22 | 1;
                    v23 = v17;
                    goto L_b16;
                }
            }
            v16 = v16 + 2;
            if (v15 == v16) break;
        }
    }
    v23 = a2->f0x48_16;
L_b16:
    *(uint16_u *)v7 = v23;
    a2->f0x4a_8 = a2->f0x4a_8 & 0xfe;
    a2->f0x48_16 = 0xffff;
    sub_140522430(&g_149fe5f10); return;
}
