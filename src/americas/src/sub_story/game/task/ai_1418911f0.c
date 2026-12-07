#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1418911f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/audio/audio_140073c90.h"
#include "americas/src/sub_story/game/scene/scene_1404be590.h"
#include "americas/src/sub_story/game/scene/scene_140960800.h"
#include "americas/src/sub_story/game/renderer/renderer_140a21470.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/control_140d0bf40.h"
#include "americas/src/sub_story/game/control/control_140d11850.h"
#include "americas/src/sub_story/game/camera/camera_140f5ec40.h"
#include "americas/src/sub_story/game/scene/scene_141430000.h"
#include "americas/src/sub_story/game/peds/peds_141430800.h"
#include "americas/src/sub_story/game/text/text_1418914d0.h"
#include "americas/src/sub_story/game/scene/scene_141b398a0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/task/ai_145310cd0.h"
#include "americas/src/sub_story/game/task/ai_1453b7790.h"
#include "americas/src/sub_story/game/task/ai_1453b77c0.h"
#include "americas/src/sub_story/game/task/ai_1453b78a0.h"

uint64_t sub_1418911f0(void *a1, uint64_t a2, struct s_141891210_0 *a3)
{
    uint32_t local_4;

    local_4 = *(uint32_u *)a1;
    return sub_141891210(a3, &local_4);
}

uint64_t sub_141891210(struct s_141891210_0 *a1, void *a2)
{
    struct s_141891210_32 *v1;
    bool v2;
    struct s_141891210_33 *v3;
    uint32_t v4, v6, v7, v8, v12, v14, v16, v22, v24;
    struct s_141891210_34 *v5;
    void *v9, *v11, *v17, *v18, *v19, *v20;
    uint64_t v10, v13;
    struct s_141891210_35 *v15;
    struct s_141430390_0 *v21;
    struct s_141b398a0_0 *v23;
    uint8_t v25;
    uint8_t local_48[16];

    v1 = (struct s_141891210_32 *)sub_140adfb80(a1->f0x9c_32);
    v2 = v1 == NULL;
    if (v2) {
        v3 = (struct s_141891210_33 *)v1;
    } else {
        sub_140d0edd0(v1, 42);
        sub_140d0edd0(v1, 38);
        v1->f0x30_8 = v1->f0x30_8 | 4;
        v3 = *(ptr_u *)&g_14ab56e38;
        if (v3 != NULL) {
            v3 = (struct s_141891210_33 *)sub_140d15540(v1, v3->f0x9c_32);
            if ((uint8_t)(uint64_t)v3 == 0) {
                v3 = (struct s_141891210_33 *)sub_140d0edd0(v1, 46);
            }
        }
    }
    v4 = *(uint32_u *)a2;
    if (v4 == 0x1ffff) {
        return (uint64_t)v3;
    }
    v5 = *(ptr_u *)&g_14ab7f648;
    v6 = v4 & 0x1ffff;
    v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
    if ((v4 ^ v7) > 0x1ffff) {
        return v6;
    }
    v8 = v5->f0x30_32;
    if ((v7 & v8) != v8) {
        return v6;
    }
    v9 = (void *)v5->f0x0_64;
    if (v9 == NULL) {
        return v6;
    }
    v10 = v6 * v5->f0x8_32;
    *(uint32_u *)local_48 = 0;
    *(uint64_u *)&local_48[8] = 0;
    v11 = v9 + v10;
    sub_1453b7790(local_48);
    sub_1453b78a0(v11, a1, 4);
    v12 = *(uint32_u *)(v11 + 72);
    if (v12 != 0) {
        v13 = 0;
        for (;;) {
            v14 = *(uint32_u *)(v11 + (v13 << 2) + 40);
            if ((v14 & 0x3f8000) == 0xc8000) break;
            v13 = v13 + 1;
            if (v12 == v13) goto L_b23;
        }
        v15 = *(ptr_u *)&g_14ab7f758;
        v16 = v14 & 0x7fff;
        if ((~*(uint32_u *)(v15->f0x28_64 + ((uint64_t)v16 << 2)) & v15->f0x30_32) == 0) {
            v17 = (void *)v15->f0x0_64;
            if (v17 != NULL) {
                v18 = v17 + v16 * v15->f0x8_32;
                v19 = v18 + 36;
                if ((*(uint8_t *)v19 & 1) != 0) {
                    v20 = (void *)sub_1450bb780(a1->f0x9c_32);
                    if (v20 != NULL) {
                        VCALL(v20, 48)(v20, *(uint8_t *)&g_149fedda8);
                        VCALL(v20, 59)(v20, 1, 0, 0);
                    }
                }
                if (!v2) {
                    if ((*(uint8_t *)v19 & 2) != 0) {
                        v21 = (struct s_141430390_0 *)sub_145310cd0(v1->f0x8_64);
                        if (v21 != NULL) {
                            sub_141430390(v21, 1, 1, 0);
                        }
                    }
                    v22 = *(uint32_u *)(v18 + 32);
                    if (v22 != 0) {
                        v23 = (struct s_141b398a0_0 *)sub_145310cd0(v1->f0x8_64);
                        if (v23 != NULL) {
                            sub_141b398a0(v23, 2, v22, 1);
                        }
                    }
                    v24 = *(uint32_u *)v19;
                    if (((uint8_t)v24 & 4) != 0) {
                        sub_140d0edd0(v1, 56);
                        v25 = *(uint32_u *)v19;
                    } else {
                        v25 = v24;
                    }
                    if ((v25 & 8) != 0) {
                        sub_141430800(a1, 33, 1, 0);
                        v25 = *(uint32_u *)v19;
                    }
                    if ((v25 & 0x10) != 0) {
                        sub_140d0edd0(v1, 2);
                    }
                    sub_1418914d0(v1, *(uint32_u *)(v18 + 40), *(uint32_u *)(v18 + 44));
                }
            }
        }
    }
L_b23:
    v3 = (struct s_141891210_33 *)sub_140f5f150(a1->f0x9c_32);
    if (v3 != NULL) {
        sub_140a22250(v3, *(uint64_u *)(v11 + 16));
    }
    while (*(uint32_u *)local_48 != 0) {
        v3 = (struct s_141891210_33 *)sub_1453b77c0(local_48);
    }
    return (uint64_t)v3;
}
