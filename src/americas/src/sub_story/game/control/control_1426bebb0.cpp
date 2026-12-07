#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1426bebb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/script/script_140886360.h"
#include "americas/src/sub_story/game/text/text_1408866d0.h"
#include "americas/src/sub_story/game/script/script_140886720.h"
#include "americas/src/sub_story/game/vfx/vfx_14185b0a0.h"
#include "americas/src/sub_story/game/vfx/vfx_14250a140.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"

uint64_t class_1462868d0::vf56(struct class_1463b7370 *a2, struct s_140886cc0_0 *a3)
{
    struct s_1426bebb0_32 *v1;
    uint32_t v2, v6, v7, v8, v11, v13, v16, v17;
    uint64_t v3, v5, v14;
    struct s_1426bebb0_36 *v4;
    uint8_t v9;
    struct s_1426bebb0_35 *v10;
    struct s_1426bebb0_33 *v12;
    struct s_1426bebb0_34 *v15;
    void *v18, *v19;

    a3->f0x0_32 = 5;
    v1 = (struct s_1426bebb0_32 *)this->vt->vf61(this);
    v2 = a2->f0x118_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    if (v5 != (uint64_t)v1) {
        if (v1 == NULL) {
            v8 = 0x1ffff;
        } else {
            v9 = v1->f0x30_8;
            v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v9 << 3))));
            v11 = (uint32_t)(((uint64_t)v1 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
            v8 = (((uint32_t)v9 & 0x1f) << 17) | v11 | ((*(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) << 5) & 0xffc00000);
        }
        a2->f0x118_32 = v8;
    }
    a2->f0xe3_8 = a2->f0xe3_8 | 4;
    a2->f0x16c_8 = a2->f0x16c_8 | 4;
    v12 = (struct s_1426bebb0_33 *)sub_1408866d0(this);
    if (v12 != NULL) {
        if ((uint8_t)sub_144e3fa30(v12->f0x9c_32) != 0) {
            a2->f0x16c_32 = a2->f0x16c_32 | 0x118;
        }
        sub_140886cc0(a3, v12);
    }
    v13 = a2->f0x130_32;
    v14 = (uint64_t)v13 & 0x1ffff;
    if (v14 == 0x1ffff) {
        return v14;
    }
    v15 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v13 >> 17) & 0x1f) << 3))));
    if (v15 == NULL) {
        return v14;
    }
    v16 = *(uint32_u *)(v15->f0x28_64 + (v14 << 2));
    if (((v16 >> 17) & 0x3ff) != v13 >> 22) {
        return v14;
    }
    v17 = v15->f0x30_32;
    if ((v16 & v17) == v17) {
        v18 = (void *)v15->f0x0_64;
        if (v18 != NULL) {
            v14 = (uint32_t)v14 * v15->f0x8_32;
            v19 = ((char *)(v18)) + v14;
            if (*(uint8_t *)(((char *)(v19)) + 48) == 2) {
                return sub_14185b0a0(a3, ((struct s_1400016d0_33 *)(v19)));
            }
        }
    }
    return v14;
}
