#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140787b50.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/peds/peds_1422f9bb0.h"
#include "americas/src/sub_story/game/control/control_1422f9d60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422f9d90.h"
#include "americas/src/sub_story/game/control/control_1422f9e00.h"
#include "americas/src/sub_story/game/control/control_1422f9e30.h"
#include "americas/src/sub_story/game/control/control_1422f9e50.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_140787b50(struct s_140787b50_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r14;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v19, v26, v27, v28;
    void *v3, *v8, *v11, *v17;
    uint128_t v5, v9;
    uint64_t v15, v16, v22, v24;
    struct s_140787b50_32 *v18;
    struct s_1406434b0_0 *v20;
    struct s_140787b50_33 *v21;
    struct s_140787b50_34 *v23;
    struct s_140787b50_35 *v25;
    uint8_t local_2c8[256];
    uint8_t local_1c8[256];
    uint8_t local_c8[32];
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[32];
    uint8_t local_68[16];
    uint8_t local_58[32];
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r14;
    local_18 = rsi;
    local_20 = rdi;
    local_28 = rbx;
    v1 = a1->f0x18_32;
    if (v1 == 0) {
        return;
    }
    v2 = *(uint32_u *)a2;
    v3 = (void *)a1->f0x20_64;
    v4 = v1 - 1;
    v5 = (uint8_t)v2 & 0x7f;
    v6 = v2 >> 7;
    for (;;) {
        v7 = v6 & v4;
        v8 = v3 + (uint64_t)v7 * 400;
        v9 = *(uint128_t *)v8;
        v10 = movemask8x16(v_eq8x16(v9, v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
        if (v10 != 0) {
            v11 = v8 + 16;
            v12 = (uint16_t)v10;
            do {
                v13 = ctz32(v12);
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != v2) goto continue_140787bc6;
                v14 = (v7 << 4) | v13;
                v15 = (uint64_t)v3 + (uint64_t)(v14 >> 4) * 400 + (uint64_t)(v13 & 0xf) * 24;
                v16 = v14 != -1 ? v15 + 16 : 0;
                if (v14 == -1) {
                    return;
                }
                v17 = (void *)(v15 + 32);
                v18 = *(ptr_u *)v17;
                if (v18 == NULL) {
                    return;
                }
                if ((int32_t)v18->f0x8_32 < 1) {
                    return;
                }
                v19 = atomic_add32((uint64_t)&v18->f0x8_32, 1);
                v20 = *(ptr_u *)(v16 + 8);
                v21 = *(ptr_u *)v17;
                if (v20 != NULL) {
                    __chkstk();
                    *(ptr_u *)&local_a8[8] = local_1c8;
                    *(uint64_u *)local_a8 = 32;
                    __chkstk();
                    *(ptr_u *)&local_98[8] = local_2c8;
                    *(uint64_u *)local_98 = __clobbered_r10;
                    *(uint64_u *)local_58 = 0;
                    *(uint64_u *)&local_58[8] = *(uint64_u *)a3;
                    *(ptr_u *)&local_58[16] = local_a8;
                    *(ptr_u *)&local_58[24] = local_98;
                    local_38 = *(uint64_u *)a2;
                    if ((uint32_t)sub_1406434b0(v20, &local_38, local_58) <= 1) {
                        v22 = *(uint64_u *)local_58;
                        local_30 = v22;
                        if (v22 != 0) {
                            *(ptr_u *)local_c8 = a1;
                            *(uint64_u *)&local_c8[8] = *(uint64_u *)a2;
                            *(ptr_u *)&local_c8[16] = &local_30;
                            *(ptr_u *)&local_c8[24] = local_58;
                            *(ptr_u *)local_88 = local_c8;
                            *(ptr_u *)&local_88[8] = (void *)sub_1422f9bb0;
                            *(ptr_u *)&local_88[16] = (void *)sub_1422f9d60;
                            v23 = *(ptr_u *)&local_58[16];
                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                            sub_1422f9d90(v23->f0x4_32, v23->f0x8_64, local_88);
                            *(ptr_u *)local_68 = a1;
                            v24 = *(uint64_u *)a2;
                            *(ptr_u *)local_88 = local_68;
                            *(ptr_u *)&local_88[8] = (void *)sub_1422f9e00;
                            *(ptr_u *)&local_88[16] = (void *)sub_1422f9e30;
                            v25 = *(ptr_u *)&local_58[24];
                            *(ptr_u *)&local_88[24] = (void *)sub_140004380;
                            *(uint64_u *)&local_68[8] = v24;
                            sub_1422f9e50(v25->f0x4_32, v25->f0x8_64, local_88);
                        }
                    }
                }
                if (v21 == NULL) {
                    return;
                }
                v26 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v26 != 1) {
                    return;
                }
                VCALL(v21, 1)(v21);
                v27 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                if (v27 != 1) {
                    return;
                }
                VCALL(v21, 2)(v21);
                return;
            continue_140787bc6:
                v28 = (v12 - 1) & v12;
                v12 = v28;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
