#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144553ac0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_144544150.h"
#include "americas/src/sub_story/game/renderer/renderer_1445441c0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"

void sub_144553ac0(void)
{
    struct s_144553ac0_32 *v1;
    uint32_t v2, v4, v9, v10, v11, v12, v14, v18;
    void *v3, *v5, *v6, *v13, *v17;
    uint64_t v7, v8, v16;
    uint8_t v15;

    sub_140004b40(&g_14aa4d690);
    v1 = *(ptr_u *)&g_149e2ec60;
    if (v1 == NULL) {
        sub_144d9dab0(&g_14aa4d690); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_14aa4d690); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_14aa4d690); return;
                }
                v2 = 0;
                do {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b18;
                    v5 = v3 + v4 * v1->f0x8_32;
                    sub_14524bcd0(v5);
                    v6 = v5 + 72;
                    if ((*(uint8_t *)(*(uint64_u *)v6 + 30) & 8) == 0) goto continue_b18;
                    if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 22))(v5)   != 0) {
                        v7 = *(uint64_u *)v6 + 30;
                        *(uint16_u *)v7 = *(uint16_u *)v7 | 0x800;
                        VCALL(v5, 2)(v5);
                        v8 = *(uint64_u *)v6 + 30;
                        *(uint16_u *)v8 = *(uint16_u *)v8 & 0xf7ff;
                    }
                continue_b18:
                    v9 = v2 + 1;
                    v2 = v9;
                } while (v2 < v1->f0xc_32);
                sub_144d9dab0(&g_14aa4d690); return;
            }
        }
    }
    v10 = v1->f0xc_32;
    if (v10 == 0) {
        sub_144d9dab0(&g_14aa4d690); return;
    }
    v11 = 0;
    v12 = v10;
    do {
        v13 = (void *)v1->f0x0_64;
        v14 = v11 & 0xffffff;
        v15 = (v13 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v14 << 2)) & v1->f0x30_32) != 0);
        if (v15 == 0) {
            v16 = v14 * v1->f0x8_32;
            v17 = v13 + v16;
            VCALL(v17, 3)(v17, v16, v13, v15);
            v12 = v1->f0xc_32;
        }
        v18 = v11 + 1;
        v11 = v18;
    } while (v11 < v12);
    sub_144d9dab0(&g_14aa4d690); return;
}
