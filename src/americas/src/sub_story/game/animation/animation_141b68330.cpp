#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141b68330.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/system/system_14011d5f0.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/control/control_1412c9820.h"
#include "americas/src/sub_story/game/control/control_1412c9930.h"
#include "americas/src/sub_story/game/frontend/frontend_141694e30.h"
#include "americas/src/sub_story/game/animation/animation_1418d46e0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void sub_141b68330(struct s_141b68330_0 *a1, struct s_141b68330_1 *a2, struct s_140872830_2 *a3, struct s_141b68330_3 *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9)
{
    uint32_t v1, v3, v4, v5, v7, v9, v15, v17, v18;
    bool v2;
    uint64_t v6, v10, v11, v12, v14;
    struct s_141b68330_32 *v8;
    void *v13;
    struct s_141b68330_33 *v16;
    struct s_141b68330_34 *v19;
    struct s_1450cb0e0_0 *v20;
    uint64_t local_198;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    local_198 = (uint64_t)a4;
    v1 = a1->f0x124_32;
    if (v1 != 0) {
        if ((uint32_t)sub_144dc06c0(v1) < 50) {
            return;
        }
    }
    v2 = a4 == NULL;
    if (v2) {
        a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
        v3 = a2->f0x4_32;
        if (v3 == a2->f0x0_32) {
            return;
        }
        v4 = v3;
        v5 = 0x1ffff;
    } else {
        v6 = sub_144ef6280(a4->f0x9c_32);
        if (v6 != 0) {
            if ((*(uint8_t *)(v6 + 146) & 4) != 0 || (*(uint8_t *)(v6 + 286) & 4) != 0) {
                return;
            }
        }
        a1->f0x124_32 = *(uint32_u *)&g_14abbef40;
        v7 = a2->f0x4_32;
        if (v7 == a2->f0x0_32) {
            return;
        }
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v9 = (uint32_t)(((uint64_t)a4 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v4 = v7;
        v5 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    v10 = (uint64_t)v4 << 2;
    if (v4 != 0) {
        v11 = 0;
        for (;;) {
            if (*(uint32_u *)(((char *)((void *)a2)) + v11 + 8) == v5) {
                return;
            }
            v11 = v11 + 4;
            if (v10 == v11) break;
        }
    }
    v12 = a9;
    v13 = (void *)a8;
    a2->f0x4_32 = v4 + 1;
    v14 = (uint64_t)a2 + v10 + 8;
    *(uint32_u *)v14 = 0x1ffff;
    if (v2) {
        v15 = 0x1ffff;
    } else {
        v16 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v17 = (uint32_t)(((uint64_t)a4 - v16->f0x0_64) / v16->f0x8_32) & 0x1ffff;
        v15 = (*(uint32_u *)(v16->f0x28_64 + ((uint64_t)v17 << 2)) & 0xfffe0000) | v17;
    }
    *(uint32_u *)v14 = v15;
    sub_141b68570(a3, &a5, &local_198, v13, v12, ((uint64_t)(&a6)), ((uint64_t)(&a7)));
    v18 = a4->f0x9c_32;
    if ((uint8_t)sub_144e23920(v18) != 0) {
        return;
    }
    v19 = (struct s_141b68330_34 *)sub_1450f21c0(v18);
    if (v19 == NULL) {
        return;
    }
    if ((uint8_t)sub_144ead4e0(v19->f0x8_64, ((void *)(v19->f0x28_64))) == 0) {
        return;
    }
    ((struct class_14626f710 *)((struct class_14626f710 *)&local_158))->ctor_2(a3, a4);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    local_158 = (uint64_t)&g_1467149b0;
    v20 = (struct s_1450cb0e0_0 *)local_58;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return;
}

void sub_141b68570(struct s_141b68570_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7)
{
    void *v1, *v2, *v3;
    struct class_146531d60 *v4;
    uint64_t v5, v10;
    uint32_t v6, v7, v9, v11, v13;
    uint128_t v8;
    struct s_141b68570_32 *v12;
    uint32_t local_6c;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (void *)a7;
    v2 = (void *)a6;
    v3 = (void *)a5;
    v4 = (struct class_146531d60 *)sub_140871a00();
    if (v4 == NULL) {
        v5 = a1->f0x9c_32;
        v4 = NULL;
    } else {
        v6 = *(uint32_u *)v1;
        v7 = *(uint32_u *)v2;
        v8 = *(uint128_t *)a4;
        v9 = *(uint32_u *)a2;
        v10 = *(uint64_u *)a3;
        local_58 = *(uint128_t *)v3;
        local_68 = v8;
        if (v10 == 0) {
            v11 = 0x1ffff;
        } else {
            v12 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
            v13 = (uint32_t)((v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v11 = (*(uint32_u *)(v12->f0x28_64 + ((uint64_t)v13 << 2)) & 0xfffe0000) | v13;
        }
        local_6c = v11;
        ((struct class_146212a90 *)((struct class_146212a90 *)v4))->ctor(v9, &local_6c, &local_68, ((uint64_t)(&local_58)), v7, v6, 0);
        v4->vt = ((struct class_146531d60_vtbl *)((void *)&g_146531d60));
        v4->f0x10_32 = 102;
        v5 = a1->f0x9c_32;
    }
    sub_140871790(v5, v4); return;
}

struct class_14626f710 *class_14626f710::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_14626f710_vtbl *)((void *)&g_14626f710));
    this->f0x10_32 = 172;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
