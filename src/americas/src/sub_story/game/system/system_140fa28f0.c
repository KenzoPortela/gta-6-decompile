#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140fa28f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_140054850.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7520.h"
#include "americas/src/sub_story/game/audio/audio_14043b580.h"
#include "americas/src/sub_story/game/network/network_1407d7f30.h"
#include "americas/src/sub_story/game/network/network_1407d8140.h"
#include "americas/src/sub_story/game/network/network_1407d81a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1452febe0.h"

struct s_140fa2ac0_0 *sub_140fa28f0(struct s_140fa28f0_0 *a1, uint64_t a2, uint64_t a3)
{
    struct s_140fa28f0_32 *v1;
    uint64_t v2, v3, v4, v5, v8, v15, v21, v22;
    bool v6;
    uint32_t v7, v13, v14, v17, v18, v20;
    void *v9, *v16, *v19, *v23;
    struct s_140fa2ac0_0 *v10;
    struct s_140fa28f0_33 *v11;
    uint16_t v12;
    uint64_t local_38;
    uint64_t local_30;

    v1 = *(ptr_u *)&g_1474558f8;
    if (v1->f0xc_32 == v1->f0x10_32) {
        __trap("bp");
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0xfffffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0xffffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
                a3 = (uint32_t)a3;
            }
            sub_140fa2ac0(v10, a2, a3);
            v11 = *(ptr_u *)&g_1474558f8;
            local_38 = (uint64_t)v10;
            v12 = ((uint64_t)v10 - v11->f0x0_64) / v11->f0x8_32;
            v13 = a1->f0x4_32;
            if (v13 == a1->f0x0_32) {
                v14 = v13 >> 1;
                ((void (*)(FD_ANYARGS))sub_1452febe0)(a1, (v13 > 1 ? v14 : 1) + v13, (uint8_t)v14);
                v15 = a1->f0x4_32;
            } else {
                v15 = v13;
            }
            v16 = (void *)a1->f0x8_64;
            a1->f0x4_32 = v15 + 1;
            *(uint16_u *)(v16 + ((uint64_t)(uint32_t)v15 << 1)) = v12;
            v17 = a1->f0x14_32;
            if (v17 == a1->f0x10_32) {
                v18 = (v17 > 1 ? v17 >> 1 : 1) + v17;
                v19 = (void *)sub_144d9c140(8, (uint64_t)v18 << 3);
                v20 = a1->f0x14_32;
                if (v20 != 0) {
                    memcpy(v19, a1->f0x18_64, (uint64_t)v20 << 3);
                }
                v21 = a1->f0x18_64;
                if (v21 != 0) {
                    sub_144d9c130(v21);
                }
                a1->f0x18_64 = (uint64_t)v19;
                a1->f0x10_32 = v18;
                v22 = a1->f0x14_32;
            } else {
                v22 = v17;
                v19 = (void *)a1->f0x18_64;
            }
            a1->f0x14_32 = v22 + 1;
            *(ptr_u *)(v19 + ((uint64_t)(uint32_t)v22 << 3)) = v10;
            v23 = (void *)a1 + 80;
            local_30 = sub_1400f7520(*(uint8_t *)((void *)v10 + 16), *(uint64_u *)((void *)v10 + 56));
            sub_1407d81a0(v23, &local_30, &local_38);
            return v10;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}

struct s_140fa2ac0_0 *sub_140fa2ac0(struct s_140fa2ac0_0 *a1, uint64_t a2, uint16_t a3)
{
    *(uint128_t *)a1 = 0;
    a1->f0x18_64 = 0;
    a1->f0x20_32 = 0;
    sub_1407d8140(a1, a2, 1, a3);
    return a1;
}
