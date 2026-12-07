#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14555acb0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/task/ai_1401338a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401da430.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/stats/stats_1421f8400.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

void sub_14555acb0(void)
{
    struct s_14555acb0_32 *v1;
    uint32_t v2, v4, v6, v9, v14, v18, v19, v20, v22, v24, v25, v27;
    uint64_t v3, v7, v10, v15, v16;
    void *v5, *v8, *v11, *v12, *v13;
    struct s_14555acb0_33 *v17;
    struct s_145560970_0 *v21;
    struct s_145560970_0 *v23;
    struct s_145560970_0 *v26;
    uint8_t local_120[48];
    uint8_t local_ec[4];
    uint8_t local_e8[32];
    uint8_t local_c8[32];
    uint8_t local_a8[32];
    uint8_t local_88[40];

    v1 = *(ptr_u *)&g_14712b5f0;
    v2 = v1->f0xc_32;
    if (v2 == 0) {
        return;
    }
    *(ptr_u *)&local_120[24] = v1;
    v3 = 0;
    v4 = v2;
    do {
        v5 = (void *)v1->f0x0_64;
        v6 = (uint32_t)v3 & 0xffffff;
        if (((v5 == NULL) | ((~*(uint32_u *)(v1->f0x28_64 + ((uint64_t)v6 << 2)) & v1->f0x30_32) != 0)) != 0) goto continue_b3;
        v7 = v6 * v1->f0x8_32;
        *(uint64_u *)&local_120[32] = v3;
        v8 = v5 + v7;
        v9 = *(uint32_u *)(v8 + 3096);
        *(ptr_u *)&local_120[40] = v8 + 80;
        v10 = 0;
        do {
            v11 = *(ptr_u *)&local_120[40];
            *(uint128_t *)local_88 = 0;
            *(uint64_u *)&local_88[32] = 0;
            *(uint64_u *)&local_88[16] = 5;
            *(uint32_u *)&local_88[8] = 4;
            *(uint32_u *)&local_88[24] = 1;
            v12 = v11 + v10 * 48;
            v13 = v12 + 4;
            if (*(uint32_u *)v13 == 0) {
                v14 = 0;
            } else {
                v15 = 0;
                v16 = 0;
                v14 = 0;
                do {
                    v17 = *(ptr_u *)(*(uint64_u *)(v12 + 8) + (v15 << 3));
                    if (v17 == NULL) goto continue_b9;
                    v18 = v17->f0x1c_32;
                    v19 = v18 + v16;
                    if (((v19 < 151) | ((uint32_t)v16 == 0)) != 0) {
                        if (v19 > 100) goto L_b8;
                        v20 = v19;
                    } else {
                        v21 = *(ptr_u *)&g_14a210cb0;
                        *(uint32_u *)local_120 = v9;
                        *(uint32_u *)&local_120[4] = v14;
                        v22 = v15 + 1;
                        *(ptr_u *)local_a8 = local_120;
                        *(ptr_u *)&local_a8[8] = (void *)sub_1422033b0;
                        *(ptr_u *)&local_a8[16] = (void *)sub_141b7b630;
                        *(uint32_u *)&local_120[8] = v22;
                        *(ptr_u *)&local_120[16] = v12;
                        *(ptr_u *)&local_a8[24] = (void *)sub_140004380;
                        sub_1400548c0(v21, local_ec, local_a8, local_88);
                        if (v18 > 100) {
                            v14 = v22;
                            goto L_b8;
                        }
                        v20 = v18;
                        v14 = v22;
                    }
                    v16 = v20;
                    goto continue_b9;
                L_b8:
                    v23 = *(ptr_u *)&g_14a210cb0;
                    *(uint32_u *)local_120 = v9;
                    *(uint32_u *)&local_120[4] = v14;
                    v24 = v15 + 1;
                    *(ptr_u *)local_c8 = local_120;
                    *(ptr_u *)&local_c8[8] = (void *)sub_1422033b0;
                    *(ptr_u *)&local_c8[16] = (void *)sub_141b7b630;
                    *(uint32_u *)&local_120[8] = v24;
                    *(ptr_u *)&local_120[16] = v12;
                    *(ptr_u *)&local_c8[24] = (void *)sub_140004380;
                    sub_1400548c0(v23, local_ec, local_c8, local_88);
                    v16 = 0;
                    v14 = v24;
                continue_b9:
                    v15 = v15 + 1;
                } while (v15 < *(uint32_u *)v13);
            }
            if (v14 != *(uint32_u *)v13) {
                v25 = *(uint32_u *)v13;
                v26 = *(ptr_u *)&g_14a210cb0;
                *(uint32_u *)local_120 = v9;
                *(uint32_u *)&local_120[4] = v14;
                *(ptr_u *)local_e8 = local_120;
                *(ptr_u *)&local_e8[8] = (void *)sub_1422033b0;
                *(ptr_u *)&local_e8[16] = (void *)sub_141b7b630;
                *(ptr_u *)&local_e8[24] = (void *)sub_140004380;
                *(uint32_u *)&local_120[8] = v25;
                *(ptr_u *)&local_120[16] = v12;
                sub_1400548c0(v26, local_ec, local_e8, local_88);
            }
            v10 = v10 + 1;
        } while (v10 != 10);
        v1 = *(ptr_u *)&local_120[24];
        v3 = *(uint64_u *)&local_120[32];
        v4 = v1->f0xc_32;
    continue_b3:
        v27 = (uint32_t)v3 + 1;
        v3 = v27;
    } while (v27 < v4);
    return;
}
