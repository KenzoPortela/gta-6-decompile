#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cbeb70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/peds/peds_14047ecf0.h"
#include "americas/src/sub_story/game/system/system_140af8330.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdad50.h"
#include "americas/src/sub_story/game/text/text_1415366c0.h"
#include "americas/src/sub_story/game/stats/stats_141aa94c0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd22f0.h"
#include "americas/src/sub_story/game/audio/audio_141fd2330.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"

void sub_142cbeb70(struct s_142cbeb70_0 *a1, struct s_142cbeb70_1 *a2, struct s_142cbeb70_2 *a3, struct s_142cbeb70_3 *a4, uint32_t a5)
{
    uint32_t v1, v2, v5, v6, v8, v11, v12, v14, v16, v17, v22, v24, v25;
    struct s_142cbeb70_33 *v3;
    struct s_142cbeb70_32 *v4;
    struct s_142cbeb70_34 *v7;
    uint8_t v9, v20;
    struct s_142cbeb70_35 *v10;
    uint64_t v13;
    struct s_142cbeb70_36 *v15;
    void *v18, *v19;
    struct s_142cbeb70_37 *v21;
    struct s_142cbeb70_38 *v23;
    struct s_142cbeb70_39 *v26;
    float v27;

    v1 = a5;
    v2 = a1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cbeb70_33 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    a4->f0x184_32 = a3->f0x24_32;
    v7 = (struct s_142cbeb70_34 *)sub_144f200a0(a1->f0x68_32);
    if ((uint8_t)sub_141fd22f0(v7, v3) != 0) {
        a4->f0xb0_32 = 2;
    } else if ((uint8_t)sub_141fd2330(v3) != 0) {
        a4->f0xb0_32 = 2;
    }
    sub_1403feba0(a4, a3, v3);
    if (v7 == NULL) {
        v8 = 0x1ffff;
    } else {
        v9 = v7->f0x30_8;
        v10 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3));
        v11 = (uint32_t)(((uint64_t)v7 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
        v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
    }
    a4->f0x38_32 = v8;
    v12 = a1->f0xf18_32;
    v13 = (uint64_t)v12 & 0x1ffff;
    if (v13 == 0x1ffff) {
        v14 = 0x1ffff;
    } else {
        v15 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v12 >> 17) & 0x1f) << 3));
        if (v15 == NULL) {
            v14 = 0x1ffff;
        } else {
            v16 = *(uint32_u *)(v15->f0x28_64 + (v13 << 2));
            if (((v16 >> 17) & 0x3ff) != v12 >> 22) {
                v14 = 0x1ffff;
            } else {
                v17 = v15->f0x30_32;
                if ((v16 & v17) != v17) {
                    v14 = 0x1ffff;
                } else {
                    v18 = (void *)v15->f0x0_64;
                    if (v18 == NULL) {
                        v14 = 0x1ffff;
                    } else {
                        v19 = v18 + (uint32_t)v13 * v15->f0x8_32;
                        v20 = *(uint8_t *)(v19 + 48);
                        v21 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v20 << 3));
                        v22 = (uint32_t)(((uint64_t)v19 - v21->f0x0_64) / v21->f0x8_32) & 0x1ffff;
                        v14 = (((uint32_t)v20 & 0x1f) << 17) | v22 | ((*(uint32_u *)(v21->f0x28_64 + ((uint64_t)v22 << 2)) << 5) & 0xffc00000);
                    }
                }
            }
        }
    }
    a4->f0x3c_32 = v14;
    if ((uint8_t)sub_144e238f0(v3->f0x9c_32) != 0) {
        sub_141aa9b10(a4, 0x99f7f78a);
        v23 = (struct s_142cbeb70_38 *)((void * (*)(FD_ANYARGS))sub_144da6540)(v3->f0x9c_32, 138);
        if (v23 != NULL && v23->f0x1098_64 != 0 && ((uint32_t)a2->f0x40_16 & 0x40) == 0) {
            a4->f0x1bf_8 = 1;
        }
    }
    if ((a2->f0x40_8 & 4) != 0) {
        a4->f0x16_8 = 1;
    }
    v24 = a3->f0x10_32;
    if ((v24 >> 30) & 1) {
        a4->f0x1c8_8 = a4->f0x1c8_8 | 1;
        v25 = a3->f0x10_32;
    } else {
        v25 = v24;
    }
    if ((v25 >> 27) & 1) {
        a4->f0x105_8 = 1;
    }
    if ((v3->f0xe8_32 & 0x380000) == 0x180000) {
        a4->f0x17_8 = 1;
    }
    if ((uint8_t)sub_1415366c0(v3) != 0) {
        a4->f0x1b6_8 = 1;
    }
    if (v1 != 0) {
        a4->f0x130_32 = v1;
        a4->f0x1a2_8 = 0;
        a4->f0x12_8 = 1;
    }
    v26 = (struct s_142cbeb70_39 *)sub_144dd1230(v3->f0x9c_32);
    if (v26 != NULL) {
        v27 = v26->f0x44_f32;
        if (v27 >= 0.5f && 1.0f > v27) {
            a4->f0x1a_8 = 1;
        }
    }
    if (a3->f0x1c_32 == 1) {
        if ((uint8_t)sub_140cdb1e0(a1->f0x124c_32) == 0) {
            a4->f0x1bd_8 = 1;
        }
    }
    return;
}
