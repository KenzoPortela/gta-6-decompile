#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140275bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/camera/camera_1400beae0.h"
#include "americas/src/sub_story/game/camera/camera_1400bec80.h"
#include "americas/src/sub_story/game/scene/scene_1400f0220.h"
#include "americas/src/sub_story/game/audio/audio_1400f36f0.h"
#include "americas/src/sub_story/game/system/system_140afe9c0.h"
#include "americas/src/sub_story/game/task/ai_140eeb470.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144f47bd0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451408a0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146514a70::vf38()
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140275bc0_32 *v1;
    uint64_t v2, v3, v6, v7;
    struct s_140275bc0_33 *v4;
    struct s_140275bc0_34 *v5;
    uint8_t local_88[16];
    uint8_t local_78[64];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r12;
    local_28 = rsi;
    local_30 = rdi;
    local_38 = rbx;
    *(ptr_u *)&local_88[8] = local_78;
    *(uint64_u *)local_88 = 4;
    v1 = (struct s_140275bc0_32 *)this->f0x70_64;
    if (v1->f0x4_32 == 0) {
        return;
    }
    v2 = 0;
    v3 = (uint64_t)local_88;
    do {
        v4 = ((struct s_140275bc0_33 *)(*(ptr_u *)(((char *)((void *)v1)) + (v2 << 3) + 8)));
        if (v4->f0x38_32 == -1) goto continue_b7;
        if ((uint8_t)sub_144f48c60(v4->f0x8c_8) == 0 || (this->f0x5d_8 & 8) == 0) goto continue_b7;
        v5 = (struct s_140275bc0_34 *)v4->f0x50_64;
        if (v5 != NULL) {
            v6 = (uint32_t)v5->f0x6c_16 * 48;
            __chkstk();
            v3 = v3 - v6;
            sub_1451408a0(v4, ((uint64_t)(local_88)), v3);
            v1 = (struct s_140275bc0_32 *)this->f0x70_64;
        }
    continue_b7:
        v2 = v2 + 1;
    } while (v2 < v1->f0x4_32);
    v7 = *(uint64_u *)&local_88[8];
    *(uint32_u *)&local_88[4] = 0;
    if ((uint64_t)local_78 != v7 && v7 != 0) {
        sub_144d9c130(v7);
    }
    return;
}

uint64_t sub_140275ca0(void *a1)
{
    return sub_140275cb0(a1);
}

uint64_t sub_140275cb0(void *a1)
{
    return ((uint8_t (*)(FD_ANYARGS))VCALL(a1, 0))(a1, 0xd7ded83c)   != 0 ? (uint64_t)a1 : 0;
}

struct class_1463e2020 *class_1463e2020::ctor_6()
{
    this->f0x8_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 24) = 0;
    this->f0x28_64 = 0;
    this->f0x30_32 = 0xd7ded83c;
    this->vt = ((struct class_1463e2020_vtbl *)((void *)&g_1463e2020));
    this->f0x10_32 = 45;
    return this;
}

void class_146515190::vf38(struct s_140275d10_1 *a2, uint8_t a3)
{
    struct s_140275d10_32 *v1;
    uint64_t v2, v4, v11, v13;
    uint8_t v3;
    struct s_140275d10_34 *v5;
    float v6;
    void *v7, *v9, *v10, *v14, *v17;
    uint32_t v8, v12, v15, v16;
    uint32_t local_80;
    uint8_t local_7c[20];

    v1 = (struct s_140275d10_32 *)a2->f0x848_64;
    *(ptr_u *)&local_7c[12] = a2;
    v2 = ((uint64_t)(sub_14515d910(v1->f0x9c_32)));
    v3 = v1->f0x30_8;
    *(uint64_u *)&local_7c[4] = v2;
    if (v3 != 2) {
        return;
    }
    v4 = this->f0x70_64 + 4;
    if (this->f0x124_32 != *(uint32_u *)v4) {
        return;
    }
    this->f0x1fc_32 = 0;
    v5 = ((struct s_14003eee0_32 *)(*(ptr_u *)&g_14908f860));
    if (v5 == NULL || v5->f0x14_32 == 0) {
        v6 = 1.0f;
    } else {
        v7 = *(ptr_u *)&g_14ab83ec0;
        v8 = *(uint32_u *)v5->f0x18_64;
        if (((v7 == NULL) | (v8 == 0)) != 0) {
            v6 = 1.0f;
        } else {
            v9 = ((char *)(v7)) + v8;
            if (*(uint8_t *)(((char *)(v9)) + 25) != 1) {
                v6 = 1.0f;
            } else {
                v6 = *(float_u *)(*(uint64_u *)(((char *)(v9)) + 16) + 148);
            }
        }
    }
    if (*(uint32_u *)v4 == 0) {
        ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf38(); return;
    }
    v10 = ((char *)((void *)this)) + 520;
    v11 = 0;
    do {
        v12 = this->f0x1fc_32;
        if (v12 != this->f0x1f8_32) {
            v13 = v12;
            v14 = (void *)this->f0x200_64;
        } else {
            v15 = (v12 < 2 ? 1 : v12 >> 1) + v12;
            if (v15 < 5) {
                v16 = v12;
                v14 = v10;
            } else {
                v14 = (void *)sub_144d9c140(4, (uint64_t)v15 << 2);
                v16 = this->f0x1fc_32;
            }
            v17 = (void *)this->f0x200_64;
            if (v16 != 0) {
                memcpy(v14, v17, (uint64_t)v16 << 2);
                v17 = (void *)this->f0x200_64;
            }
            if (((v17 == NULL) | (v10 == v17)) == 0) {
                sub_144d9c130(((uint64_t)(v17)));
            }
            this->f0x200_64 = (uint64_t)v14;
            this->f0x1f8_32 = v15;
            v13 = this->f0x1fc_32;
        }
        this->f0x1fc_32 = v13 + 1;
        *(uint32_u *)(((char *)(v14)) + ((uint64_t)(uint32_t)v13 << 2)) = 0x3f800000;
        if (a3 != 0) {
            if ((uint8_t)sub_140afed70(((struct class_146514a70 *)(this)), (uint32_t)v11, ((char *)((void *)this)) + 384, ((char *)((void *)this)) + 388) == 0) goto continue_b25;
        }
        *(uint32_u *)local_7c = 0x3f800000;
        local_80 = 0x3f800000;
        if (this->f0x180_f32 > 0.0f) {
            if (this->f0x184_f32 > 0.0f) {
                sub_140eeb470(this, ((struct s_1400e7bc0_33 *)(*(uint64_u *)&local_7c[4])), ((struct s_140afe9c0_1 *)(*(uint64_u *)&local_7c[12])), (uint32_t)v11, a3, ((uint64_t)(local_7c)), ((uint64_t)(&local_80)));
            }
        }
        if (v11 < this->f0x1fc_32) {
            *(float_u *)(this->f0x200_64 + (v11 << 2)) = v6 * as_f32(local_80);
        }
    continue_b25:
        v11 = v11 + 1;
    } while (v11 < *(uint32_u *)(this->f0x70_64 + 4));
    ((struct class_146514a70 *)((struct class_146514a70 *)this))->vf38(); return;
}
