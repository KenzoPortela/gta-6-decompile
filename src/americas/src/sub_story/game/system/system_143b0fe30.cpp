#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143b0fe30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/renderer/renderer_1403c9020.h"
#include "americas/src/sub_story/game/renderer/renderer_14047eb00.h"
#include "americas/src/sub_story/game/scene/scene_140537370.h"
#include "americas/src/sub_story/game/scene/scene_1405373e0.h"
#include "americas/src/sub_story/game/network/network_14079e350.h"
#include "americas/src/sub_story/game/scene/scene_140dd2a90.h"
#include "americas/src/sub_story/game/scene/scene_140dd2ba0.h"
#include "americas/src/sub_story/game/control/control_141399940.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t sub_143b0fe30(struct s_143b0fe30_0 *a1)
{
    uint32_t v1, v7, v15;
    uint16_t v2, v22;
    uint64_t v3, v10, v11, v12, v13, v16, v19, v20, v21, v23, v24, v25, v26;
    void *v4, *v5, *v8, *v17, *v18;
    v256_t v6;
    struct s_143b0fe30_32 *v9;
    bool v14;
    uint64_t local_b8;
    uint8_t local_98[12];
    uint8_t local_80[60];

    sub_140dd2ba0(((struct s_140dd2ba0_0 *)(local_80)));
    sub_14079e350(((struct s_140008d40_0 *)(local_80)), ((void *)("  ")));
    *(uint32_u *)&local_80[52] = 0xffffffff;
    *(uint32_u *)&local_80[24] = 0x41000000;
    ((struct class_14655c360 *)((struct class_14655c360 *)&local_b8))->ctor();
    local_b8 = (uint64_t)&g_14655cca0;
    *(uint64_u *)local_98 = 0;
    *(uint32_u *)&local_98[8] = 0;
    if (a1->f0x8_32 != 0) {
        v1 = 0;
        do {
            v2 = *(uint16_u *)&local_98[8];
            if (v2 == *(uint16_u *)&local_98[10]) {
                sub_140dd2a90(((struct s_140dd2a90_0 *)(local_98)), (uint64_t)v2 + 16, v2);
                v3 = *(uint16_u *)&local_98[8];
            } else {
                v3 = v2;
            }
            v4 = *(ptr_u *)local_98;
            *(uint16_u *)&local_98[8] = v3 + 1;
            v5 = ((char *)(v4)) + ((uint32_t)(uint16_t)v3 << 6);
            sub_14047eb00(((struct s_140008d40_0 *)(v5)), ((struct s_140008d40_0 *)(local_80)));
            v6 = *(v256_u *)&local_80[16];
            v7 = v1 + 1;
            *(v256_u *)(((char *)(v5)) + 28) = *(v256_u *)&local_80[28];
            *(v256_u *)(((char *)(v5)) + 16) = v6;
            v1 = v7;
        } while (v1 < a1->f0x8_32);
    }
    v8 = (void *)sub_144e3bfa0(((void *)(a1->f0x0_64)));
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_1492ab4c0));
    v10 = v9->f0x20_64;
    for (;;) {
        if ((uint32_t)v10 == 0x1fffe) break;
        v11 = (uint64_t)(uint32_t)v10 << 2;
        v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
        v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
        v14 = v10 == v13;
        if (v10 == v13) {
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) break;
            v18 = ((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            *(ptr_u *)v18 = (void *)&g_146535f50;
            *(uint128_u *)(((char *)(v18)) + 8) = 0;
            sub_145290d80(v8, v18);
            VCALL(v18, 3)(v18, &local_b8, a1->f0x0_64);
            if (a1->f0x8_32 != 0) {
                v19 = 0;
                v20 = 61;
                do {
                    v19 = v19 + 1;
                    v21 = *(uint64_u *)(((char *)(v18)) + 16) + v20;
                    *(uint8_t *)v21 = *(uint8_t *)v21 | 1;
                    v20 = v20 + 64;
                } while (v19 < a1->f0x8_32);
            }
            local_b8 = (uint64_t)&g_14655cca0;
            v22 = *(uint16_u *)&local_98[10];
            if (v22 == 0) {
                ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_80,   &v23);
                return v23;
            }
            v24 = *(uint64_u *)local_98;
            v25 = (uint32_t)v22 << 6;
            v26 = 0;
            do {
                sub_1403c9020(((struct s_140008d40_0 *)(v24 + v26)));
                v26 = v26 + 64;
            } while (v25 != v26);
            if (v24 != 0) {
                sub_144d9c130(v24);
            }
            ((uint128_t (*)(FD_ANYARGS))sub_1403c9020)(local_80,   &v23);
            return v23;
        }
        v10 = v14 ? v10 : v13;
    }
    __trap("bp");
}
