#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142e51280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140133020.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14051ab40.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c010.h"
#include "americas/src/sub_story/game/frontend/frontend_14169c070.h"
#include "americas/src/sub_story/game/frontend/frontend_141f9fb60.h"
#include "americas/src/sub_story/game/scene/scene_141fe1af0.h"
#include "americas/src/sub_story/game/scene/scene_141fe1c30.h"
#include "americas/src/sub_story/game/audio/audio_144e52850.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"

void sub_142e51280(struct s_142e51280_0 *a1, struct s_142e51280_1 *a2)
{
    struct s_142e51280_33 *v1;
    uint32_t v2, v3, v4, v10, v11, v13, v15, v16, v17;
    struct s_142e51280_34 *v5;
    uint64_t v6, v8, v12;
    bool v7;
    void *v9;
    struct s_142e51280_35 *v14;
    uint8_t local_68[13];
    uint8_t local_58[32];

    v1 = (struct s_142e51280_33 *)sub_144eb3750(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    if ((uint8_t)sub_14506d5a0(v2) == 0) {
        return;
    }
    if ((uint8_t)sub_141fe1af0(v2, 184) == 0) {
        return;
    }
    v3 = *(uint32_u *)&g_14abbef40;
    v4 = a1->f0x24_32;
    a1->f0x24_32 = v3;
    v5 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
    v6 = v5->f0x0_64;
    v7 = v4 != v3;
    v8 = v5->f0x8_32;
    v9 = (void *)v5->f0x28_64;
    v10 = (uint32_t)(((uint64_t)v1 - v6) / v8) & 0x1ffff;
    v11 = (*(uint32_u *)(((char *)(v9)) + ((uint64_t)v10 << 2)) & 0xfffe0000) | v10;
    v12 = a1->f0x0_64;
    if (v12 == 0) {
        v13 = 0x1ffff;
    } else {
        v14 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe8c8));
        v15 = (uint32_t)((v12 - v14->f0x0_64) / v14->f0x8_32) & 0x1ffff;
        v13 = (*(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2)) & 0xfffe0000) | v15;
    }
    v16 = (uint32_t)(((uint64_t)a2 - v6) / v8) & 0x1ffff;
    v17 = *(uint32_u *)(((char *)(v9)) + ((uint64_t)v16 << 2)) & 0xfffe0000;
    *(uint32_u *)local_68 = v11;
    *(ptr_u *)local_58 = local_68;
    *(ptr_u *)&local_58[8] = (void *)sub_142e513f0;
    *(uint32_u *)&local_68[4] = v13;
    *(uint32_u *)&local_68[8] = v17 | v16;
    *(uint8_t *)&local_68[12] = v7;
    *(ptr_u *)&local_58[16] = (void *)sub_142e51540;
    *(ptr_u *)&local_58[24] = (void *)sub_140004380;
    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_58)));
    if ((uint8_t)sub_141f9fb60(v1->f0x9c_32) != 0) {
        *(uint8_t *)local_68 = (uint8_t)sub_144e52850(a2->f0x9c_32);
        *(ptr_u *)local_58 = a2;
        sub_142e51560(v1, local_58, a1, local_68);
    }
    return;
}

struct s_142e513f0_16 *sub_142e513f0(struct s_142e513f0_0 *a1)
{
    uint32_t v1, v4, v5, v8, v11, v12, v13, v15, v16;
    void *v2, *v6, *v17;
    struct s_142e513f0_32 *v3;
    uint64_t v7;
    struct s_142e513f0_16 *v9;
    struct s_142e513f0_33 *v10;
    struct s_142e513f0_34 *v14;

    v1 = a1->f0x0_32;
    if (v1 == 0x1ffff) {
        v2 = NULL;
    } else {
        v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v4 = v1 & 0x1ffff;
        v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
        if ((~v5 & v3->f0x30_32) != 0) {
            v2 = NULL;
        } else if ((v5 & 0x7fe0000) != (v1 & 0xfffe0000)) {
            v2 = NULL;
        } else {
            v6 = (void *)v3->f0x0_64;
            if (v6 == NULL) {
                v2 = NULL;
            } else {
                v2 = ((char *)(v6)) + v4 * v3->f0x8_32;
                v7 = sub_144f3aef0(*(uint32_u *)(((char *)(v2)) + 156));
                if (v7 != 0) {
                    sub_145478af0(((void *)(v7 + 16)), 184, *(uint32_u *)&g_14abbef40);
                }
            }
        }
    }
    v8 = a1->f0x4_32;
    if (v8 == 0x1ffff) {
        v9 = NULL;
    } else {
        v10 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe8c8));
        v11 = v8 & 0x1ffff;
        v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2));
        if ((~v12 & v10->f0x30_32) != 0) {
            v9 = NULL;
        } else if ((v12 & 0x7fe0000) != (v8 & 0xfffe0000)) {
            v9 = NULL;
        } else {
            v9 = (struct s_142e513f0_16 *)(v11 * v10->f0x8_32 + v10->f0x0_64);
        }
    }
    v13 = a1->f0x8_32;
    if (v13 == 0x1ffff) {
        return v9;
    }
    v14 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v15 = v13 & 0x1ffff;
    v16 = *(uint32_u *)(v14->f0x28_64 + ((uint64_t)v15 << 2));
    if ((~v16 & v14->f0x30_32) != 0 || (v16 & 0x7fe0000) != (v13 & 0xfffe0000)) {
        return v9;
    }
    v17 = (void *)v14->f0x0_64;
    if (v17 != NULL && v9 != NULL && a1->f0xc_8 != 0) {
        return ((struct s_140001440_32 *)(sub_141fe1c30(v9->f0x9c_32, ((struct s_1400016d0_33 *)(((char *)(v17)) + v15 * v14->f0x8_32)), v2)));
    }
    return v9;
}

void sub_142e51540(struct s_142e51540_0 *a1, struct s_142e51540_1 *a2)
{
    if (a1 != NULL) {
        a1->f0x0_32 = a2->f0x0_32;
        a1->f0x4_64 = a2->f0x4_64;
        a1->f0xc_8 = a2->f0xc_8;
    }
    return;
}

void sub_142e51560(struct s_142e51560_0 *a1, void *a2, void *a3, void *a4)
{
    struct class_14620c520 *v1;
    uint64_t v2;

    v1 = (struct class_14620c520 *)sub_140871a00();
    if (v1 == NULL) {
        v2 = a1->f0x9c_32;
        v1 = NULL;
    } else {
        ((struct class_14620c520 *)(v1))->ctor(*(uint64_u *)a2, *(uint64_u *)a3, *(uint8_t *)a4);
        v2 = a1->f0x9c_32;
    }
    sub_140871790(v2, v1); return;
}
