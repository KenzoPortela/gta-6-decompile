#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc52d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402bbcf0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/scene/scene_14100f6a0.h"
#include "americas/src/sub_story/game/text/text_1410fe9d0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/renderer/renderer_141259440.h"
#include "americas/src/sub_story/game/renderer/renderer_1413214e0.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/task/ai_142cc5250.h"
#include "americas/src/sub_story/game/scene/scene_142e04bc0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb210.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_1451e9e00.h"
#include "americas/src/sub_story/game/frontend/frontend_145800c80.h"

uint64_t class_146365f00::vf20(struct s_142cc52d0_1 *a2)
{
    struct s_142cc52d0_32 *v1;
    uint32_t v2, v13;
    uint64_t v3, v6, v8, v9, v10, v11, v14, v19, v20;
    struct s_142cc52d0_34 *v4;
    struct s_142cc52d0_35 *v5;
    struct s_142cc52d0_36 *v7;
    bool v12;
    void *v15, *v16, *v18, *v21;
    uint16_t v17;
    struct s_1450cb0e0_0 *v22;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    uint8_t local_4f8[16];
    uint8_t local_4e8[16];
    uint128_t local_4d8;
    uint128_t local_4c8;
    uint64_t local_4b8;
    uint8_t local_2c8[20];
    uint8_t local_2a8[237];
    uint64_t local_108;
    uint8_t local_100[36];

    v1 = (struct s_142cc52d0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x20_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    if (sub_144efb210(v2) == 0) {
        return 0;
    }
    v3 = ((uint64_t)(sub_144f200a0(*(uint32_u *)(a2->f0x108_64 + 104))));
    v4 = (struct s_142cc52d0_34 *)sub_14100fa50(v2);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_142cc52d0_35 *)sub_1410fe9d0(v4);
    if (v5 == NULL) {
        return 0;
    }
    sub_142e04bc0(v5, local_4e8, (uint32_t)(int8_t)v4->f0x118_8);
    if (this->f0x25_8 != 0 || v5->f0x101_8 == 1) {
        *(uint32_u *)local_4f8 = (uint32_t)sub_1451e9e50(v1->f0xf8_16, 2.5f, 3.5f, 0x7e73f371);
        *(uint32_u *)&local_4f8[12] = 1;
        *(uint64_u *)&local_4f8[4] = 0x23f000000;
    } else {
        *(uint128_u *)local_4f8 = *(uint128_t *)&g_14a954e40;
    }
    ((struct class_1466e1680 *)((struct class_1466e1680 *)&local_4b8))->ctor(((struct s_140007b80_0 *)(local_4f8)), local_4e8);
    *(uint32_u *)&local_100[32] = *(uint32_u *)&local_100[32] | 0x800002;
    sub_1405c23b0(((struct s_1405c23b0_0 *)(&local_4b8)), 0xaa5b6884);
    if (v3 == 0) {
        VCALL(v5, 15)(v5, local_4f8);
    } else {
        local_4c8 = *(uint128_t *)(v3 + 112);
        sub_144dc3790(&local_4c8, local_4f8);
    }
    *(uint32_u *)&local_2c8[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_2a8)));
    v6 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_2a8[112] = 0;
    *(uint64_u *)&local_2a8[136] = v6;
    *(uint64_u *)&local_2a8[120] = 0;
    *(uint32_u *)&local_2a8[160] = 0xbf800000;
    *(uint32_u *)&local_2a8[152] = 0;
    *(uint8_t *)&local_2a8[176] = 0;
    *(uint8_t *)&local_2a8[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_2c8)), 1);
    local_4d8 = *(uint128_t *)local_4f8;
    sub_14125bef0(((struct class_1466e16d8 *)(local_2c8)), &local_4d8);
    v7 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    *(uint8_t *)&local_2a8[236] = 0;
    v8 = v7->f0x20_64;
    for (;;) {
        if ((uint32_t)v8 == 0x1fffe) break;
        v9 = (uint64_t)(uint32_t)v8 << 2;
        v10 = (*(uint32_u *)(v7->f0x28_64 + v9) & 0x1ffff) | (v8 & 0xffffffff00000000);
        v11 = atomic_cas64((uint64_t)&v7->f0x20_64, v8, v10);
        v12 = v8 == v11;
        if (v8 == v11) {
            v13 = atomic_add32((uint64_t)&v7->f0x10_32, 1);
            v14 = v7->f0x28_64 + v9;
            *(uint32_u *)v14 = *(uint32_u *)v14 | v7->f0x30_32;
            v15 = (void *)v7->f0x0_64;
            if (v15 == NULL) break;
            v16 = ((char *)(v15)) + v7->f0x8_32 * (uint32_t)v8;
            if (v7->f0x18_64 != 0) {
                sub_14004c030(v7, v16);
            }
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v16))->ctor_21(((struct s_145800d60_1 *)(&local_4b8)));
            local_4b8 = (uint64_t)&g_1466e1680;
            v17 = *(uint16_u *)&local_100[18];
            if (v17 != 0) {
                v18 = *(ptr_u *)&local_100[8];
                v19 = (uint32_t)v17 << 3;
                v20 = 0;
                do {
                    v21 = ((char *)(v18)) + v20;
                    v22 = ((struct s_1400016d0_33 *)(*(ptr_u *)v21));
                    if (v22 != NULL) {
                        sub_1450cb0e0(v22, v21);
                    }
                    v20 = v20 + 8;
                    *(uint64_u *)v21 = 0;
                } while (v19 != v20);
                if (v18 != NULL) {
                    sub_144d9c130(((uint64_t)(v18)));
                }
            }
            v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_100));
            if (v23 != NULL) {
                sub_1450cb0e0(v23, local_100);
            }
            *(uint64_u *)local_100 = 0;
            v24 = (struct s_1450cb0e0_0 *)local_108;
            if (v24 == NULL) {
                return (uint64_t)v16;
            }
            sub_1450cb0e0(v24, &local_108);
            return (uint64_t)v16;
        }
        v8 = v12 ? v8 : v11;
    }
    __trap("bp");
}
