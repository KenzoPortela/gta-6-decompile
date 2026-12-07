#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14134b630.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_140110880.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/audio/audio_14045f6e0.h"
#include "americas/src/sub_story/game/network/network_14054ba30.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144ed3190.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffdb10.h"
#include "americas/src/sub_story/game/scene/scene_145046910.h"
#include "americas/src/sub_story/game/audio/audio_14528dc30.h"

int32_t class_1465f8110::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4, uint64_t a5)
{
    uint32_t v1, v2, v9;
    void *v3, *v6, *v7, *v8, *v12, *v13;
    struct s_14134b630_32 *v4;
    uint16_t v5;
    uint64_t v10, v14;
    struct s_144dd3390_0 *v11;
    uint8_t local_58[16];

    v1 = (uint32_t)((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (v1 != 0) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)this)) + 256;
        sub_14134b7d0(v3);
        v4 = (struct s_14134b630_32 *)sub_145046be0(((struct s_1404a5170_0 *)(this)));
        if (v4 == NULL) {
            return 20;
        }
        v5 = v4->f0xd6_16;
        if (v5 == 0xffff) {
            return 20;
        }
        v6 = *(ptr_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v4->f0x7e_8 * 0x8ad0 + 0x8ac0);
        if (v6 == NULL) {
            return 20;
        }
        v7 = ((char *)(v6)) + v5 * *(uint32_u *)&g_14ab73a8c;
        if ((*(uint8_t *)(((char *)(v7)) + 1594) & 0x20) != 0 || *(uint64_u *)(((char *)(v7)) + 800) == 0) {
            return 20;
        }
        v8 = (void *)this->f0x18_64;
        if (v8 == NULL) {
            return 20;
        }
        v9 = this->f0xfc_16;
        *(uint128_t *)local_58 = 0;
        v10 = v9 & 0x1ff;
        v11 = (struct s_144dd3390_0 *)sub_144ddb100(1);
        v12 = ((char *)(v8)) + v10;
        if ((uint8_t)sub_144ffdf80(v11, *(uint32_u *)v12, ((struct s_1412df150_1 *)(local_58))) == 0) {
            v2 = 20;
        } else {
            if ((uint8_t)sub_144dd33e0(((void *)(*(uint64_u *)local_58)), ((struct s_144dd3390_0 *)(*(uint64_u *)&local_58[8])), 60, 1) != 0) {
                this->f0xfa_8 = this->f0xfa_8 | 0x20;
            }
            v13 = ((char *)(v12)) + 4;
            if ((uint32_t)sub_144e66270(*(uint32_u *)v13) != 0) {
                v14 = sub_14528e070((uint8_t)*(uint32_u *)v13, ((struct class_1465f9120 *)(this)), a3, a4, a5);
                sub_144ed3190(((struct class_1465f9850 *)(this)), 0, ((void *)(v14)));
            }
            sub_14054ba30(v3, ((struct s_1404a5170_0 *)(this)), ((void *)(((uint32_t)this->f0xfc_16 & 0x1ff) + this->f0x18_64)), 0);
            v2 = 0;
        }
    }
    return v2;
}

void sub_14134b7d0(void *a1)
{
    uint32_t v1, v2;

    v1 = atomic_add32((uint64_t)&g_14764e2f8, 1);
    v2 = v1 + 1;
    *(uint32_u *)a1 = v2;
    return;
}
