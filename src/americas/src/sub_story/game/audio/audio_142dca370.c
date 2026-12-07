#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_142dca370.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_1400601e0.h"
#include "americas/src/sub_story/game/scene/scene_1400ff250.h"
#include "americas/src/sub_story/game/task/ai_1401337d0.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_141166950.h"
#include "americas/src/sub_story/game/audio/audio_141169ae0.h"
#include "americas/src/sub_story/game/network/network_145948f80.h"
#include "americas/src/sub_story/game/scene/scene_145bdc030.h"

void sub_142dca370(struct s_142dca370_0 *a1)
{
    uint32_t v1, v3, v4, v8, v10, v11, v12, v19, v21, v23;
    struct s_142dca370_32 *v2;
    void *v5, *v9, *v17;
    struct s_142dca370_33 *v6;
    struct s_142dca370_34 *v7;
    uint64_t v13, v14, v15, v16, v20;
    struct s_142dca370_35 *v18;
    bool v22;
    uint64_t local_48;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = *(ptr_u *)&g_14abb6918;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((~v4 & v2->f0x30_32) != 0) {
        return;
    }
    if ((v4 & 0x7fe0000) != (v1 & 0xfffe0000)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (v5 == NULL) {
        return;
    }
    v6 = (struct s_142dca370_33 *)sub_141169b70(*(uint32_u *)(v5 + v3 * v2->f0x8_32 + 156));
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_142dca370_34 *)v6->f0x40_64;
    if (v7 == NULL) {
        sub_14116a090(v6, 1); return;
    }
    v8 = v7->f0x7d0_32;
    v9 = (void *)v7->f0x7d8_64;
    v10 = v8 << 4;
    if (v10 == 0) {
        v11 = 0;
    } else {
        v11 = 0;
        for (;;) {
            if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf)))) break;
            v12 = v11 + 1;
            if (v10 == v12) {
                v11 = v10;
                break;
            }
            v11 = v12;
        }
    }
    v13 = (uint64_t)(v8 & 0xfffffff) * 7184;
    v14 = (uint64_t)(v11 >> 4) * 7184 + (v11 & 0xf) * 448;
    if (v14 != v13) {
        v15 = v13 + 16;
        v16 = v14 + 16;
        do {
            v17 = v9 + v16;
            v18 = (struct s_142dca370_35 *)sub_145948f80(*(uint32_u *)(v17 + 36), *(uint64_u *)(v17 + 40));
            if (v18 != NULL) {
                v19 = a1->f0x4_32;
                local_48 = (uint64_t)v18;
                if (v19 == 0) {
                    v20 = 0;
                } else {
                    if ((uint8_t)sub_141166950(v19, 1) == 0) goto L_142dca584;
                    v20 = v19;
                }
                if ((uint8_t)sub_1401337d0(v18->f0xb8_32, v20) == 0) {
                    v18->f0xb8_32 = v19;
                }
            L_142dca584:
                sub_145bdc030(v6, v18, (__clobbered_r8 & 0xffffffffffffff00) | a1->f0x8_8);
            }
            if (v11 == v10) {
                v21 = v10;
                goto continue_b28;
            }
            v21 = v11 + 1;
            for (;;) {
                v22 = v21 == v10;
                if (v21 >= v10) {
                    if (v22) break;
                } else if (!sub_overflow_s8(0, *(uint8_t *)(v9 + (uint64_t)(v21 >> 4) * 7184 + (v21 & 0xf)))) goto continue_b28;
                v21 = v21 + 1;
            }
            v21 = v10;
        continue_b28:
            v16 = (uint64_t)(v21 >> 4) * 7184 + (v21 & 0xf) * 448 + 16;
            v11 = v21;
        } while (v16 != v15);
    }
    v23 = v6->f0x18_32;
    if ((v23 >> 9) & 1) {
        v6->f0x18_32 = v23 & 0xfffffdff;
        if ((v6->f0x30_64 | v6->f0x20_64) != 0) {
            ((fn_t)v6->f0x38_64)((void *)v6 + 32, 9);
        }
    }
    sub_14116a090(v6, 1); return;
}
