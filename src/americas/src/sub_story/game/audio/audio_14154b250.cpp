#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14154b250.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1060.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/network/network_140d44340.h"
#include "americas/src/sub_story/game/system/system_1410161a0.h"
#include "americas/src/sub_story/game/audio/audio_1410aa2f0.h"
#include "americas/src/sub_story/game/system/system_14151d310.h"
#include "americas/src/sub_story/game/system/system_141f757f0.h"
#include "americas/src/sub_story/game/system/system_14246ef10.h"
#include "americas/src/sub_story/game/system/system_14246ef30.h"
#include "americas/src/sub_story/game/streaming/streaming_14550c740.h"

void sub_14154b250(struct s_14154b250_0 *a1, struct s_14154b250_1 *a2)
{
    uint32_t v1, v4, v5, v8, v9;
    uint64_t v2, v12;
    struct s_14154b250_32 *v3;
    uint8_t v6;
    struct s_14154b250_33 *v7;
    void *v10;
    struct s_14154b250_34 *v11;
    uint8_t local_40[32];

    if (a1->f0x140_32 != 1) {
        return;
    }
    v1 = a1->f0x29c_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5 && v3->f0x0_64 != 0) {
                    return;
                }
            }
        }
    }
    v6 = a2->f0x30_8;
    v7 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v6 << 3))));
    v8 = (uint32_t)(((uint64_t)a2 - v7->f0x0_64) / v7->f0x8_32) & 0x1ffff;
    v9 = (*(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2)) << 5) & 0xffc00000;
    a1->f0x29c_32 = (((uint32_t)v6 & 0x1f) << 17) | v8 | v9;
    ((struct class_1465fb480 *)((struct class_1465fb480 *)a1))->vf2((uint64_t)(v9));
    v10 = ((char *)((void *)a1)) + 336;
    ((struct class_1465fc210 *)((struct class_1465fc210 *)v10))->vf1(((struct s_14151d4c0_0 *)(a1)));
    sub_14151d310(((struct class_1465fc210 *)(v10)), ((struct s_1406bc060_32 *)(*(uint64_u *)(a1->f0x290_64 + 24))), 0);
    ((struct class_146300e48 *)((struct class_146300e48 *)local_40))->ctor_8();
    if ((uint8_t)sub_14550c740(((struct s_1400b3550_1 *)(a1->f0x290_64)), ((struct s_140050480_35 *)(local_40))) != 0) {
        sub_14101a010(((struct class_1465fc210 *)(v10)), ((struct class_146300e48 *)(local_40)));
    }
    v11 = (struct s_14154b250_34 *)a1->f0x290_64;
    if ((uint8_t)sub_1410ab780(v11) != 0) {
        v12 = a1->f0x3c8_64;
        if (v12 != 0) {
            sub_14246ef30(((struct s_14246ef10_0 *)(((char *)((void *)a1)) + 672)), v12, a2);
            return;
        }
    }
    sub_14246ef10(((struct s_14246ef10_0 *)(((char *)((void *)a1)) + 672)), v11);
    return;
}
