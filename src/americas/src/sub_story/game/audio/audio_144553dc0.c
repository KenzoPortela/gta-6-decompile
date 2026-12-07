#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144553dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/stats/stats_1404ed500.h"
#include "americas/src/sub_story/game/streaming/streaming_1406074d0.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/peds/peds_141515620.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/scene/scene_144543dd0.h"
#include "americas/src/sub_story/game/scene/scene_144543e40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"

void *sub_144553dc0(void *a1)
{
    struct s_144553dc0_32 *v1;
    void *v2;

    v1 = (struct s_144553dc0_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x8bfc556c);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_144553df0(void)
{
    struct s_144553df0_32 *v1;
    uint32_t v2, v4, v9, v10, v11, v12, v14, v18;
    void *v3, *v5, *v6, *v13, *v17;
    uint64_t v7, v8, v16;
    uint8_t v15;

    sub_140004b40(&g_14aa4d6b0);
    v1 = *(ptr_u *)&g_149e2ec80;
    if (v1 == NULL) {
        sub_144d9dab0(&g_14aa4d6b0); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_14aa4d6b0); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_14aa4d6b0); return;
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
                sub_144d9dab0(&g_14aa4d6b0); return;
            }
        }
    }
    v10 = v1->f0xc_32;
    if (v10 == 0) {
        sub_144d9dab0(&g_14aa4d6b0); return;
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
    sub_144d9dab0(&g_14aa4d6b0); return;
}

void sub_144553f20(struct s_144553f20_0 *a1, uint8_t a2)
{
    uint8_t v1;
    struct s_1407e3090_0 *v2;
    struct s_144553f20_32 *v3;
    uint32_t v4, v5;
    uint8_t local_50[24];
    uint8_t local_38[32];

    v1 = a1->f0x30_8;
    v2 = (struct s_1407e3090_0 *)sub_1453df200(v1);
    if (v2 != NULL) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v1 << 3));
        v4 = (uint32_t)(((uint64_t)a1 - v3->f0x0_64) / v3->f0x8_32) & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        *(uint8_t *)local_50 = a2;
        *(ptr_u *)&local_50[8] = a1;
        *(uint32_u *)&local_50[16] = (((uint32_t)v1 & 0x1f) << 17) | v4 | ((v5 << 5) & 0xffc00000);
        *(uint32_u *)&local_50[20] = (uint32_t)(a2 ^ 1) << 1;
        *(ptr_u *)local_38 = local_50;
        *(ptr_u *)&local_38[8] = (void *)sub_144553ff0;
        *(ptr_u *)&local_38[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_38[24] = (void *)sub_140004380;
        sub_1407e3090(v2, a1, 0x8bfc556c, local_38);
    }
    return;
}

void sub_144553ff0(struct s_144553ff0_0 *a1)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2, v8, v12;
    struct s_144553ff0_32 *v3;
    void *v7, *v9, *v10;
    uint8_t v11, v15;
    struct s_1404cc440_0 *v13;
    struct s_144553ff0_33 *v14;
    struct s_144553ff0_34 *v16;
    struct s_1452cda60_1 *v17;
    uint8_t local_3b8[772];
    uint8_t local_3e[29];

    v1 = a1->f0x10_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return;
    }
    v5 = v3->f0x30_32;
    v6 = v4 & v5;
    if (v6 != v5) {
        return;
    }
    v7 = (void *)v3->f0x0_64;
    if (v7 == NULL) {
        return;
    }
    v8 = (uint32_t)v2 * v3->f0x8_32;
    v9 = v7 + v8;
    v10 = *(ptr_u *)v9;
    v11 = a1->f0x14_32;
    if ((v11 & 6) == 0) {
        v12 = VTCALL(v10, 45)(v9, 1, v10, v6);
    } else {
        v12 = VTCALL(v10, 44)(v9, v8, v10, v6);
    }
    if (v12 == 0) {
        return;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v12, 44)(v12);
    if ((v11 & 2) != 0) {
        v14 = (struct s_144553ff0_33 *)sub_144dd9c70(v13, 0x8bfc556c);
    } else {
        v14 = (struct s_144553ff0_33 *)sub_1452cd000(v13, 0x8bfc556c);
    }
    if (v14 != NULL) {
        v15 = a1->f0x0_8;
        if (v15 != v14->f0x70_8) {
            v14->f0x70_8 = v15;
            if (v15 != 0) {
                sub_1452b3070(local_3b8);
                *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
                *(uint32_u *)&local_3b8[768] = 0xfffc;
                sub_141515620(v14, *(uint64_u *)(*(uint64_u *)(v14->f0x48_64 + 16) + 12), a1->f0x8_64, local_3b8, 0);
                v16 = (struct s_144553ff0_34 *)v14->f0x48_64;
                v17 = (struct s_1452cda60_1 *)sub_1452cda10(v14->f0x40_64);
                sub_1452cda60(v16, v17, 1, 1);
                sub_144de1380(local_3e);
            }
        }
    }
    return;
}

void sub_144554170(struct s_144554170_0 *a1)
{
    struct s_144554170_32 *v1;
    struct s_144554170_33 *v2;
    void *v3;
    uint8_t local_3b8[772];
    uint8_t local_3e[29];

    v1 = (struct s_144554170_32 *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x680_8 & 0x10) != 0) {
            v2 = (struct s_144554170_33 *)sub_144553dc0(v1);
            if (v2 != NULL) {
                sub_1452b3070(local_3b8);
                *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
                *(uint32_u *)&local_3b8[676] = 0;
                *(uint32_u *)&local_3b8[768] = 0xfffc;
                v3 = (void *)sub_14506c3d0(a1->f0x9c_32);
                sub_1415156b0(v3, v2->f0x1c_64, a1, local_3b8, 1, 0, 0);
                sub_144de1380(local_3e);
            }
        }
    }
    return;
}

void sub_144554220(struct s_144554220_0 *a1)
{
    struct s_144554220_32 *v1;
    struct s_144554220_33 *v2;
    void *v3;
    uint8_t local_3b8[772];
    uint8_t local_3e[29];

    v1 = (struct s_144554220_32 *)sub_14506c3d0(a1->f0x9c_32);
    if (v1 != NULL) {
        if ((v1->f0x680_8 & 0x10) != 0) {
            v2 = (struct s_144554220_33 *)sub_144553dc0(v1);
            if (v2 != NULL) {
                sub_1452b3070(local_3b8);
                *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 2;
                *(uint32_u *)&local_3b8[676] = 0;
                *(uint32_u *)&local_3b8[768] = 0xfffc;
                v3 = (void *)sub_14506c3d0(a1->f0x9c_32);
                sub_1415156b0(v3, v2->f0x24_64, a1, local_3b8, 1, 0, 0);
                sub_144de1380(local_3e);
            }
        }
    }
    return;
}
