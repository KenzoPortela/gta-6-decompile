#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1409ad580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0a80.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/system/system_14034b9a0.h"
#include "americas/src/sub_story/game/stats/stats_140468500.h"
#include "americas/src/sub_story/game/scene/scene_14053bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406e2eb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1407decb0.h"
#include "americas/src/sub_story/game/physics/physics_140832d70.h"
#include "americas/src/sub_story/game/audio/audio_140981bd0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_144e67fd0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"

void sub_1409ad580(struct s_1409ad580_0 *a1)
{
    uint32_t v1, v2, v8;
    void *v3, *v9;
    uint64_t v4, v5, v7, v10, v11;
    struct s_1409ad580_32 *v6;
    int16_t v12;

    v1 = a1->f0x2c_32;
    v2 = *(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 52) & 1;
    if (v1 != 0) {
        v3 = (void *)a1->f0x30_64;
        v4 = (uint64_t)v1 << 3;
        v5 = 0;
        do {
            v6 = *(ptr_u *)(v3 + v5);
            sub_1409ad650(v6);
            if ((v6->f0xf9_8 & 1) != 0) {
                v7 = v6->f0xf0_64 + 1;
                *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfb) | (uint8_t)(v2 << 2);
            }
            v5 = v5 + 8;
        } while (v4 != v5);
    }
    v8 = a1->f0x3c_32;
    if (__builtin_expect(!!(v8 != 0), 0)) {
        v9 = (void *)a1->f0x40_64;
        v10 = (uint64_t)v8 << 3;
        v11 = 0;
        for (;;) {
            sub_1409ad8f0(*(uint64_u *)(v9 + v11));
            v11 = v11 + 8;
            if (v10 == v11) break;
        }
    }
    if (a1->f0x2c_32 == 0) {
        v12 = a1->f0x54_16;
        if (v12 > -1) {
            sub_1409ad8b0((uint16_t)v12, (uint8_t)v2); return;
        }
    }
    return;
}

void sub_1409ad650(struct s_1409ad650_0 *a1)
{
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0xe8_64 + 52) & 1) != 0), 1)) {
        if ((uint8_t)sub_1409ad6a0(a1) == 0) {
            a1->f0x34_8 = a1->f0x34_8 | 1;
            if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
                sub_1409ad760(a1); return;
            }
            return;
        }
    }
    a1->f0x34_8 = a1->f0x34_8 & 0xfe;
    if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        sub_1409ad760(a1); return;
    }
    return;
}

int32_t sub_1409ad6a0(struct s_1409ad6a0_0 *a1)
{
    uint32_t v1, v6;
    void *v2;
    struct s_1409ad6a0_33 *v3;
    struct s_1409ad6a0_35 *v4;
    uint16_t v5, v9;
    struct s_1409ad6a0_36 *v7;
    uint64_t v8, v11;
    struct s_1409ad6a0_37 *v10;

    v1 = *(uint32_u *)(a1->f0xe0_64 + 272);
    if (v1 == 0) {
        return 0;
    }
    v2 = (void *)sub_144e3bfa0(a1->f0xe8_64);
    v3 = (struct s_1409ad6a0_33 *)sub_144e8f430(v2, *(uint32_u *)&g_14aae388c);
    if (__builtin_expect(!!(v3 == NULL), 1)) {
        return 0;
    }
    v4 = (struct s_1409ad6a0_35 *)sub_144e8f430(*(uint64_u *)(a1->f0xe8_64 + 32) + 16, *(uint32_u *)&g_14999e85c);
    if (v4 == NULL) {
        return 0;
    }
    v5 = v4->f0x38_16;
    if (v5 == 0) {
        return 0;
    }
    v6 = v3->f0x8_32;
    v7 = (struct s_1409ad6a0_36 *)v4->f0x30_64;
    v8 = (uint64_t)((uint32_t)v5 << 3) * 3;
    while (v7->f0x10_32 != v6) {
        if (__builtin_expect(!!(v8 == 24), 1)) {
            return 0;
        }
        v7 = (void *)v7 + 24;
        v8 = v8 - 24;
    }
    v9 = v7->f0x8_16;
    if (v9 == 0) {
        return 0;
    }
    v10 = (struct s_1409ad6a0_37 *)v7->f0x0_64;
    v11 = (uint32_t)v9 << 3;
    while (v10->f0x0_32 != v1) {
        if (v11 == 8) {
            return 0;
        }
        v10 = (void *)v10 + 8;
        v11 = v11 - 8;
    }
    return (uint32_t)v10->f0x4_8;
}

