#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1af60.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1406434b0.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/control/control_140787b20.h"
#include "americas/src/sub_story/game/control/control_1422f9d60.h"
#include "americas/src/sub_story/game/frontend/frontend_1422f9d90.h"
#include "americas/src/sub_story/game/streaming/streaming_1423018f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141b1af60(struct s_141b1af60_0 *a1, void *a2, void *a3)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v4, v6, v7, v10, v12, v13, v14, v19, v27, v31, v37, v38, v39;
    void *v3, *v8, *v11, *v17, *v25, *v26, *v28;
    uint128_t v5, v9;
    uint64_t v15, v16, v22, v23, v29, v30, v32, v33, v35, v36;
    struct s_141b1af60_32 *v18;
    struct s_1406434b0_0 *v20;
    struct s_141b1af60_33 *v21;
    struct s_141b1af60_34 *v24;
    int32_t v34;
    uint8_t local_3c8[256];
    uint8_t local_2c8[256];
    uint8_t local_1c8[32];
    uint8_t local_1a8[16];
    uint8_t local_198[16];
    uint8_t local_188[64];
    uint8_t local_148[148];
    uint8_t local_a8[32];
    uint64_t local_80;
    uint128_t local_78;
    uint64_t local_68;
    uint64_t local_60;
    uint8_t local_58[16];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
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
                if (*(uint32_u *)(v11 + (uint64_t)v13 * 24) != v2) goto continue_141b1afe0;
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
                    *(ptr_u *)&local_1a8[8] = local_2c8;
                    *(uint64_u *)local_1a8 = 32;
                    __chkstk();
                    *(ptr_u *)&local_198[8] = local_3c8;
                    *(uint64_u *)local_198 = 32;
                    *(uint128_t *)local_a8 = 0;
                    *(ptr_u *)&local_a8[16] = local_1a8;
                    *(ptr_u *)&local_a8[24] = local_198;
                    local_80 = *(uint64_u *)a2;
                    if ((uint32_t)sub_1406434b0(v20, &local_80, local_a8) <= 1) {
                        v22 = *(uint64_u *)local_a8;
                        local_60 = v22;
                        if (v22 != 0) {
                            *(ptr_u *)local_1c8 = a1;
                            v23 = *(uint64_u *)a2;
                            *(ptr_u *)local_188 = local_1c8;
                            *(ptr_u *)&local_188[8] = (void *)sub_1423025e0;
                            *(ptr_u *)&local_188[16] = (void *)sub_1422f9d60;
                            v24 = *(ptr_u *)&local_a8[16];
                            *(ptr_u *)&local_188[24] = (void *)sub_140004380;
                            *(uint64_u *)&local_1c8[8] = v23;
                            *(ptr_u *)&local_1c8[16] = a3;
                            *(ptr_u *)&local_1c8[24] = &local_60;
                            sub_1422f9d90(v24->f0x4_32, v24->f0x8_64, local_188);
                            v25 = (void *)local_60;
                            *(uint128_t *)local_58 = 0;
                            VCALL(v25, 25)(v25, local_58);
                            if (*(uint32_u *)&local_58[4] != 0) {
                                v26 = (void *)local_60;
                                *(v256_u *)&local_148[116] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[96] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[64] = v256(0, 0, 0, 0);
                                *(v256_u *)&local_148[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_148 = v256(0, 0, 0, 0);
                                *(v256_u *)&local_188[32] = v256(0, 0, 0, 0);
                                *(v256_u *)local_188 = v256(0, 0, 0, 0);
                                VCALL(v26, 16)(v26, local_188);
                                v27 = *(uint32_u *)&local_58[4];
                                if (v27 != 0) {
                                    v28 = *(ptr_u *)&local_58[8];
                                    v29 = (uint64_t)v27 << 2;
                                    v30 = 0;
                                    do {
                                        v31 = *(uint32_u *)(v28 + v30);
                                        if (v31 == 0) {
                                            v32 = *(uint64_u *)local_188;
                                            v33 = *(uint64_u *)&local_188[8];
                                        } else {
                                            v34 = *(uint32_u *)&local_148[144];
                                            *(uint32_u *)&local_148[144] = v34 + 1;
                                            *(uint32_u *)(local_148 + ((int64_t)v34 << 2) - 48) = v31;
                                            v33 = *(int32_u *)&local_148[144];
                                            *(ptr_u *)local_188 = &local_188[16];
                                            *(uint64_u *)&local_188[8] = v33;
                                            v32 = (uint64_t)&local_188[16];
                                        }
                                        sub_1403877d0(&local_68, v32, v33);
                                        local_78 = local_68;
                                        sub_140787b20(a1, &local_78);
                                        if (*(uint64_u *)&local_188[8] != 0) {
                                            v35 = (int64_t)*(int32_u *)&local_148[144] - 1;
                                            *(uint32_u *)&local_148[144] = v35;
                                            *(ptr_u *)local_188 = &local_188[16];
                                            *(uint64_u *)&local_188[8] = v35;
                                        }
                                        v30 = v30 + 4;
                                    } while (v29 != v30);
                                }
                            }
                            *(uint32_u *)&local_58[4] = 0;
                            v36 = *(uint64_u *)&local_58[8];
                            sub_144fc9930(local_188, 0);
                            if (v36 != 0) {
                                sub_144d9c130(v36);
                            }
                            sub_144fd9d80(*(uint64_u *)local_188);
                            *(uint64_u *)&local_58[8] = 0;
                            *(uint32_u *)local_58 = 0;
                            sub_144fc9930(local_188, 0);
                            sub_144fd9d80(*(uint64_u *)local_188);
                        }
                    }
                }
                if (v21 == NULL) {
                    return;
                }
                v37 = atomic_add32((uint64_t)&v21->f0x8_32, 0xffffffff);
                if (v37 != 1) {
                    return;
                }
                VCALL(v21, 1)(v21);
                v38 = atomic_add32((uint64_t)&v21->f0xc_32, 0xffffffff);
                if (v38 != 1) {
                    return;
                }
                VCALL(v21, 2)(v21);
                return;
            continue_141b1afe0:
                v39 = (v12 - 1) & v12;
                v12 = v39;
            } while (v12 != 0);
        }
        if (movemask8x16(v_select8x16(v9, v_neg8x16(v9), v9) & v_ne8x16(v9, 0)) != 0) break;
        v6 = v7 + 1;
    }
    return;
}
