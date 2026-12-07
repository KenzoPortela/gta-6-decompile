#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ed660.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_140057810.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/peds/peds_1402d96d0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/camera/camera_14203cac0.h"
#include "americas/src/sub_story/game/camera/camera_14203cb30.h"
#include "americas/src/sub_story/game/camera/camera_14203cba0.h"
#include "americas/src/sub_story/game/audio/audio_1422b2820.h"
#include "americas/src/sub_story/game/peds/peds_142fdb200.h"
#include "americas/src/sub_story/game/weapons/weapons_143602150.h"
#include "americas/src/sub_story/game/weapons/weapons_1436021d0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

uint64_t class_14647a620::vf3(struct s_1402d9960_2 *a2, struct s_1418ed660_2 *a3)
{
    uint64_t v1, v7, v8, v11;
    void *v2;
    struct s_1418ed660_32 *v3;
    uint32_t v4, v5, v10;
    int32_t v6;
    struct s_1418ed660_33 *v9;
    uint32_t local_5c;
    uint8_t local_58[16];
    uint8_t local_48[32];

    v1 = ((uint64_t)(sub_1418ed790(this, ((struct s_1400704c0_1 *)(a2->f0x20_64)))));
    v2 = (void *)this->vt->vf9(this, a2, *(uint32_u *)v1);
    if (__builtin_expect(!!(v2 == NULL), 0)) {
        return (uint64_t)v2;
    }
    local_5c = 0;
    v3 = (struct s_1418ed660_32 *)sub_1418ed860(v2);
    if (__builtin_expect(!!(v3 != NULL), 0)) {
        sub_140019da0(v3->f0x8_32, local_48);
        v4 = *(uint32_u *)local_48;
        local_5c = v4;
        v5 = a3->f0xc8_32;
        a3->f0xc8_32 = v5 + 1;
        v6 = v5;
        v7 = 152;
        v8 = v4;
    } else {
        v9 = (struct s_1418ed660_33 *)sub_1418ed7f0(v2);
        if (v9 != NULL) {
            local_5c = v9->f0x8_32;
        }
        *(ptr_u *)local_48 = local_58;
        *(ptr_u *)&local_48[8] = (void *)sub_143602150;
        *(ptr_u *)local_58 = a2;
        *(ptr_u *)&local_58[8] = &local_5c;
        *(ptr_u *)&local_48[16] = (void *)sub_1408d04c0;
        *(ptr_u *)&local_48[24] = (void *)sub_140004380;
        VCALL(v2, 15)(v2, local_48, sub_1408d04c0);
        v10 = a3->f0x94_32;
        a3->f0x94_32 = v10 + 1;
        v8 = local_5c;
        v6 = v10;
        v7 = 100;
    }
    v11 = v7 + (uint64_t)a3 + (int64_t)v6 * 12;
    *(uint32_u *)v11 = v8;
    *(uint32_u *)(v11 + 4) = 0xe4df46d5;
    *(uint8_t *)(v11 + 8) = 0;
    v2 = (void *)((struct class_14647d1b0 *)((struct class_14647d1b0 *)((uint64_t)this + 64)))->vf1(a2, a3, v8);
    return (uint64_t)v2;
}

void *sub_1418ed790(struct class_14647a620 *a1, struct s_144e6e530_1 *a2)
{
    uint16_t v1;
    void *v2;
    uint64_t v3;
    struct class_146600350 *v4;

    v1 = a1->f0x38_16;
    if (v1 == 0) {
        return ((char *)((void *)a1)) + 40;
    }
    v2 = (void *)a1->f0x30_64;
    v3 = (uint32_t)v1 << 4;
    do {
        v4 = ((struct class_146600350 *)(*(ptr_u *)v2));
        if (v4 == NULL) goto continue_b4;
        if ((uint8_t)sub_14519fae0(v4, a2) != 0) {
            return ((char *)(v2)) + 8;
        }
    continue_b4:
        v2 = ((char *)(v2)) + 16;
        v3 = v3 - 16;
    } while (v3 != 0);
    return ((char *)((void *)a1)) + 40;
}

void *sub_1418ed7f0(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_142fdcd10;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (__builtin_expect(!!(v1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0xf11195d7)   != 0 ? v1 : 0);
    }
    return v2;
}

void *sub_1418ed860(void *a1)
{
    uint64_t v1;
    void *v2;
    uint8_t local_29;
    uint8_t local_28[32];

    *(ptr_u *)local_28 = &local_29;
    *(ptr_u *)&local_28[8] = (void *)sub_1436021d0;
    *(ptr_u *)&local_28[16] = (void *)sub_1422b2820;
    local_29 = 1;
    *(ptr_u *)&local_28[24] = (void *)sub_140004380;
    v1 = VCALL(a1, 14)(a1, local_28, sub_140004380, sub_1422b2820);
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = (void *)(((uint8_t (*)(FD_ANYARGS))VCALL(v1, 3))(v1, 0x9b1f0758)   != 0 ? v1 : 0);
    } else {
        v2 = NULL;
    }
    return v2;
}

