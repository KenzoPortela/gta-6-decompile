#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a12580.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140068c00.h"
#include "americas/src/sub_story/game/audio/audio_1400792d0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

int8_t sub_140a12580(struct s_140a12580_0 *a1, uint64_t a2, uint64_t a3)
{
    bool v1, v7;
    struct s_140a12580_33 *v2;
    uint64_t v3, v4, v5, v6, v9, v15, v18;
    uint32_t v8, v14, v23, v24, v27, v28;
    void *v10, *v16, *v21, *v22, *v25, *v26;
    struct s_140a12580_32 *v11, *v17, *v20;
    struct s_140a12580_34 *v12;
    uint16_t v13;
    struct s_140a12580_35 *v19;

    if (a1->f0x110_64 == 0) {
        return 0;
    }
    v1 = a1->f0x148_64 == 0;
    if ((v1 & ((uint8_t)a3 ^ 1)) != 0) {
        return 0;
    }
    if (v1) {
        v2 = *(ptr_u *)&g_1477be8c0;
        v3 = v2->f0x20_64;
        for (;;) {
            if ((uint32_t)v3 == 0x1fffe) break;
            v4 = (uint64_t)(uint32_t)v3 << 2;
            v5 = (*(uint32_u *)(v2->f0x28_64 + v4) & 0x1ffff) | (v3 & 0xffffffff00000000);
            v6 = atomic_cas64((uint64_t)&v2->f0x20_64, v3, v5);
            v7 = v3 == v6;
            if (v3 == v6) {
                v8 = atomic_add32((uint64_t)&v2->f0x10_32, 1);
                v9 = v2->f0x28_64 + v4;
                *(uint32_u *)v9 = *(uint32_u *)v9 | v2->f0x30_32;
                v10 = (void *)v2->f0x0_64;
                if (v10 == NULL) break;
                v11 = v10 + v2->f0x8_32 * (uint32_t)v3;
                if (v2->f0x18_64 != 0) {
                    sub_14004c030(v2, v11);
                }
                v12 = (struct s_140a12580_34 *)a1->f0x110_64;
                if (v12 == NULL) {
                    *(uint128_u *)v11 = 0;
                } else {
                    v13 = v12->f0x98_16;
                    v11->f0x0_64 = 0;
                    v11->f0xc_32 = v13;
                    v14 = (uint32_t)((uint64_t)v13 + 31) >> 5;
                    *(uint32_u *)((void *)v11 + 8) = v14;
                    if (v13 != 0) {
                        v15 = v14 << 2;
                        v16 = (void *)sub_144f97130(v15);
                        v11->f0x0_64 = (uint64_t)v16;
                        if (v14 != 1) {
                            memset(v16, 0, v15);
                        } else {
                            *(uint32_u *)v16 = 0;
                        }
                    }
                }
                a2 = (uint32_t)a2;
                a3 = (uint32_t)a3;
                v17 = (struct s_140a12580_32 *)atomic_cas64((uint64_t)&a1->f0x148_64, 0, (uint64_t)v11);
                if (-(uint64_t)v17 == 0) goto L_b3;
                v18 = v11->f0x0_64;
                if (v18 != 0) {
                    sub_144d9c130(v18);
                }
                *(uint128_u *)v11 = 0;
                v19 = *(ptr_u *)&g_1477be8c0;
                sub_1455060a0(v19, v11);
                if (v19->f0x18_64 == 0) goto L_b3;
                sub_140189080(v19, v11);
                goto L_b3;
            }
            v3 = v7 ? v3 : v6;
        }
        __trap("bp");
    }
L_b3:
    v20 = (struct s_140a12580_32 *)a1->f0x148_64;
    if (v20->f0xc_32 > (uint32_t)a2) {
        if ((uint8_t)a3 == 0) {
            v21 = (void *)v20->f0x0_64;
            v22 = v21 + ((uint64_t)((uint32_t)a2 >> 5) << 2);
            v23 = *(uint32_u *)v22;
            v24 = (uint32_t)a2 & 0x1f;
            *(uint32_u *)v22 = v23 & ~shl32(1, v24);
            return lshr32(v23, v24) & 1;
        }
        v25 = (void *)v20->f0x0_64;
        v26 = v25 + ((uint64_t)((uint32_t)a2 >> 5) << 2);
        v27 = *(uint32_u *)v26;
        v28 = (uint32_t)a2 & 0x1f;
        *(uint32_u *)v26 = v27 | shl32(1, v28);
        return !(lshr32(v27, v28) & 1);
    }
    return 0;
}
