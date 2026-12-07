#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141a254e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/physics/physics_14010fb80.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/frontend/frontend_141618320.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/renderer/renderer_145359a10.h"

void sub_141a254e0(struct s_141a254e0_0 *a1)
{
    struct s_140872830_3 *v1;
    struct s_141a254e0_32 *v2;
    uint64_t v3, v7;
    struct s_141a254e0_33 *v4;
    struct s_141a254e0_34 *v5;
    struct s_141a254e0_35 *v6;
    uint32_t v8;
    struct s_1450cb0e0_0 *v9;
    uint128_t local_1b8;
    uint8_t local_1a0[56];
    uint64_t local_168;
    uint64_t local_68;

    v1 = (struct s_140872830_3 *)sub_14041e240(a1->f0x328_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141a254e0_32 *)a1->f0x10_64;
    v3 = ((uint64_t)(sub_144fdf400(v2->f0x9c_32)));
    if (v3 != 0) {
        v4 = (struct s_141a254e0_33 *)sub_145359a10(((void *)(v3 + 816)));
        if (v4 != NULL && v4->f0x40_32 == 233) {
            v2 = (struct s_141a254e0_32 *)sub_140b5c2a0(v4->f0x70_32);
        }
    }
    v5 = (struct s_141a254e0_34 *)a1->f0x8d0_64;
    if (v5 == NULL) {
        v6 = NULL;
    } else {
        v6 = (struct s_141a254e0_35 *)sub_144ed0b20(v5->f0xc_32);
    }
    if (v2 == NULL) {
        return;
    }
    v7 = sub_144ead9e0(*(uint32_u *)(v2->f0x20_64 + 612));
    if (v6 == NULL) {
        return;
    }
    if ((uint8_t)v7 == 0) {
        return;
    }
    if ((uint8_t)sub_144fe0120(v1, v2, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) == 0) {
        v8 = v6->f0x50_32;
        local_1b8 = *(uint128_t *)(((char *)((void *)v6)) + 16);
        ((struct class_146274330 *)((struct class_146274330 *)&local_168))->ctor_2(v2, v1, &local_1b8, v8);
        sub_140dbdf50(((struct s_140185da0_0 *)(local_1a0)));
        sub_140dbe000(((struct class_14625c0a0 *)(&local_168)), ((struct s_140057960_0 *)(local_1a0)));
        local_168 = (uint64_t)&g_1467149b0;
        v9 = (struct s_1450cb0e0_0 *)local_68;
        if (v9 != NULL) {
            sub_1450cb0e0(v9, &local_68);
        }
        local_68 = 0;
        ((struct class_146209880 *)((struct class_146209880 *)&local_168))->dtor();
    }
    return;
}

struct class_146274330 *class_146274330::ctor_2(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3, void *a4, uint32_t a5)
{
    uint32_t v1;
    uint128_t local_48;
    uint8_t local_38[16];

    v1 = a5;
    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146274330_vtbl *)((void *)&g_146274330));
    *(uint128_t *)(((char *)((void *)this)) + 304) = *(uint128_t *)a4;
    this->f0x140_32 = v1;
    this->f0x10_32 = 200;
    this->f0x6e_16 = 0;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    return this;
}
