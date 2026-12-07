#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400f4bb0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/physics/physics_14006add0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/audio/audio_1400f4b50.h"
#include "americas/src/sub_story/game/renderer/renderer_140752a40.h"
#include "americas/src/sub_story/game/audio/audio_14207bf20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b6ff70.h"
#include "americas/src/sub_story/game/audio/audio_144f857b0.h"
#include "americas/src/sub_story/game/physics/physics_14517d7a0.h"
#include "americas/src/sub_story/game/audio/audio_1452a1d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145316d80.h"
#include "americas/src/sub_story/game/physics/physics_1453807b0.h"
#include "americas/src/sub_story/game/system/system_1454e3820.h"
#include "americas/src/sub_story/game/network/network_1455c4d00.h"

int8_t sub_1400f4bb0(struct s_1400f4bb0_0 *a1, struct s_1400f4bb0_1 *a2)
{
    uint32_t v1, v4, v6, v7, v10, v15, v16, v17, v18, v19, v24, v25, v26, v27, v28, v29, v31, v33, v34,
        v37, v39, v40, v41, v42, v43, v45, v46, v47, v48, v50, v51, v52;
    uint16_t v2;
    struct s_145316d80_1 *v3;
    void *v5, *v11, *v12, *v23, *v38;
    uint64_t v8, v13, v14, v32, v35, v44, v49, v53;
    struct s_1400f4bb0_32 *v9;
    struct s_1400f4bb0_34 *v20;
    struct s_1400f4bb0_35 *v21;
    struct s_1400f4bb0_36 *v22;
    uint8_t v30;
    uint128_t v36;
    float v54;
    uint8_t local_75;
    uint32_t local_74;
    uint8_t local_70[17];

    if ((uint8_t)sub_144f85f50((void *)a1 + 208, a2) == 0) {
        return 0;
    }
    v1 = a2->f0x0_32;
    v2 = a2->f0x4_32;
    if (sub_14517d7a0(a1->f0x110_32, a1->f0x118_64, v1, v2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1455c4d00(a1->f0x138_32, a1->f0x140_64, v1, v2) != 0) {
        return 0;
    }
    v3 = (struct s_145316d80_1 *)sub_1452a1d80(a2);
    if (v3 != NULL) {
        if (a1->f0x104_32 == a1->f0x100_32) {
            return 0;
        }
        local_75 = 0;
        v4 = a1->f0x124_32;
        if (v4 != 0) {
            v5 = (void *)a1->f0x128_64;
            v6 = a2->f0x0_32;
            if (v6 != 0x7fffffff) {
                v7 = a2->f0x4_32;
                v8 = (uint64_t)v4 << 3;
                for (;;) {
                    v9 = *(ptr_u *)(v5 + v8 - 8);
                    v10 = v9->f0x40_32;
                    if (((v10 != v6) | (v10 == 0x7fffffff)) == 0 && v9->f0x44_32 == v7) break;
                    if (v8 == 8) goto L_b21;
                    v8 = v8 - 8;
                }
            } else {
                v8 = (uint64_t)v4 << 3;
                for (;;) {
                    v9 = *(ptr_u *)(v5 + v8 - 8);
                    if (v9->f0x40_32 == 0x7fffffff) break;
                    if (v8 == 8) goto L_b21;
                    v8 = v8 - 8;
                }
            }
            v11 = v5 + v8;
            sub_14207bf20(v9);
            v12 = v11 - 8;
            v13 = a1->f0x124_32 - 1;
            v14 = (v13 << 3) + a1->f0x128_64;
            if (v14 != (uint64_t)v12) {
                *(uint64_u *)v12 = *(uint64_u *)v14;
                v13 = a1->f0x124_32 - 1;
            }
            a1->f0x124_32 = v13;
            goto L_b27;
        }
    L_b21:
        v9 = (struct s_1400f4bb0_32 *)sub_145316d80(a1, v3, &local_75, __noarg);
        if (v9 == NULL) {
            if (local_75 == 1) {
                a1->f0x171_8 = 1;
                return 1;
            }
            v15 = a1->f0x138_32 * 1392 / 100;
            if (a1->f0x13c_32 == v15) {
                v9 = (struct s_1400f4bb0_32 *)(uint64_t)v15;
                return 1;
            }
            v16 = a2->f0x0_32;
            v17 = v16 == 0x7fffffff ? v16 : a2->f0x4_16 | (v16 << 16);
            local_74 = v17;
            ((int32_t (*)(FD_ANYARGS))sub_1454e3820)((void *)a1 + 312, local_70, &local_74,   &v9);
            if (*(uint8_t *)&local_70[16] != 1) {
                return 1;
            }
            v18 = *(uint32_u *)&local_70[12];
            v9 = (struct s_1400f4bb0_32 *)(uint64_t)(v18 & 0xf);
            *(uint32_u *)((uint64_t)(v18 >> 4) * 80 + *(uint64_u *)local_70 + ((uint64_t)v9 << 2) + 16) = v17;
            return 1;
        }
    L_b27:
        v19 = a1->f0x104_32;
        if (((v19 != 0) | a1->f0x174_8) == 0 && v9->f0x4c_32 != 0) {
            v20 = *(ptr_u *)(v9->f0x50_64 + 8);
            if (v20 != NULL && v20->f0x24_32 != 0) {
                v21 = *(ptr_u *)v20->f0x28_64;
                if (v21 != NULL) {
                    v22 = (struct s_1400f4bb0_36 *)v21->f0x50_64;
                    if (v22 != NULL) {
                        a1->f0x173_8 = (uint8_t)sub_1453807b0(v22->f0x58_32) ^ 1;
                        a1->f0x174_8 = 1;
                    }
                }
            }
        }
        v23 = (void *)a1->f0x108_64;
        a1->f0x104_32 = v19 + 1;
        *(ptr_u *)(v23 + ((uint64_t)v19 << 3)) = v9;
        v24 = a2->f0x0_32;
        v25 = v24 == 0x7fffffff ? v24 : a2->f0x4_16 | (v24 << 16);
        v26 = ((v25 >> 16) ^ v25) * 0x85ebca6b;
        v27 = ((v26 >> 13) ^ v26) * 0xc2b2ae35;
        v28 = (v27 >> 16) ^ v27;
        v29 = v28 >> 7;
        v30 = (uint8_t)v28 & 0x7f;
        v31 = a1->f0x110_32;
        if (v31 == 0) {
            __trap("bp");
        }
        v32 = a1->f0x118_64;
        v33 = v31 - 1;
        v34 = v29 & v33;
        for (;;) {
            v35 = v32 + (uint64_t)v34 * 272;
            v36 = *(uint128_t *)v35;
            v37 = movemask8x16(v_eq8x16(v36, v_shuffle8x16((uint128_t)v30, (uint128_t)v30, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v37 != 0) {
                v38 = (void *)(v35 + 16);
                v39 = (uint16_t)v37;
                for (;;) {
                    v40 = ctz32(v39);
                    if (*(uint32_u *)(v38 + (v40 << 4)) == v25) {
                        v41 = v31 << 4;
                        v42 = v40 | (v34 << 4);
                        if (v42 == v41) goto break_b51;
                        v43 = v41 - 1;
                        v44 = v42;
                        for (;;) {
                            if (!sub_overflow_s8(0, *(uint8_t *)(((uint32_t)v44 & 0xf) + ((uint64_t)((uint32_t)v44 >> 4) * 272 + v32)))) goto break_b51;
                            if (v43 == (uint32_t)v44) goto break_b51;
                            v44 = (uint32_t)(v44 + 1);
                        }
                    }
                    v45 = (v39 - 1) & v39;
                    if (v45 == 0) break;
                    v39 = v45;
                }
            }
            v46 = movemask8x16(v_select8x16(v36, v_neg8x16(v36), v36) & v_ne8x16(v36, 0));
            if (v46 == 0) goto continue_1400f4e7a;
            if (a1->f0x114_32 == v31 * 1392 / 100) {
                __trap("bp");
            }
            v47 = ctz32(v46);
            *(uint8_t *)(v35 + v47) = v30;
            a1->f0x114_32 = a1->f0x114_32 + 1;
            v48 = (v34 << 4) | v47;
            v49 = a1->f0x118_64;
            v50 = a1->f0x110_32 << 4;
            if (v48 == v50) {
                v51 = v48;
            } else {
                v51 = v48;
                for (;;) {
                    if (!sub_overflow_s8(0, *(uint8_t *)((v51 & 0xf) + ((uint64_t)(v51 >> 4) * 272 + v49)))) break;
                    v52 = v51 + 1;
                    if (v50 == v52) {
                        v51 = v50;
                        break;
                    }
                    v51 = v52;
                }
            }
            v53 = ((v51 & 0xf) << 4) + (v49 + (uint64_t)(v51 >> 4) * 272);
            *(uint32_u *)(v53 + 16) = v25;
            *(ptr_u *)(v53 + 24) = v9;
            break;
        continue_1400f4e7a:
            v34 = (v34 + 1) & v33;
        }
    break_b51:
        sub_1400f4b50(v9, 1);
        ((uint64_t (*)(FD_ANYARGS))sub_144f86050)(v9,   &v9);
        return 1;
    }
    if (a1->f0x188_8 == 0) {
        v54 = a1->f0xec_f32;
        if (v54 == 0.0f) {
            return 0;
        }
    }
    sub_140752a40(a2);
    a1->f0x172_8 = 1;
    return 0;
}