uint64_t class_14647d1b0::vf1(struct s_1402d9960_2 *a2, struct s_1418ed660_2 *a3, uint32_t a4)
{
    struct s_1418ed8d0_33 *v1;
    uint8_t v2;
    void *v3, *v11, *v15, *v17;
    struct s_1418ed8d0_34 *v4;
    uint32_t v5, v10, v13, v14, v16, v18;
    struct s_1418ed8d0_36 *v6, *v8;
    int32_t v7;
    uint64_t v9, v12;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    a3->f0x1b0_32 = this->f0x10_32;
    a3->f0x1b4_32 = this->f0x18_32;
    a3->f0x1b8_32 = this->f0x14_32;
    a3->f0x1bc_32 = this->f0x1c_32;
    a3->f0x1c0_32 = this->f0x20_32;
    a3->f0x200_32 = this->f0x28_32;
    a3->f0x204_8 = this->f0x24_8;
    a3->f0x8_8 = 1;
    v1 = (struct s_1418ed8d0_33 *)sub_144f96a30(*(uint64_u *)(a2->f0x20_64 + 136));
    v2 = 1;
    if (v1 == NULL) {
        v3 = NULL;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (v3 != NULL) {
            v4 = (struct s_1418ed8d0_34 *)sub_14203cac0(v3);
            if (v4 != NULL) {
                a3->f0x1b0_32 = v4->f0x8_32;
            }
            v1 = (struct s_1418ed8d0_33 *)sub_14203cb30(v3);
            if (v1 != NULL) {
                v5 = *(uint32_u *)(((char *)((void *)v1)) + 8);
                a3->f0x1b8_32 = v5;
                v1 = (struct s_1418ed8d0_33 *)(uint64_t)v5;
            }
            v2 = 0;
        }
    }
    v6 = (struct s_1418ed8d0_36 *)this->f0x8_64;
    if (v6 != NULL) {
        v1 = (struct s_1418ed8d0_33 *)VCALL(v6, 1)(v6, a2, a3, a4);
        if (this->f0x28_32 == 1) {
            if (a3->f0x1d4_32 == 0) {
                v7 = a3->f0x94_32;
                v8 = (struct s_1418ed8d0_36 *)this->f0x8_64;
                if (v7 == 0) {
                    v9 = 0;
                } else {
                    v10 = v8->f0xc_32;
                    v11 = ((char *)((void *)a3)) + 100;
                    v12 = ((int64_t)v7 << 2) + ((int64_t)v7 << 3);
                    while (*(uint32_u *)(((char *)(v11)) + 4) != v10) {
                        if (v12 == 12) {
                            v9 = 0;
                            goto L_b17;
                        }
                        v11 = ((char *)(v11)) + 12;
                        v12 = v12 - 12;
                    }
                    v9 = *(uint32_u *)v11;
                }
            L_b17:
                VCALL(v8, 4)(v8, &local_3c, a2, v9);
                v13 = local_3c;
                a3->f0x1d4_32 = v13;
                if (v2 != 0) {
                    v1 = (struct s_1418ed8d0_33 *)(uint64_t)v13;
                } else {
                    v1 = (struct s_1418ed8d0_33 *)sub_14203cba0(v3);
                    if (v1 != NULL) {
                        v14 = *(uint32_u *)(((char *)((void *)v1)) + 8);
                        a3->f0x1d0_32 = v14;
                        v1 = (struct s_1418ed8d0_33 *)(uint64_t)v14;
                    }
                }
            }
        }
    }
    v15 = (void *)this->f0x30_64;
    if (v15 != NULL) {
        VCALL(v15, 1)(v15, &local_40, a2);
        v16 = local_40;
        if (__builtin_expect(!!(v16 == 0), 0)) {
            v1 = (struct s_1418ed8d0_33 *)(uint64_t)v16;
        } else {
            a3->f0x1b0_32 = v16;
            v1 = (struct s_1418ed8d0_33 *)(uint64_t)v16;
        }
    }
    v17 = (void *)this->f0x38_64;
    if (v17 != NULL) {
        VCALL(v17, 1)(v17, &local_44, a2);
        v18 = local_44;
        if (__builtin_expect(!!(v18 == 0), 0)) {
            v1 = (struct s_1418ed8d0_33 *)(uint64_t)v18;
        } else {
            a3->f0x1b8_32 = v18;
            v1 = (struct s_1418ed8d0_33 *)(uint64_t)v18;
        }
    }
    return (uint64_t)v1;
}
