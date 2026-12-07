#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141759740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_1405ca2f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ac7c50.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/scene/scene_143d1a070.h"
#include "americas/src/sub_story/game/scene/scene_143d1a310.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/task/ai_144fe8850.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

int32_t sub_141759740(struct s_141759740_0 *a1)
{
    uint64_t rsi;
    void *v1, *v4, *v7, *v8, *v15;
    uint64_t v2, v5;
    struct s_141759740_32 *v3;
    uint32_t v6, v11, v14;
    struct s_141759740_34 *v9;
    struct s_141759740_35 *v10;
    struct s_143d1a310_1 *v12, *v13;
    struct s_1450cb0e0_0 *v16;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (void *)a1->f0x28_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = a1->f0x8_64;
    v3 = (struct s_141759740_32 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v1, 44)(v1))), 0x3e34681f);
    if (v3 == NULL) {
        return 0;
    }
    if ((*(uint8_t *)(v3->f0x48_64 + 30) & 8) == 0) {
        return 0;
    }
    v4 = (void *)(v2 & 0xfffffffffffffff0);
    v5 = sub_140ac7e00(((struct s_1400016d0_33 *)(v4)));
    v6 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v5 == 0) {
        return v6;
    }
    v7 = ((char *)(v4)) + 156;
    if ((uint8_t)sub_141759900(*(uint32_u *)v7) == 0) {
        return v6;
    }
    v8 = (void *)a1->f0x28_64;
    v9 = (struct s_141759740_34 *)sub_144dd9c70(((struct class_146629d10 *)(VCALL(v8, 44)(v8))), 0x2c719ad);
    if (v9 != NULL && (*(uint8_t *)(v9->f0x48_64 + 30) & 8) != 0) {
        if ((uint8_t)sub_144ec33c0(((struct s_1400016d0_33 *)(v4))) != 0) goto L_b8;
    }
    v10 = (struct s_141759740_35 *)sub_144eb3750(*(uint32_u *)v7);
    if (v10 != NULL) {
        v11 = v10->f0x9c_32;
        if (sub_144da6540(v11) != 0) {
            v12 = (struct s_143d1a310_1 *)sub_144fe8850(v11);
            if (v12 == NULL) {
                v13 = (struct s_143d1a310_1 *)sub_143d1a070(v10);
                if (v13 != NULL) {
                    sub_143d1a310(((struct s_1400016d0_33 *)(v4)), v13);
                }
            } else {
                sub_143d1a310(((struct s_1400016d0_33 *)(v4)), v12);
            }
        }
    }
L_b8:
    v14 = *(uint32_u *)&g_14abbef40;
    v15 = ((char *)((void *)a1)) + 48;
    if (v14 - (uint32_t)sub_144ec34a0(v15, 14) <= 1000) {
        return v6;
    }
    sub_1451245a0(v15, 14, *(uint32_u *)&g_14abbef40);
    ((struct class_146263e20 *)((struct class_146263e20 *)&local_158))->ctor(((struct s_1400016d0_33 *)(v4)));
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    local_158 = (uint64_t)&g_1467149b0;
    v16 = (struct s_1450cb0e0_0 *)local_58;
    if (v16 != NULL) {
        sub_1450cb0e0(v16, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return v6;
}

int8_t sub_141759900(uint32_t a1)
{
    bool v1;

    v1 = sub_144eb3750(a1) != 0;
    return v1;
}

struct class_146263e20 *class_146263e20::ctor(struct s_1400016d0_33 *a2)
{
    struct s_141759920_1 *v1;
    uint128_t local_38;
    uint8_t local_28[16];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146263e20_vtbl *)((void *)&g_146263e20));
    this->f0x10_32 = 176;
    if (a2->f0x30_8 == 2) {
        v1 = (struct s_141759920_1 *)sub_144eb3750(a2->f0x9c_32);
        a2 = v1 != NULL ? v1 : a2;
    }
    local_38 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_38, local_28);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_28, a2, 0);
    return this;
}
