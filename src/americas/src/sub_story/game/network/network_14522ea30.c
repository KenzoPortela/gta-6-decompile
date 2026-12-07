#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14522ea30.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/renderer/renderer_140392ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_1410459b0.h"
#include "americas/src/sub_story/game/streaming/streaming_14156c290.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144f6ad10.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"

void sub_14522ea30(void)
{
    struct s_14522ea30_32 *v1;
    uint32_t v2, v4, v11, v14, v15, v16, v17, v19, v23;
    void *v3, *v5, *v6, *v9, *v18, *v22;
    struct s_14522ea30_33 *v7;
    uint16_t v8;
    uint64_t v10, v12, v13, v21;
    uint8_t v20;

    sub_140004b40(&g_14ab565e8);
    v1 = *(ptr_u *)&g_1475a0aa0;
    if (v1 == NULL) {
        sub_144d9dab0(&g_14ab565e8); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_14ab565e8); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_14ab565e8); return;
                }
                v2 = 0;
                for (;;) {
                    v3 = (void *)v1->f0x0_64;
                    v4 = v2 & 0xffffff;
                    if (((v3 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v4 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b14;
                    v5 = v3 + v4 * v1->f0x8_32;
                    sub_14524bcd0(v5);
                    v6 = v5 + 72;
                    v7 = *(ptr_u *)v6;
                    v8 = v7->f0x1e_16;
                    if (((uint8_t)v8 & 8) == 0) goto continue_b14;
                    v9 = *(ptr_u *)v5;
                    v10 = *(uint64_u *)(v9 + 176);
                    if (v10 != (uint64_t)sub_144f6f700) {
                        if (((uint8_t (*)(FD_ANYARGS))((fn_t)v10))(v5)   == 0) goto continue_b14;
                        v7 = *(ptr_u *)v6;
                        v11 = v7->f0x1e_16;
                        v9 = *(ptr_u *)v5;
                    } else {
                        v11 = v8;
                    }
                    v7->f0x1e_16 = v11 | 0x800;
                    v12 = *(uint64_u *)(v9 + 16);
                    if (v12 != (uint64_t)class_1461d7e60__vf2) {
                        ((fn_t)v12)(v5, v9);
                    } else {
                        class_1461d7e60__vf2((struct class_1461d7e60 *)v5);
                    }
                    v13 = *(uint64_u *)v6 + 30;
                    *(uint16_u *)v13 = *(uint16_u *)v13 & 0xf7ff;
                continue_b14:
                    v14 = v2 + 1;
                    if (v14 >= v1->f0xc_32) {
                        sub_144d9dab0(&g_14ab565e8); return;
                    }
                    v2 = v14;
                }
            }
        }
    }
    v15 = v1->f0xc_32;
    if (v15 == 0) {
        sub_144d9dab0(&g_14ab565e8); return;
    }
    v16 = 0;
    v17 = v15;
    do {
        v18 = (void *)v1->f0x0_64;
        v19 = v16 & 0xffffff;
        v20 = (v18 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v19 << 2)) & v1->f0x30_32) != 0);
        if (v20 == 0) {
            v21 = v19 * v1->f0x8_32;
            v22 = v18 + v21;
            VCALL(v22, 3)(v22, v21, v18, v20);
            v17 = v1->f0xc_32;
        }
        v23 = v16 + 1;
        v16 = v23;
    } while (v16 < v17);
    sub_144d9dab0(&g_14ab565e8); return;
}

uint64_t class_1461d7e60__vf2(struct class_1461d7e60 *self)
{
    return sub_140392ca0(self->f0x68_64);
}
