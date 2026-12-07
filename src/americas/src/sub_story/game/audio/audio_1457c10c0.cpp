#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c10c0.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/script/script_140196350.h"
#include "americas/src/sub_story/game/renderer/alphaOit.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041a40.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144041b70.h"
#include "americas/src/sub_story/game/system/system_144ecc7f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14501f4a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"

uint64_t class_14658db60::vf7(struct s_140196350_32 *a2)
{
    struct s_1457c10c0_32 *v1;
    uint64_t v2, v11, v12, v13, v15;
    struct s_1457c10c0_33 *v3;
    uint32_t v4, v5, v7, v8, v9, v10;
    uint8_t v6;
    uint16_t v14;
    struct class_14663bde0 *v16;
    struct class_14658db40 *v17;
    uint64_t local_90;
    uint8_t local_88[8];
    uint8_t local_76[14];
    uint8_t local_68[37];

    v1 = (struct s_1457c10c0_32 *)this->f0x268_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1457c10c0_33 *)v1->f0x8_64;
        v5 = a2->f0x0_32;
        v4 = a2->f0x4_32;
        v6 = (v1->f0x12_8 >> 1) & 0xf;
        v7 = lshr32((uint32_t)v3->f0x38_16, v6);
        v8 = lshr32((uint32_t)v3->f0x3a_16, v6);
        v9 = v7 + (v7 == 0);
        v10 = v8 + (v8 == 0);
        if (__builtin_expect(!!(v9 * v10 < v4 * v5), 1)) {
            v1 = NULL;
            v11 = 0;
        } else if (v9 != v5 || v10 != v4) {
            *(uint64_u *)local_88 = 0;
            sub_14501f4a0(((struct s_1403441f0_0 *)(local_76)), 20, (uint16_t)v5, (uint16_t)v4, 1, 0, 255, 1, 1);
            v12 = ((uint32_t)v3->f0xc_16 & 0xfff) * v3->f0x8_32;
            v13 = sub_144ecc8f0(v3);
            *(uint128_t *)local_68 = 0;
            *(uint64_u *)&local_68[16] = v13;
            *(uint64_u *)&local_68[24] = v12;
            *(uint32_u *)&local_68[32] = 0;
            *(uint8_t *)&local_68[36] = 0;
            local_90 = 0;
            v1 = (struct s_1457c10c0_32 *)sub_140cc2520(0, &local_90, 0, ((struct s_140164db0_1 *)(local_76)), ((uint64_t)(local_88)), 1, ((uint64_t)(local_68)), 72, 0, 0);
            v11 = this->f0x268_64;
        } else {
            v14 = atomic_add16((uint64_t)&v1->f0x10_16, 1);
            v11 = 0;
        }
        v15 = a2->f0x0_64;
        v16 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_88 = 72;
        *(uint64_u *)local_68 = v15;
        v17 = (struct class_14658db40 *)v16->vt->vf14__purecall(v16, this, 88, local_88);
        ((struct class_14658db40 *)(v17))->ctor(((struct class_146568df0 *)(this->f0x78_64)), local_68);
        v2 = (uint8_t)((struct class_14658db40 *)(v17))->sub_1457c1280(v1, v11) != 0 ? (uint64_t)v17 : 0;
    }
    return v2;
}

int8_t class_14658db40::sub_1457c1280(void *a2, uint64_t a3)
{
    if (a2 != NULL) {
        this->f0x50_64 = a3;
        this->f0x48_64 = (uint64_t)a2;
        this->f0x30_32 = 2;
    }
    return a2 != NULL;
}

struct class_14658db40 *class_14658db40::ctor(struct class_146568df0 *a2, void *a3)
{
    this->f0x8_32 = 1;
    this->f0x20_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 16) = 0;
    this->vt = ((struct class_14658db40_vtbl *)((void *)&g_146597c00));
    if (a2 != NULL) {
        sub_14503e5b0(a2);
    }
    this->f0x28_64 = (uint64_t)a2;
    this->f0x30_32 = 0;
    this->f0x40_64 = 0;
    this->f0x34_64 = *(uint64_u *)a3;
    this->vt = ((struct class_14658db40_vtbl *)((void *)&g_14658db40));
    *(uint128_u *)(((char *)((void *)this)) + 72) = 0;
    return this;
}
