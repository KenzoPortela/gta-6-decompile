#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184c8b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/peds/peds_1409962c0.h"
#include "americas/src/sub_story/game/stats/stats_140d8f5d0.h"
#include "americas/src/sub_story/game/audio/audio_1411b95f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14139e950.h"
#include "americas/src/sub_story/game/network/network_14184cad0.h"
#include "americas/src/sub_story/game/network/network_14184cc30.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/audio/audio_1457c1d00.h"
#include "americas/src/sub_story/game/audio/audio_1458f1990.h"

uint64_t class_146409f00::vf31()
{
    struct s_14184c8b0_32 *v1;
    struct s_14184c8b0_34 *v2;
    uint16_t v3, v6;
    uint64_t v4;
    struct s_14184c8b0_33 *v5;
    struct s_14184cc30_0 *v7;

    sub_144ecf9d0(((struct class_1463ca1c0 *)(this)));
    v1 = (struct s_14184c8b0_32 *)this->f0x10_64;
    if (v1 != NULL) {
        sub_1411b96e0(v1->f0x9c_32, 24, 0);
    }
    ((struct class_146408de0 *)((struct class_146408de0 *)this))->vf31();
    if (this->f0x440_64 != 0) {
        v2 = (struct s_14184c8b0_34 *)sub_1453b9a20(((struct class_1466dff70 *)(((char *)((void *)this)) + 1064)));
        if (v2 != NULL) {
            v3 = this->f0x438_16;
            if (v3 != 0) {
                v4 = 0;
                do {
                    sub_1453b5fd0(v2->f0x1790_32, ((void *)(v2->f0x1798_64)), *(uint32_u *)(this->f0x430_64 + (v4 << 2)), this->f0x440_64);
                    v4 = v4 + 1;
                } while (v3 != v4);
            }
        }
    }
    this->f0x438_16 = 0;
    this->f0x448_64 = 0;
    v5 = (struct s_14184c8b0_33 *)sub_144fdf400(*(uint32_u *)(this->f0x10_64 + 156));
    if (v5 != NULL) {
        sub_140996500(v5);
        v6 = atomic_and16((uint64_t)&v5->f0x14_16, 0xff7f);
    }
    if (this->f0x938_32 != 0) {
        sub_1457c1d00(&g_148764658, ((char *)((void *)this)) + 2360);
    }
    sub_14184ca10(this);
    v7 = (struct s_14184cc30_0 *)sub_144dd79f0(*(uint32_u *)(this->f0x10_64 + 156));
    if (v7 != NULL) {
        if ((uint8_t)sub_1451565c0(this->f0x570_32, this->f0x588_32) != 0) {
            sub_14184cc30(v7, ((struct class_1461bf888 *)(((char *)((void *)this)) + 1328)));
        }
    }
    return ((uint64_t)(sub_144ecf9b0()));
}

void sub_14184ca10(struct class_146409f00 *a1)
{
    struct s_1458f1990_0 *v1;
    uint64_t v2, v3;
    uint8_t local_118[232];

    if ((uint8_t)sub_144da4370(a1->f0x5fc_16) != 0) {
        v1 = (struct s_1458f1990_0 *)sub_140d90cc0(((struct class_1461f5dd0 *)(((char *)((void *)a1)) + 1472)));
        if (v1 != NULL) {
            if ((uint8_t)sub_1458f1990(v1) == 0) {
                sub_140d92eb0(((struct s_140c13470_0 *)(local_118)), 6, 13);
                *(uint32_u *)&local_118[228] = a1->f0x6e4_32;
                v2 = *(uint64_u *)&g_146df5b88;
                v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
                *(uint64_u *)&g_146df5b88 = v3;
                *(float_u *)&local_118[104] = f32_fma((float)(int32_t)((uint32_t)v3 & 0x7fff), 0.0027466659f, 30.0f);
                *(uint8_t *)&local_118[82] = 1;
                *(uint8_t *)&local_118[98] = 1;
                sub_140d93a80(((struct s_1400016d0_33 *)(a1->f0x10_64)), ((struct s_140d93a80_1 *)(local_118)));
            }
        }
    }
    return;
}
