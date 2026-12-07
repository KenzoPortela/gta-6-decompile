#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14185f780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fba90.h"
#include "americas/src/sub_story/game/task/ai_1403e32e0.h"
#include "americas/src/sub_story/game/task/ai_1403e3370.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/camera/camera_1452bbea0.h"

int8_t class_146209ce0::vf40(struct s_140001440_32 *a2, struct s_1403e32e0_2 *a3)
{
    uint64_t r12;
    uint32_t v1, v2, v6, v9, v10, v13, v17, v18;
    struct s_14185f780_33 *v3;
    uint8_t v4, v5;
    uint64_t v7, v11, v12, v14, v16;
    struct s_14185f780_34 *v8;
    struct s_14185f780_36 *v15;
    struct s_14185f780_35 *v19;

    v1 = a3->f0x40_32;
    if (v1 == 56 || v1 == 75 || v1 == 57) {
        if ((this->f0xe8_8 & 4) != 0 && (this->f0xb3_8 & 1) != 0) {
            return 1;
        }
    }
    v2 = a2->f0x9c_32;
    v3 = (struct s_14185f780_33 *)sub_144da10f0(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        v4 = this->f0xb3_8;
        v5 = this->f0xe8_8;
        if ((uint8_t)sub_14185f9f0(v4, (uint32_t)((r12 & 0xffffffffffffff00) | v5), v2) != 0) {
            if (*(uint64_u *)(v3->f0x650_64 + 32) != 0) {
                return 1;
            }
        }
        if ((((v5 & 4) >> 2) & v4) == 1) {
            if ((uint8_t)sub_144e71090(v2) != 0) {
                if (sub_144f3ea40(((struct class_146628a10 *)(v3->f0x650_64)), 7) != 0) {
                    return 1;
                }
            }
        }
    }
    v6 = this->f0xb8_32;
    v7 = (uint64_t)v6 & 0x1ffff;
    if (__builtin_expect(!!(v7 != 0x1ffff), 0)) {
        v8 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3))));
        if (v8 != NULL) {
            v9 = v8->f0x30_32;
            v10 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
            v11 = (((v6 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v8->f0x8_32 * (uint32_t)v7 + v8->f0x0_64 : 0;
            if (v1 == 32 && v11 != 0) {
                if (*(uint8_t *)(v11 + 48) != 3) goto L_b15;
                if ((uint8_t)sub_144e238f0(*(uint32_u *)(v11 + 156)) == 0) goto L_b15;
                return 1;
            }
        }
    }
    if (v1 != 32) {
        return sub_1403e3370(this, a2, a3);
    }
L_b15:
    if ((this->f0xe8_8 & 4) != 0 && (this->f0xb3_8 & 1) != 0) {
        return 1;
    }
    v12 = ((uint64_t)(class_146209ce0__vf57(this)));
    v13 = a3->f0x58_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 != 0x1ffff) {
        v15 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
        if (v15 == NULL) {
            v16 = 0;
        } else {
            v17 = v15->f0x30_32;
            v18 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
            v16 = (((v13 >> 22) ^ ((v18 >> 17) & 0x3ff)) | ((v18 & v17) ^ v17)) == 0 ? v15->f0x8_32 * (uint32_t)v14 + v15->f0x0_64 : 0;
        }
    } else {
        v16 = 0;
    }
    if (v12 == v16) {
        return sub_1403e3370(this, a2, a3);
    }
    v19 = (struct s_14185f780_35 *)this->vf62();
    if (v19 == NULL) {
        return sub_1403e3370(this, a2, a3);
    }
    if ((*(uint8_t *)(sub_144fa1860(v19->f0x9c_32) + 3655) & 0x40) == 0) {
        return 1;
    }
    return sub_1403e3370(this, a2, a3);
}

int8_t sub_14185f9f0(uint8_t a1, uint64_t a2, uint32_t a3)
{
    uint64_t v1;
    uint8_t v2;

    v1 = sub_144e3fa30(a3);
    v2 = 1;
    if ((uint8_t)v1 == 0) {
        if (((((uint8_t)a2 & 4) >> 2) & a1) == 0 && ((((uint8_t)a2 & 0x20) >> 5) & a1) == 0) {
            v2 = (((uint8_t)a2 & 0x10) >> 4) & a1;
        }
    }
    return v2;
}

void *class_146209ce0::vf62()
{
    uint32_t v1, v4, v5;
    uint64_t v2;
    struct s_14185fa40_32 *v3;
    void *v6, *v7;

    v1 = this->f0xbc_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return NULL;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return NULL;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return NULL;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) == v5) {
        v6 = (void *)v3->f0x0_64;
        if (v6 != NULL) {
            v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
            if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
                return v7;
            }
        }
    }
    return NULL;
}
