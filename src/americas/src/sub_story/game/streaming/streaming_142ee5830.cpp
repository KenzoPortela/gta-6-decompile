#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142ee5830.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/streaming/streaming_1401035c0.h"
#include "americas/src/sub_story/game/streaming/streaming_140103600.h"
#include "americas/src/sub_story/game/renderer/renderer_1401036c0.h"
#include "americas/src/sub_story/game/peds/peds_1401eb240.h"
#include "americas/src/sub_story/game/network/network_1404dd080.h"
#include "americas/src/sub_story/game/stats/stats_1404e2f40.h"
#include "americas/src/sub_story/game/camera/camera_140531240.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b44d50.h"
#include "americas/src/sub_story/game/physics/physics_140bfe220.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb7410.h"
#include "americas/src/sub_story/game/peds/peds_140d2ff80.h"
#include "americas/src/sub_story/game/renderer/renderer_1413f4540.h"
#include "americas/src/sub_story/game/animation/animation_141fa3560.h"
#include "americas/src/sub_story/game/streaming/streaming_141fe59d0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144da42e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"
#include "americas/src/sub_story/game/streaming/streaming_1454164a0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_142ee5830(struct s_142ee5830_0 *a1, struct s_1454164a0_2 *a2, void *a3)
{
    struct s_142ee5830_33 *v1, *v3, *v6;
    uint64_t v2, v4, v5, v8, v9, v10, v11;
    struct class_146395130 *v7;
    struct s_142ee5830_35 *v12;
    struct s_142ee5830_36 *v13;
    uint32_t v14, v15, v16, v17, v24;
    void *v18, *v20, *v21, *v22, *v23;
    uint8_t v19;
    struct class_1462b03e0 *v25;
    uint8_t local_169;
    uint32_t local_168;
    uint32_t local_164;
    uint8_t local_160[53];
    uint8_t local_128[28];
    uint8_t local_108[208];

    v1 = (struct s_142ee5830_33 *)a1->f0x8_64;
    v2 = VCALL(v1, 1)(v1);
    if ((uint8_t)sub_1413f4ab0((uint32_t)v2) != 0) {
        v3 = (struct s_142ee5830_33 *)a1->f0x8_64;
        v4 = VCALL(v3, 1)(v3);
        v5 = sub_1401036c0((uint32_t)v4);
        if ((uint8_t)sub_142ec0660((uint32_t)v5) != 0) {
            v6 = (struct s_142ee5830_33 *)a1->f0x8_64;
            v7 = ((struct class_146395130 *)(*(ptr_u *)&g_14a922bd8));
            v8 = VCALL(v6, 1)(v6);
            v9 = sub_1401036c0((uint32_t)v8);
            v10 = ((uint64_t)(sub_140b44d50(v7, (uint32_t)v9)));
            if (v10 != 0) {
                v11 = v10 + 400;
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                }
                local_164 = *(uint32_u *)a3;
                sub_142ee5830(((struct s_142ee5830_0 *)(v11)), a2, &local_164);
            }
        }
    }
    v12 = ((struct s_1404dd080_0 *)(*(ptr_u *)(a1->f0x8_64 + 16)));
    v13 = (struct s_142ee5830_36 *)sub_140c59a70(v12->f0x60_32, ((void *)(v12->f0x68_64)), a2);
    if (v13 == NULL) {
        return;
    }
    ((struct class_146396a20 *)((struct class_146396a20 *)local_128))->ctor();
    local_169 = (uint8_t)sub_144da4370((__clobbered_rcx & 0xffffffffffffff00) | v13->f0x44_8);
    sub_141fe59d0(a1->f0x8_64, v13, ((struct class_146396a20 *)(local_128)), &local_169);
    v14 = *(uint32_u *)&local_128[24];
    v15 = *(uint32_u *)a3;
    if (v14 == v15) {
        return;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) != 0) {
        v16 = v14;
        v17 = v15;
    } else {
        sub_1455db994();
        v16 = *(uint32_u *)&local_128[24];
        v17 = *(uint32_u *)a3;
    }
    local_168 = v16;
    v18 = ((char *)((void *)v13)) + 32;
    v19 = local_169;
    *(uint32_u *)&local_128[24] = v17;
    v20 = (void *)v13->f0x38_64;
    v21 = ((char *)(v20)) + 8;
    v22 = *(ptr_u *)local_128;
    v23 = v20 != NULL ? v21 : (void *)&g_14671a1d0;
    v24 = *(uint32_u *)v23;
    *(uint64_u *)&local_160[8] = 0;
    *(uint32_u *)&local_160[16] = 0x5fc0cebb;
    *(uint8_t *)&local_160[20] = 0;
    *(ptr_u *)local_160 = (void *)&g_14655d1a0;
    *(uint128_u *)&local_160[24] = *(uint128_u *)v18;
    *(uint64_u *)&local_160[40] = VTCALL(v22, 1)(local_128, v21, v23);
    *(uint32_u *)&local_160[48] = v24;
    *(uint8_t *)&local_160[52] = v19;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if ((uint8_t)sub_140cb7410(((void *)(a1->f0x8_64)), v18) == 0) {
        sub_140d30530(((struct class_146393b60 *)(a1->f0x8_64)), local_108, ((struct class_14655d1a0 *)(local_160)), 2);
        ((struct class_146242670 *)((struct class_146242670 *)local_108))->ctor(VCALL(a1, 20)(a1), ((struct s_140007b80_0 *)(v18)), &local_168, ((uint64_t)(a3)));
        v25 = ((struct class_1462b03e0 *)(*(ptr_u *)&g_14ab7f658));
        v25->vt->vf1(v25, local_108, 0, &local_168);
        ((struct class_146209880 *)((struct class_146209880 *)local_108))->dtor();
    }
    *(ptr_u *)local_160 = (void *)&g_14655d1a0;
    ((struct class_14655d1a0 *)((struct class_14655d1a0 *)local_160))->vf1();
    return;
}
