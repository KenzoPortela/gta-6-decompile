#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1412638a0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a6c0.h"
#include "americas/src/sub_story/game/physics/physics_140c578c0.h"
#include "americas/src/sub_story/game/audio/audio_140d841d0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_141263af0.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b00.h"
#include "americas/src/sub_story/game/renderer/renderer_141263b30.h"
#include "americas/src/sub_story/game/renderer/renderer_141263be0.h"
#include "americas/src/sub_story/game/renderer/renderer_141263ea0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb81a0.h"
#include "americas/src/sub_story/game/camera/camera_14529f340.h"

void sub_1412638a0(struct class_14640f810 *a1)
{
    struct s_1412638a0_32 *v1;
    struct s_14529f360_0 *v2;
    uint128_t v3, v5;
    void *v4, *v16, *v17;
    struct s_1412638a0_34 *v6;
    struct s_1412638a0_35 *v7;
    struct s_1412638a0_33 *v8;
    uint64_t v9, v10, v11, v12, v15, v18;
    bool v13;
    uint32_t v14;
    uint128_t local_568;
    uint128_t local_558;
    uint8_t local_548[16];
    uint8_t local_538[237];
    uint8_t local_438[144];
    uint8_t local_3a8[858];

    v1 = (struct s_1412638a0_32 *)a1->f0x10_64;
    v2 = (struct s_14529f360_0 *)sub_144dd79f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    local_568 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_568, local_548);
    sub_141263af0(a1, *(uint32_u *)&local_548[8]);
    sub_14125bdf0(a1);
    v3 = *(uint128_t *)local_548;
    v4 = ((char *)((void *)a1)) + 528;
    v5 = v_fsub32x4(*(uint128_t *)v4, v3);
    if ((uint32_t)sub_140c57940(a1->f0xd0_32) == 1) {
        v6 = (struct s_1412638a0_34 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v6 != NULL) {
            v7 = (struct s_1412638a0_35 *)v6->f0x1eb0_64;
            if (v7 != NULL) {
                v7->f0x48a_8 = 1;
            }
        }
    }
    local_558 = v_fmuladd32x4(v5, u128(0x3f0000003f000000, 0x3f0000003f000000), v3);
    ((struct class_1465f6360 *)((struct class_1465f6360 *)local_538))->ctor(&local_558, 0.8f);
    sub_144fb81a0(((struct s_140030e40_0 *)(((char *)((void *)a1)) + 640)), local_3a8, 1);
    sub_141263b00(((struct s_1400f9670_36 *)(local_538)), v4, local_3a8);
    *(uint8_t *)&local_538[236] = *(uint8_t *)&local_538[236] | 0x11;
    ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->ctor_6(((struct s_141263ce0_1 *)(local_538)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_3a8[857] = 1;
    v9 = v8->f0x20_64;
    for (;;) {
        if ((uint32_t)v9 == 0x1fffe) break;
        v10 = (uint64_t)(uint32_t)v9 << 2;
        v11 = (*(uint32_u *)(v8->f0x28_64 + v10) & 0x1ffff) | (v9 & 0xffffffff00000000);
        v12 = atomic_cas64((uint64_t)&v8->f0x20_64, v9, v11);
        v13 = v9 == v12;
        if (v9 == v12) {
            v14 = atomic_add32((uint64_t)&v8->f0x10_32, 1);
            v15 = v8->f0x28_64 + v10;
            *(uint32_u *)v15 = *(uint32_u *)v15 | v8->f0x30_32;
            v16 = (void *)v8->f0x0_64;
            if (v16 == NULL) break;
            v17 = ((char *)(v16)) + v8->f0x8_32 * (uint32_t)v9;
            if (v8->f0x18_64 != 0) {
                sub_14004c030(v8, v17);
            }
            sub_140f20540(v2, ((struct class_1461bf888 *)(local_438)), ((struct class_14641c458 *)(local_3a8)));
            ((struct class_146417250 *)((struct class_146417250 *)v17))->ctor(((struct class_1461bf888 *)(local_438)));
            sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v17)), 0);
            ((struct class_14641c458 *)((struct class_14641c458 *)local_3a8))->dtor();
            *(ptr_u *)local_538 = (void *)&g_1465f6360;
            if (*(uint16_u *)&local_538[226] == 0) {
                return;
            }
            v18 = *(uint64_u *)&local_538[216];
            if (v18 == 0) {
                return;
            }
            sub_144d9c130(v18);
            return;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
