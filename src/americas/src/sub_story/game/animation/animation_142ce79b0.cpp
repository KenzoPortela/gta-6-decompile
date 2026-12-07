#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142ce79b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/audio/audio_14087ac80.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/physics/physics_14139f6b0.h"
#include "americas/src/sub_story/game/control/control_14160d980.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/animation/animation_142ce7930.h"
#include "americas/src/sub_story/game/task/ai_1434f0e00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

uint64_t class_146359cb0::vf20(struct s_14055b390_1 *a2)
{
    void *v1, *v5, *v16, *v17, *v19, *v22;
    uint32_t v2, v4, v6, v14;
    struct s_142ce79b0_32 *v3;
    uint64_t v7, v9, v10, v11, v12, v15, v20, v21;
    struct s_142ce79b0_33 *v8;
    bool v13;
    uint16_t v18;
    struct s_1450cb0e0_0 *v23;
    struct s_1450cb0e0_0 *v24;
    struct s_1450cb0e0_0 *v25;
    uint8_t local_678[21];
    uint64_t local_638;
    uint8_t local_448[20];
    uint8_t local_428[232];
    uint64_t local_288;
    uint8_t local_280[560];

    v1 = (void *)a2->f0x108_64;
    v2 = *(uint32_u *)v1;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v4 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)(v2 & 0x1ffff) << 2));
    if ((~v4 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v4 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    if (v3->f0x0_64 == 0) {
        return 0;
    }
    v5 = ((char *)(v1)) + 64;
    if ((uint8_t)sub_145311e80(((struct s_1401013c0_1 *)(v5))) == 0) {
        return 0;
    }
    sub_145072400(((struct s_1400ff690_0 *)(local_678)), ((struct s_1404e9720_34 *)(v5)));
    *(uint8_t *)&local_678[20] = *(uint8_t *)&local_678[20] | 1;
    ((struct class_1466e0030 *)((struct class_1466e0030 *)&local_638))->ctor_3(((struct s_140007b80_0 *)(&g_14a954e40)), ((struct s_1404e9720_34 *)(local_678)), 0);
    v6 = this->f0x24_32;
    *(uint32_u *)&local_428[228] = v6;
    *(uint32_u *)&local_280[556] = 0xffffffff;
    *(uint8_t *)&local_280[365] = this->f0x20_8;
    *(uint8_t *)&local_280[376] = this->f0x28_8;
    *(uint32_u *)&local_280[316] = v6;
    *(uint8_t *)&local_280[372] = 0;
    *(uint8_t *)&local_280[364] = 0;
    *(uint32_u *)&local_448[16] = 0x471c4000;
    sub_1411f2c10(((struct class_1464029b0 *)(local_428)));
    v7 = *(uint64_u *)&g_14a955128;
    *(uint8_t *)&local_428[112] = 0;
    *(uint64_u *)&local_428[136] = v7;
    *(uint64_u *)&local_428[120] = 0;
    *(uint32_u *)&local_428[160] = 0xbf800000;
    *(uint32_u *)&local_428[152] = 0;
    *(uint8_t *)&local_428[176] = 0;
    *(uint8_t *)&local_428[192] = 0;
    sub_14087ac80(((struct class_1466e16d8 *)(local_448)), 1);
    sub_1405bd790(((struct class_1466e16d8 *)(local_448)), ((struct s_1401013c0_1 *)(local_678)));
    v8 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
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
            ((struct class_146414ec0 *)((struct class_146414ec0 *)v17))->ctor_6(((struct s_140f21460_2 *)(&local_638)));
            local_638 = (uint64_t)&g_1466e1680;
            v18 = *(uint16_u *)&local_280[18];
            if (v18 != 0) {
                v19 = *(ptr_u *)&local_280[8];
                v20 = (uint32_t)v18 << 3;
                v21 = 0;
                do {
                    v22 = ((char *)(v19)) + v21;
                    v23 = ((struct s_1400016d0_33 *)(*(ptr_u *)v22));
                    if (v23 != NULL) {
                        sub_1450cb0e0(v23, v22);
                    }
                    v21 = v21 + 8;
                    *(uint64_u *)v22 = 0;
                } while (v20 != v21);
                if (v19 != NULL) {
                    sub_144d9c130(((uint64_t)(v19)));
                }
            }
            v24 = ((struct s_1400016d0_33 *)(*(ptr_u *)local_280));
            if (v24 != NULL) {
                sub_1450cb0e0(v24, local_280);
            }
            *(uint64_u *)local_280 = 0;
            v25 = (struct s_1450cb0e0_0 *)local_288;
            if (v25 == NULL) {
                return (uint64_t)v17;
            }
            sub_1450cb0e0(v25, &local_288);
            return (uint64_t)v17;
        }
        v9 = v13 ? v9 : v12;
    }
    __trap("bp");
}