void sub_1409ad760(struct s_1409ad760_0 *a1)
{
    uint32_t v1, v2, v3;
    uint64_t v4, v7;
    struct s_1409ad760_32 *v5;
    void *v6;
    struct s_1409ad930_0 *v8;

    v1 = a1->f0xa4_32;
    if ((~v1 & 0x7ffe) != 0) {
        v2 = (v1 >> 1) & 0x3fff;
        v3 = (uint32_t)1 << ((uint8_t)(v1 >> 1) & 7);
        v4 = v2 >> 3;
        if (((uint8_t)v1 & 1) == 0) {
            v5 = *(ptr_u *)&g_1498e6400;
        } else {
            v5 = *(ptr_u *)&g_1498e6408;
        }
        if ((v3 & *(uint8_t *)(v5->f0x28_64 + v4)) != 0) {
            v6 = (void *)(v2 * v5->f0x8_32 + v5->f0x0_64);
            if (v6 != NULL) {
                sub_1409ad870(v6, v1 >> 16, a1->f0x34_8 & 1);
            }
        }
    }
    v7 = sub_1409ad830(a1, 30);
    sub_14509c650(0, a1, (uint32_t)((v7 & 0xffffffffffffff00) | ((uint8_t)v7 ^ 1)), 1);
    if (__builtin_expect(!!(a1->f0x30_8 == 2), 0)) {
        v8 = (struct s_1409ad930_0 *)sub_14034b9a0(a1->f0x9c_32);
        if (v8 != NULL) {
            sub_1409ad930(v8, a1->f0x34_8 & 1); return;
        }
    }
    return;
}

uint64_t sub_1409ad830(void *a1, uint32_t a2)
{
    void *v1;
    struct s_1409ad830_32 *v2;
    uint64_t v3;
    int32_t v4;

    v1 = (void *)sub_144e3bfa0(a1);
    v2 = (struct s_1409ad830_32 *)sub_144e8f430(v1, *(uint32_u *)&g_1492ab4d4);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        v3 = ((uint64_t)v2 & 0xffffffffffffff00) | 1;
    } else {
        v4 = v2->f0x8_32 | ((uint32_t)1 << (a2 & 0x1f));
        v3 = ((uint64_t)v4 & 0xffffffffffffff00) | (uint8_t)(v4 == -1);
    }
    return v3;
}

void sub_1409ad870(struct s_1409ad870_0 *a1, uint32_t a2, uint64_t a3)
{
    uint64_t v1;

    if (__builtin_expect(!!((a1->f0x28_8 & 1) == 0), 0)) {
        v1 = sub_144e67fd0(a1, a2) + 28;
        a3 = (uint32_t)a3;
    } else {
        v1 = ((uint64_t)a2 << 2) + a1->f0x78_64;
    }
    *(uint32_u *)v1 = (*(uint32_u *)v1 & 0x7fffffff) | ((uint32_t)(uint8_t)a3 << 31);
    return;
}

void sub_1409ad8b0(uint16_t a1, uint8_t a2)
{
    struct s_1409ad8b0_32 *v1;
    uint32_t v2;
    void *v3;
    uint8_t v4;
    uint64_t v5, v6, v7;

    v1 = *(ptr_u *)(*(uint64_u *)&g_148982148 + ((uint64_t)a1 << 3));
    v2 = v1->f0x4_32;
    if (v2 != 0) {
        v3 = (void *)v1->f0x8_64;
        v4 = a2 << 2;
        v5 = (uint64_t)v2 << 1;
        v6 = 0;
        do {
            v7 = (uint64_t)v3 + v6 + 1;
            *(uint8_t *)v7 = (*(uint8_t *)v7 & 0xfb) | v4;
            v6 = v6 + 2;
        } while (v5 != v6);
    }
    return;
}

