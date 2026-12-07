#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1406e5430.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_140008bd0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1406e3d60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e404f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1456d1f70.h"

int32_t sub_1406e5430(uint32_t a1, void *a2)
{
    uint64_t rbx;
    struct s_1406e5430_32 *v1;
    struct s_144e40a00_0 *v2;
    uint128_t v3, v4;
    uint16_t v5, v12;
    void *v6, *v10, *v14, *v16;
    uint64_t v7, v9, v11, v13, v17, v18;
    uint32_t v8, v15;
    uint128_t local_58;

    v1 = *(ptr_u *)&g_14abbe8c8;
    v2 = (struct s_144e40a00_0 *)sub_1450bb780(*(uint32_u *)(v1->f0x0_64 + (a1 & 0x1ffff) * v1->f0x8_32 + 156));
    if (v2 != NULL) {
        sub_144e40a00(v2, &local_58);
        v3 = local_58;
        v4 = v_fmul32x4(v3, v3);
        if (as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7))) > 0.25f) {
            v5 = *(uint16_u *)&g_14a0316f0;
            if (v5 == 0) {
                return 0;
            }
            v6 = *(ptr_u *)&g_14a0316e8;
            v7 = 4;
            v8 = 0;
            v9 = 0;
            v10 = NULL;
            v11 = 0;
            v12 = v5;
            do {
                if (*(uint8_t *)(v6 + v7) != 1) goto continue_b5;
                if (v8 != (uint32_t)v9) {
                    v13 = (uint32_t)v9;
                    v14 = v10;
                } else {
                    v13 = ((uint32_t)v9 < 2 ? 1 : (uint32_t)v9 >> 1) + (uint32_t)v9;
                    v14 = (void *)sub_144d9c140(1, v13);
                    if ((uint32_t)v9 != 0) {
                        memcpy(v14, v10, (uint32_t)v9);
                    }
                    if (v10 != NULL) {
                        sub_144d9c130(v10);
                    }
                }
                *(uint8_t *)(v14 + v8) = v11;
                v12 = *(uint16_u *)&g_14a0316f0;
                v6 = *(ptr_u *)&g_14a0316e8;
                v8 = v8 + 1;
                v9 = (uint32_t)v13;
                v10 = v14;
            continue_b5:
                v11 = v11 + 1;
                v7 = v7 + 24;
            } while (v11 < v12);
            if (v8 == 0) {
                v15 = 0;
            } else {
                if (v8 == 1) {
                    v16 = v10;
                } else {
                    v17 = *(uint64_u *)&g_146df5b88;
                    v18 = (uint64_t)(uint32_t)v17 * 0x5cdcfaa7 + (v17 >> 32);
                    *(uint64_u *)&g_146df5b88 = v18;
                    v16 = v10 + f32_to_i32_trunc((float)(int32_t)v8 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v18 & 0x7fff));
                }
                *(uint8_t *)a2 = *(uint8_t *)v16;
                v15 = (v9 & 0xffffffffffffff00) | 1;
            }
            if (v10 == NULL) {
                return v15;
            }
            sub_144d9c130(v10);
            return v15;
        }
    }
    *(uint8_t *)a2 = (uint8_t)sub_1456d1f70();
    return (rbx & 0xffffffffffffff00) | 1;
}
