#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144554860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14006b940.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1f90.h"
#include "americas/src/sub_story/game/system/system_14018ab90.h"
#include "americas/src/sub_story/game/audio/audio_140974e70.h"
#include "americas/src/sub_story/game/task/ai_140ed2e20.h"
#include "americas/src/sub_story/game/peds/peds_1415156b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1420fd9a0.h"
#include "americas/src/sub_story/game/audio/audio_1445419d0.h"
#include "americas/src/sub_story/game/audio/audio_144541a40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/system/system_144dd9c90.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144f7b6a0.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/audio/audio_1451e3e90.h"
#include "americas/src/sub_story/game/task/ai_14524bcd0.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/camera/camera_1452cbb00.h"

void *sub_144554860(void *a1)
{
    struct s_144554860_32 *v1;
    void *v2;

    v1 = (struct s_144554860_32 *)sub_144dd9c90(VCALL(a1, 44)(a1), 0x7f78c029);
    if (v1 == NULL) {
        v2 = NULL;
    } else {
        v2 = (void *)v1->f0x10_64;
    }
    return v2;
}

void sub_144554890(void)
{
    struct s_144554890_32 *v1;
    uint32_t v2, v4, v9, v10, v11, v12, v14, v18;
    void *v3, *v5, *v6, *v13, *v17;
    uint64_t v7, v8, v16;
    uint8_t v15;

    sub_140004b40(&g_149e497f8);
    v1 = *(ptr_u *)&g_149e2ef00;
    if (v1 == NULL) {
        sub_144d9dab0(&g_149e497f8); return;
    }
    if (v1->f0x10_32 == 0) {
        sub_144d9dab0(&g_149e497f8); return;
    }
    if (*(uint8_t *)&g_14abbe2e0 == 0) {
        if ((uint8_t)sub_144f7b6a0() == 0 && *(uint8_t *)&g_14abbe2e1 == 0) {
            if ((uint8_t)sub_144f862d0() == 0) {
                if (v1->f0xc_32 == 0) {
                    sub_144d9dab0(&g_149e497f8); return;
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
                sub_144d9dab0(&g_149e497f8); return;
            }
        }
    }
    v10 = v1->f0xc_32;
    if (v10 == 0) {
        sub_144d9dab0(&g_149e497f8); return;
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
    sub_144d9dab0(&g_149e497f8); return;
}

uint64_t sub_1445549c0(struct s_1445549c0_0 *a1)
{
    uint32_t v1, v4, v5, v6, v7;
    uint64_t v2, v8, v9;
    struct s_1445549c0_32 *v3;
    void *v10, *v11;
    uint8_t v12;
    struct s_1404cc440_0 *v13;
    struct s_1452cda60_0 *v14;
    struct s_1452cda60_1 *v15;

    v1 = a1->f0x8_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return v1;
    }
    v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
    if (v3 == NULL) {
        return v1;
    }
    v4 = v1 >> 22;
    v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v5 >> 17) & 0x3ff) != v4) {
        return v4;
    }
    v6 = v3->f0x30_32;
    v7 = v5 & v6;
    if (v7 != v6) {
        return v6;
    }
    v8 = v3->f0x0_64;
    if (v8 == 0) {
        return v8;
    }
    v9 = (uint32_t)v2 * v3->f0x8_32;
    v10 = (void *)(v8 + v9);
    v11 = *(ptr_u *)v10;
    v12 = a1->f0xc_32;
    if ((v12 & 6) == 0) {
        v8 = VTCALL(v11, 45)(v10, 1, v11, v7);
    } else {
        v8 = VTCALL(v11, 44)(v10, v9, v11, v7);
    }
    if (v8 == 0) {
        return v8;
    }
    v13 = (struct s_1404cc440_0 *)VCALL(v8, 44)(v8);
    if ((v12 & 2) != 0) {
        v8 = sub_144dd9c70(v13, 0x7f78c029);
    } else {
        v8 = sub_1452cd000(v13, 0x7f78c029);
    }
    if (v8 != 0) {
        *(uint32_u *)(v8 + ((int64_t)(int32_t)a1->f0x0_32 << 5) + 104) = a1->f0x4_32;
        *(uint32_u *)(v8 + 232) = *(uint32_u *)&g_14abbef40;
        v14 = *(ptr_u *)(v8 + 72);
        v15 = (struct s_1452cda60_1 *)sub_1452cda10(*(uint64_u *)(v8 + 64));
        return sub_1452cda60(v14, v15, 1, 1);
    }
    return v8;
}

void sub_144554af0(struct s_1420fd9a0_0 *a1, int32_t a2, uint128_t a3)
{
    uint32_t v1;

    if (__builtin_expect(!!(a2 < 1540408273), 0)) {
        if (__builtin_expect(!!(a2 == -873335416), 1)) {
            v1 = 2;
            sub_1420fd9a0(a1, v1, a3); return;
        }
        if (a2 == -294758001) {
            v1 = 3;
            sub_1420fd9a0(a1, v1, a3); return;
        }
        if (a2 == 1085146552) {
            v1 = 1;
            sub_1420fd9a0(a1, v1, a3); return;
        }
        return;
    }
    if (a2 > 1926359546) {
        if (a2 == 1926359547) {
            v1 = 1;
            sub_1420fd9a0(a1, v1, a3); return;
        }
        if (a2 != 2044850292) {
            return;
        }
        v1 = 3;
        sub_1420fd9a0(a1, v1, a3); return;
    }
    if (__builtin_expect(!!(a2 == 1540408273), 1)) {
        v1 = 0;
        sub_1420fd9a0(a1, v1, a3); return;
    }
    if (a2 == 1564121135) {
        v1 = 2;
        sub_1420fd9a0(a1, v1, a3); return;
    }
    return;
}

void sub_144554b60(struct s_144554b60_0 *a1)
{
    uint64_t v1;
    uint128_t v2, v3, v4, v6;
    struct s_144554b60_32 *v5;
    struct s_1450bc1b0_1 *v7;
    uint8_t local_3b8[680];
    uint8_t local_3e[29];

    if (a1 == NULL) {
        return;
    }
    if ((uint32_t)sub_140ed2e20(a1) >= 6) {
        v1 = a1->f0x174_64;
        v2 = v_shuffle32x4(insert128((uint128_t)a1->f0x170_32, v1, 64, 64), (uint128_t)v1, 0, 2, 5, 7);
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 625.0f) {
            v5 = (struct s_144554b60_32 *)sub_144554860(a1);
            if (v5 != NULL) {
                sub_1452b3070(local_3b8);
                *(uint8_t *)&local_3e[28] = *(uint8_t *)&local_3e[28] | 0x82;
                *(uint32_u *)&local_3b8[676] = 0x7f78c029;
                ((void (*)(FD_ANYARGS))sub_1451e3e90)(0x9d74ea1c, (a1->f0x680_8 & 0x10) >> 4,   &v6);
                *(uint32_u *)&local_3e[18] = v6;
                v7 = (struct s_1450bc1b0_1 *)VCALL(a1, 39)(a1);
                sub_1415156b0(a1, v5->f0x24_64, v7, local_3b8, 1, 1, 0);
                sub_144de1380(local_3e);
            }
        }
    }
    return;
}