void sub_1409ad8f0(struct s_1409ad8f0_0 *a1)
{
    uint32_t v1, v2;

    v1 = a1->f0x34_32;
    if (__builtin_expect(!!((*(uint8_t *)(a1->f0x100_64 + 52) & 1) == 0), 0)) {
        v2 = v1 & 0xfffffffe;
    } else {
        v2 = v1 | 1;
    }
    a1->f0x34_32 = v2;
    if ((a1->f0xa4_32 & 0xfffe) != 0x7ffe) {
        sub_1409ad760(a1); return;
    }
    return;
}

void sub_1409ad930(struct s_1409ad930_0 *a1, uint8_t a2)
{
    uint32_t v1, v7, v13, v19, v25, v31, v37, v43;
    struct s_1409ad930_32 *v2;
    uint64_t v3, v6, v9, v12, v15, v18, v21, v24, v27, v30, v33, v36, v39, v42, v45, v48;
    void *v4, *v10, *v16, *v22, *v28, *v34, *v40, *v46;
    struct s_1409adcb0_0 *v5;
    struct s_1409ad930_33 *v8;
    struct s_1409adcb0_0 *v11;
    struct s_1409ad930_34 *v14;
    struct s_1409adcb0_0 *v17;
    struct s_1409ad930_35 *v20;
    struct s_1409adcb0_0 *v23;
    struct s_1409ad930_36 *v26;
    struct s_1409adcb0_0 *v29;
    struct s_1409ad930_37 *v32;
    struct s_1409adcb0_0 *v35;
    struct s_1409ad930_38 *v38;
    struct s_1409adcb0_0 *v41;
    struct s_1409ad930_39 *v44;
    struct s_1409adcb0_0 *v47;

    v1 = a1->f0xac_32;
    if (v1 != 0) {
        v2 = (struct s_1409ad930_32 *)a1->f0xb0_64;
        v3 = (uint64_t)v1 << 4;
        for (;;) {
            if (__builtin_expect(!!(v2->f0x8_32 != -1), 0)) {
                v4 = (void *)v2->f0x0_64;
                if (v4 != NULL) {
                    v5 = (struct s_1409adcb0_0 *)sub_144e8f430(v4 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v5 != NULL) {
                        sub_1409adcb0(v5, v2, a2);
                    }
                }
            }
            v2 = (void *)v2 + 16;
            v6 = v3 - 16;
            if (v3 == 16) break;
            v3 = v6;
        }
    }
    v7 = a1->f0x11c_32;
    if (v7 != 0) {
        v8 = (struct s_1409ad930_33 *)a1->f0x120_64;
        v9 = (uint64_t)v7 << 4;
        for (;;) {
            if (v8->f0x8_32 != -1) {
                v10 = (void *)v8->f0x0_64;
                if (v10 != NULL) {
                    v11 = (struct s_1409adcb0_0 *)sub_144e8f430(v10 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v11 != NULL) {
                        sub_1409adcb0(v11, v8, a2);
                    }
                }
            }
            v8 = (void *)v8 + 16;
            v12 = v9 - 16;
            if (v9 == 16) break;
            v9 = v12;
        }
    }
    v13 = a1->f0x18c_32;
    if (v13 != 0) {
        v14 = (struct s_1409ad930_34 *)a1->f0x190_64;
        v15 = (uint64_t)v13 << 4;
        for (;;) {
            if (v14->f0x8_32 != -1) {
                v16 = (void *)v14->f0x0_64;
                if (v16 != NULL) {
                    v17 = (struct s_1409adcb0_0 *)sub_144e8f430(v16 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v17 != NULL) {
                        sub_1409adcb0(v17, v14, a2);
                    }
                }
            }
            v14 = (void *)v14 + 16;
            v18 = v15 - 16;
            if (v15 == 16) break;
            v15 = v18;
        }
    }
    v19 = a1->f0x1fc_32;
    if (v19 != 0) {
        v20 = (struct s_1409ad930_35 *)a1->f0x200_64;
        v21 = (uint64_t)v19 << 4;
        for (;;) {
            if (v20->f0x8_32 != -1) {
                v22 = (void *)v20->f0x0_64;
                if (v22 != NULL) {
                    v23 = (struct s_1409adcb0_0 *)sub_144e8f430(v22 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v23 != NULL) {
                        sub_1409adcb0(v23, v20, a2);
                    }
                }
            }
            v20 = (void *)v20 + 16;
            v24 = v21 - 16;
            if (v21 == 16) break;
            v21 = v24;
        }
    }
    v25 = a1->f0x26c_32;
    if (v25 != 0) {
        v26 = (struct s_1409ad930_36 *)a1->f0x270_64;
        v27 = (uint64_t)v25 << 4;
        for (;;) {
            if (v26->f0x8_32 != -1) {
                v28 = (void *)v26->f0x0_64;
                if (v28 != NULL) {
                    v29 = (struct s_1409adcb0_0 *)sub_144e8f430(v28 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v29 != NULL) {
                        sub_1409adcb0(v29, v26, a2);
                    }
                }
            }
            v26 = (void *)v26 + 16;
            v30 = v27 - 16;
            if (v27 == 16) break;
            v27 = v30;
        }
    }
    v31 = a1->f0x2dc_32;
    if (v31 != 0) {
        v32 = (struct s_1409ad930_37 *)a1->f0x2e0_64;
        v33 = (uint64_t)v31 << 4;
        for (;;) {
            if (v32->f0x8_32 != -1) {
                v34 = (void *)v32->f0x0_64;
                if (v34 != NULL) {
                    v35 = (struct s_1409adcb0_0 *)sub_144e8f430(v34 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v35 != NULL) {
                        sub_1409adcb0(v35, v32, a2);
                    }
                }
            }
            v32 = (void *)v32 + 16;
            v36 = v33 - 16;
            if (v33 == 16) break;
            v33 = v36;
        }
    }
    v37 = a1->f0x34c_32;
    if (v37 != 0) {
        v38 = (struct s_1409ad930_38 *)a1->f0x350_64;
        v39 = (uint64_t)v37 << 4;
        for (;;) {
            if (v38->f0x8_32 != -1) {
                v40 = (void *)v38->f0x0_64;
                if (v40 != NULL) {
                    v41 = (struct s_1409adcb0_0 *)sub_144e8f430(v40 + 16, *(uint32_u *)&g_14999e6cc);
                    if (v41 != NULL) {
                        sub_1409adcb0(v41, v38, a2);
                    }
                }
            }
            v38 = (void *)v38 + 16;
            v42 = v39 - 16;
            if (v39 == 16) break;
            v39 = v42;
        }
    }
    v43 = a1->f0x3bc_32;
    if (v43 == 0) {
        return;
    }
    v44 = (struct s_1409ad930_39 *)a1->f0x3c0_64;
    v45 = (uint64_t)v43 << 4;
    for (;;) {
        if (v44->f0x8_32 != -1) {
            v46 = (void *)v44->f0x0_64;
            if (v46 != NULL) {
                v47 = (struct s_1409adcb0_0 *)sub_144e8f430(v46 + 16, *(uint32_u *)&g_14999e6cc);
                if (v47 != NULL) {
                    sub_1409adcb0(v47, v44, a2);
                }
            }
        }
        v44 = (void *)v44 + 16;
        v48 = v45 - 16;
        if (v45 == 16) break;
        v45 = v48;
    }
    return;
}

void sub_1409adcb0(struct s_1409adcb0_0 *a1, struct s_1409adcb0_1 *a2, uint8_t a3)
{
    sub_140004b40(&g_14999e698);
    sub_1409add00(a1->f0x18_64, a1->f0x40_64, a2->f0x8_32, a3);
    sub_144d9dab0(&g_14999e698); return;
}

void sub_1409add00(void *a1, struct s_1401ddd40_0 *a2, uint32_t a3, uint8_t a4)
{
    if (a3 != -1) {
        if (a2 != NULL) {
            if (*(uint64_u *)(a1 + ((uint64_t)a3 << 3)) == 0) {
                sub_1401ddd40(a2, 0, a3, a4 ^ 1, 0, 1);
            }
        }
    }
    return;
}
