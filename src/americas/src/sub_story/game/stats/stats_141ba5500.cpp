#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_141ba5500.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/script/script_1401987c0.h"
#include "americas/src/sub_story/game/task/ai_1402b1d20.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/stats/stats_1407e3090.h"
#include "americas/src/sub_story/game/system/system_140ac0700.h"
#include "americas/src/sub_story/game/peds/peds_141318fa0.h"
#include "americas/src/sub_story/game/task/ai_1423692f0.h"
#include "americas/src/sub_story/game/peds/peds_142b62940.h"
#include "americas/src/sub_story/game/camera/camera_14305b950.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/task/ai_1453df200.h"
#include "americas/src/sub_story/game/peds/peds_14598ee90.h"
#include "americas/src/sub_story/game/peds/peds_145cc8e40.h"
#include "americas/src/sub_story/game/peds/peds_145d28ad0.h"

void sub_141ba5500(struct s_141ba5500_0 *a1, void *a2, uint64_t a3, uint64_t a4, uint64_t a5, uint8_t a6)
{
    void *v1, *v18, *v19, *v20, *v31;
    uint32_t v2, v6, v7, v13, v16, v17, v21, v23, v27, v28, v35, v39, v40, v41;
    uint64_t v3, v4, v12, v14, v24, v34;
    struct s_141ba5500_32 *v5;
    struct s_141ba5500_33 *v8;
    bool v9;
    struct s_144fa06b0_0 *v10;
    uint128_t v11;
    struct s_141ba5500_34 *v15;
    struct s_141ba5500_35 *v22;
    struct s_144ef3fe0_0 *v25;
    struct s_141ba5500_36 *v26;
    struct class_1462b03e0 *v29;
    struct class_1462b03e0 *v30;
    struct s_1407e3090_0 *v32;
    struct s_141ba5500_37 *v33;
    struct s_141ba5500_38 *v36;
    uint8_t v37;
    struct s_141ba5500_39 *v38;
    uint32_t local_190;
    uint8_t local_18c[36];
    uint128_t local_168;
    uint128_t local_158;
    uint8_t local_148[32];

    v1 = ((char *)(a2)) + 4;
    if (*(uint32_u *)v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)(((char *)(a2)) + 8);
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 == 0x1ffff) {
        v4 = 0;
    } else {
        v5 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v5 != NULL) {
            v6 = v5->f0x30_32;
            v7 = *(uint32_u *)(v5->f0x28_64 + (v3 << 2));
            v4 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v5->f0x8_32 * (uint32_t)v3 + v5->f0x0_64 : 0;
        } else {
            v4 = 0;
        }
    }
    v8 = (struct s_141ba5500_33 *)sub_145d28ad0(a1->f0x9c_32, v4);
    v9 = v8 == NULL;
    if (!v9 && (v8->f0xc_8 & 2) != 0) {
        return;
    }
    *(uint64_u *)&local_18c[28] = a3;
    v10 = (struct s_144fa06b0_0 *)a5;
    *(uint64_u *)&local_18c[20] = a4;
    if (v10 == NULL) {
        v11 = 0;
    } else if ((uint8_t)sub_145311e80(v10) == 0) {
        v11 = 0;
    } else {
        sub_144fa06a0(v10, local_148);
        if (*(uint32_u *)v1 == 0) goto L_b35;
        v11 = *(uint128_t *)local_148;
    }
    local_190 = (uint32_t)a6 << 7;
    v12 = 0;
    do {
        v13 = *(uint32_u *)(((char *)(a2)) + (v12 << 2) + 8);
        v14 = (uint64_t)v13 & 0x1ffff;
        if (v14 == 0x1ffff) goto continue_b19;
        v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) goto continue_b19;
        v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
        if (((v16 >> 17) & 0x3ff) != v13 >> 22) goto continue_b19;
        v17 = v15->f0x30_32;
        if ((v16 & v17) != v17) goto continue_b19;
        v18 = (void *)v15->f0x0_64;
        if (v18 == NULL) goto continue_b19;
        v19 = ((char *)(v18)) + (uint32_t)v14 * v15->f0x8_32;
        v20 = ((char *)(v19)) + 156;
        if (((uint64_t)(sub_144de6230(*(uint32_u *)v20))) != (uint64_t)a1) goto continue_b19;
        if (v9) {
            v21 = local_190;
        } else {
            v21 = ((v8->f0x4_32 >> 11) & 0x100) + local_190;
        }
        sub_141318fa0(a1, ((struct s_1400016d0_33 *)(v19)), ((void *)(*(uint64_u *)&local_18c[20])), *(uint64_u *)&local_18c[28], a5, v21);
        v22 = (struct s_141ba5500_35 *)a5;
        *(uint64_u *)&local_18c[12] = *(uint64_u *)&g_14ab7f658;
        if (v22 != NULL) {
            local_158 = v11;
            v23 = v22->f0x28_32;
            v24 = (uint64_t)v23 & 0x1ffff;
            if (v24 == 0x1ffff) {
                v25 = NULL;
            } else {
                v26 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v23 >> 17) & 0x1f) << 3))));
                if (v26 == NULL) {
                    v25 = NULL;
                } else {
                    v27 = *(uint32_u *)(v26->f0x28_64 + (v24 << 2));
                    v28 = v26->f0x30_32;
                    v25 = (struct s_144ef3fe0_0 *)((((v23 >> 22) ^ ((v27 >> 17) & 0x3ff)) | ((v27 & v28) ^ v28)) != 0 ? 0 : v26->f0x8_32 * (uint32_t)v24 + v26->f0x0_64);
                }
            }
            ((struct class_1462324e0 *)((struct class_1462324e0 *)local_148))->ctor(a1, ((struct s_1400016d0_33 *)(v19)), v25, ((uint64_t)(&local_158)), 0);
            v29 = ((struct class_1462b03e0 *)(*(ptr_u *)&local_18c[12]));
            v29->vt->vf1(v29, local_148, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
            sub_1459916d0(((struct s_1400016d0_33 *)(v19)), ((struct s_1459916d0_1 *)(*(uint64_u *)&local_18c[20])), ((struct s_1401013c0_1 *)(a5)), 0);
        } else {
            local_168 = v11;
            ((struct class_1462324e0 *)((struct class_1462324e0 *)local_148))->ctor(a1, ((struct s_1400016d0_33 *)(v19)), 0, ((uint64_t)(&local_168)), 1);
            v30 = ((struct class_1462b03e0 *)(*(ptr_u *)&local_18c[12]));
            v30->vt->vf1(v30, local_148, 0);
            ((struct class_146209880 *)((struct class_146209880 *)local_148))->dtor();
        }
        v31 = ((char *)(v19)) + 48;
        if (*(uint8_t *)v31 == 3) {
            v32 = (struct s_1407e3090_0 *)sub_1453df200(3);
            if (v32 == NULL) goto continue_b19;
            v33 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abbe7d8));
            v34 = (uint32_t)(((uint64_t)v19 - v33->f0x0_64) / v33->f0x8_32) & 0x1ffff;
            v35 = *(uint32_u *)(v33->f0x28_64 + (v34 << 2));
            *(ptr_u *)local_148 = local_18c;
            *(ptr_u *)&local_148[8] = (void *)sub_142b62c20;
            *(ptr_u *)&local_148[16] = (void *)sub_140ac0700;
            *(uint32_u *)&local_18c[4] = v34 + ((v35 << 5) & 0xffc00000) + 0x60000;
            *(uint32_u *)&local_18c[8] = 0;
            *(ptr_u *)&local_148[24] = (void *)sub_140004380;
            sub_1407e3090(v32, ((struct s_1400016d0_33 *)(v19)), 0x86618e11, local_148);
            if (*(uint8_t *)v31 == 3) goto continue_b19;
        }
        if ((uint8_t)sub_14003eee0(*(uint32_u *)v20, a1) == 0) {
            v36 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v37 = *(uint8_t *)v31;
            v38 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v37 << 3))));
            v39 = (uint32_t)(((uint64_t)a1 - v36->f0x0_64) / v36->f0x8_32) & 0x1ffff;
            v40 = (uint32_t)(((uint64_t)v19 - v38->f0x0_64) / v38->f0x8_32) & 0x1ffff;
            v41 = *(uint32_u *)(v38->f0x28_64 + ((uint64_t)v40 << 2));
            *(uint32_u *)local_18c = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v39 << 2)) & 0xfffe0000) | v39;
            *(ptr_u *)local_148 = local_18c;
            *(ptr_u *)&local_148[8] = (void *)sub_14305b950;
            *(ptr_u *)&local_148[16] = (void *)sub_14236c450;
            *(ptr_u *)&local_148[24] = (void *)sub_140004380;
            *(uint32_u *)&local_18c[4] = (((uint32_t)v37 & 0x1f) << 17) | v40 | ((v41 << 5) & 0xffc00000);
            ((void * (*)(FD_ANYARGS))sub_1402e5b80)(4, local_148, __noarg);
        }
    continue_b19:
        v12 = v12 + 1;
    } while (v12 < *(uint32_u *)v1);
L_b35:
    if (!v9) {
        v8->f0xc_8 = v8->f0xc_8 | 2;
    }
    return;
}
