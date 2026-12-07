#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14061cd10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/physics/physics_140067d10.h"
#include "americas/src/sub_story/game/audio/audio_1400739a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144edbf70.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"
#include "americas/src/sub_story/game/task/ai_145311fa0.h"

int32_t sub_14061cd10(struct s_14061cd10_0 *a1, struct s_14061cd10_1 *a2, uint32_t a3)
{
    uint32_t v1, v2, v5, v6, v9, v11, v13;
    struct s_144fe0120_0 *v3, *v22;
    struct s_14061cd10_32 *v4;
    bool v7, v10, v15, v19;
    uint64_t v8, v21;
    int64_t v12, v14, v16, v17, v18;
    struct s_144fe0120_1 *v20;
    uint128_t v23, v24, v25, v26, v27, v28, v29, v30, v31, v33, v34;
    float v32;
    uint32_t local_fc;
    uint8_t local_f8[32];
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;

    v1 = (uint32_t)sub_145311fa0(a1, a2);
    if (*(uint8_t *)(*(uint64_u *)&g_149c3a908 + (v1 << 4) + 12) != 1) {
        v2 = v1;
    } else {
        if (a3 == 1) {
            return a3;
        }
        v3 = (struct s_144fe0120_0 *)a1->f0xd8_64;
        local_fc = v1;
        if (a3 == 2) {
            v4 = (struct s_14061cd10_32 *)a1->f0xd0_64;
            *(ptr_u *)&local_f8[24] = v3;
            v5 = v4->f0x30_32;
            for (;;) {
                if ((v5 & 0x1ff0000) == 0) {
                    v6 = atomic_cas32((uint64_t)&v4->f0x30_32, v5, v5 + 1);
                    v7 = v5 == v6;
                    if (v5 == v6) break;
                    v5 = v7 ? (uint64_t)v5 : (uint64_t)v6;
                } else {
                    v8 = v5;
                    v9 = atomic_cas32((uint64_t)&v4->f0x30_32, v5, v5 + 256);
                    v10 = v5 == v9;
                    if (v5 != v9) {
                        v5 = v10 ? v8 : (uint64_t)v9;
                        continue;
                    }
                    v11 = ((uint32_t)v4->f0x38_64 >> 7) & 0xffffff;
                    if (v11 != 0) {
                        v12 = v4->f0x38_64;
                        v13 = v11;
                        for (;;) {
                            if (v12 < 4294967296) {
                                pause();
                                v12 = v4->f0x38_64;
                            } else {
                                v14 = atomic_cas64((uint64_t)&v4->f0x38_64, (uint64_t)v12, (uint64_t)(v12 + -4294967296));
                                v15 = v12 == v14;
                                v16 = v15 ? v12 : v14;
                                if (v12 == v16) goto L_b20;
                                v12 = v16;
                            }
                            if (v13 == 1) break;
                            v13 = v13 - 1;
                        }
                    }
                    v17 = v4->f0x38_64;
                    do {
                        *(uint64_u *)local_f8 = v17;
                        for (; v17 <= 4294967295; v17 = *(uint64_u *)local_f8) {
                            if ((uint8_t)sub_140006180((void *)v4 + 56, 1, local_f8) != 0) goto L_b20;
                        }
                        v18 = atomic_cas64((uint64_t)&v4->f0x38_64, (uint64_t)v17, (uint64_t)(v17 + -4294967296));
                        v19 = v17 == v18;
                        v17 = v19 ? v17 : v18;
                    } while (*(uint64_u *)local_f8 != (uint64_t)v17);
                L_b20:
                    v5 = v8;
                }
            }
            v3 = *(ptr_u *)&local_f8[24];
            if (((uint8_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2, v3)   == 0) {
                if ((uint8_t)sub_144edbf70(a2, v3) == 0) {
                    sub_140323580((void *)v4 + 48);
                    return 1;
                }
            }
            sub_140323580((void *)v4 + 48);
        }
        v20 = (struct s_144fe0120_1 *)a2->f0xa0_64;
        if ((((void *)v20 == v3) | (v20 == NULL)) == 0 && (a2->f0x54_8 & 0x10) == 0) {
            v21 = sub_144f200a0(a1->f0x2508_32);
            if (((v21 != 0) & ((uint64_t)v20 == v21)) == 0) {
                v22 = (struct s_144fe0120_0 *)a1->f0xd8_64;
                if ((a1->f0x2799_8 & 2) != 0) {
                    if ((uint8_t)sub_144fe0120(v22, v20, 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 1, 1) != 0) goto L_b31;
                    v22 = (struct s_144fe0120_0 *)a1->f0xd8_64;
                }
                local_b8 = *(uint128_t *)((void *)v22 + 112);
                sub_144dc3790(&local_b8, &local_78);
                VCALL(a2, 4)(a2, &local_88);
                v23 = v_fsub32x4(local_88, local_78);
                local_c8 = *(uint128_t *)(a2->f0xa0_64 + 112);
                v24 = v_shuffle32x4(v_fmul32x4(v23, v23), 0, 0, 1, 2, 7);
                v25 = v_fadd32x4(v_shuffle32x4(v24, v24, 0, 2, 4, 6), v_shuffle32x4(v24, v24, 1, 3, 5, 7));
                sub_144dc3790(&local_c8, &local_98);
                VCALL(a2, 4)(a2, &local_a8);
                v26 = v_fsub32x4(local_a8, local_98);
                v27 = v_shuffle32x4(v_fmul32x4(v26, v26), 0, 0, 1, 2, 7);
                v28 = v_fadd32x4(v_shuffle32x4(v27, v27, 0, 2, 4, 6), v_shuffle32x4(v27, v27, 1, 3, 5, 7));
                if ((v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v28, v28, 0, 2, 4, 6), v_shuffle32x4(v28, v28, 1, 3, 5, 7)), v_fadd32x4(v_shuffle32x4(v25, v25, 0, 2, 4, 6), v_shuffle32x4(v25, v25, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                    return 26;
                }
            }
        }
    L_b31:
        if ((uint8_t)sub_144edb6e0(a1) != 0) {
            if (a2->f0x20_32 == 1) {
                return 21;
            }
        }
        VCALL(a2, 4)(a2, local_f8);
        v29 = *(uint128_t *)local_f8;
        local_d8 = v29;
        if ((uint8_t)sub_144edb860(a1, &local_d8) != 0) {
            return 27;
        }
        if ((a1->f0x27ad_8 & 0x20) != 0) {
            v30 = v_fsub32x4(v29, *(uint128_u *)((void *)a1 + 9712));
            v31 = v_shuffle32x4(v_fmul32x4(v30, v30), 0, 0, 1, 2, 7);
            v32 = a1->f0x2778_f32;
            v33 = v_fadd32x4(v_shuffle32x4(v31, v31, 0, 2, 4, 6), v_shuffle32x4(v31, v31, 1, 3, 5, 7));
            v34 = (uint128_t)as_u32(v32 * v32);
            if ((v_fcmp_uge32x4(v_shuffle32x4(v34, v34, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v33, v33, 0, 2, 4, 6), v_shuffle32x4(v33, v33, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                return 16;
            }
        }
        v2 = local_fc;
    }
    return v2;
}
