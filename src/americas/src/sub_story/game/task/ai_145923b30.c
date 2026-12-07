#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145923b30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_1402af490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/physics/physics_1454432a0.h"
#include "americas/src/sub_story/game/script/script_1454ada80.h"

int32_t sub_145923b30(struct s_145923b30_0 *a1, struct s_145923b30_1 *a2)
{
    uint32_t v1, v2, v4, v8, v12, v13, v14, v19, v29, v34;
    float v3, v38, v42;
    uint64_t v5, v15, v26, v27, v30, v37;
    struct s_145923b30_32 *v6;
    uint16_t v7, v18, v33;
    bool v9, v10, v20, v21, v35, v36;
    void *v11, *v16, *v22, *v25, *v28;
    struct s_145923b30_33 *v17;
    struct s_145923b30_34 *v23, *v31;
    uint8_t v24;
    struct s_145923b30_39 *v32;
    uint128_t v39, v40, v41;
    struct s_145923b30_36 *v43;
    struct s_145923b30_37 *v44;
    struct s_145923b30_38 *v45;
    uint64_t local_190;
    uint64_t local_188;
    uint8_t local_180[8];
    uint128_t local_178;
    uint8_t local_168[104];
    uint8_t local_f8[104];

    local_178 = *(uint128_t *)a2;
    if ((uint8_t)sub_1454ada80(&local_178, 1) != 0) {
        v1 = 2;
    } else {
        if (a1 != NULL && (~a1->f0xa4_32 & 0x7ffe) != 0) {
            v2 = a1->f0xa0_32;
            if ((uint8_t)sub_144d9d7a0((uint16_t)v2, v2 >> 16) != 0) {
                return 9;
            }
        }
        sub_14014cfe0(local_168);
        *(uint32_u *)&local_168[16] = 0x42c80000;
        *(uint128_t *)local_168 = *(uint128_t *)a2;
        *(uint32_u *)&local_168[100] = 0x42480000;
        sub_1403fc0d0(local_168, 0);
        if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_168, 0)   == 0) {
            v1 = 3;
        } else {
            if (13.0f > *(float_u *)&local_168[96]) {
                v3 = *(float_u *)&local_168[72] - a2->f0x8_f32;
                if (*(float_u *)&g_149e44068 > f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v3) ^ u128(0x8000000080000000, 0x8000000080000000))), v3)) {
                    v4 = *(uint32_u *)&local_168[56];
                    v5 = (uint64_t)v4 & 0xffff;
                    if (v5 == 0xffff || (uint32_t)v5 > 4799) {
                        return 0;
                    }
                    v6 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v5 << 3) + 3120);
                    if (v6 == NULL) {
                        return 0;
                    }
                    v7 = v6->f0x8_16;
                    v8 = v4 >> 16;
                    v9 = v7 != 0;
                    v10 = v6->f0x48_16 != 0;
                    if (v8 >= v7 || (v9 | v10) == 0) {
                        return 0;
                    }
                    v11 = (void *)v6->f0x0_64;
                    if (v11 == NULL || (*(uint8_t *)(v11 + (uint64_t)v8 * 52 + 15) & 4) == 0) {
                        return 0;
                    }
                    return 8;
                }
            }
            sub_14014cfe0(local_f8);
            *(uint32_u *)&local_f8[52] = 2047;
            *(uint32_u *)&local_f8[16] = 0x41f00000;
            v12 = *(uint32_u *)&g_149e44068;
            *(uint128_t *)local_f8 = *(uint128_t *)a2;
            *(uint32_u *)&local_f8[100] = v12;
            sub_1403fc0d0(local_f8, 0);
            if ((uint8_t)((int32_t (*)(FD_ANYARGS))sub_14014cec0)(local_f8, 0)   == 0) {
                v13 = 4;
                return v13;
            }
            if (*(float_u *)&local_f8[96] > 12.0f) {
                v13 = 4;
                return v13;
            }
            v14 = *(uint32_u *)&local_f8[56];
            v15 = (uint64_t)v14 & 0xffff;
            if (v15 == 0xffff) {
                return 0;
            }
            if ((uint32_t)v15 > 4799) {
                return 0;
            }
            v16 = *(ptr_u *)&g_14a9e88c0;
            v17 = *(ptr_u *)(v16 + (v15 << 3) + 3120);
            if (v17 == NULL) {
                return 0;
            }
            v18 = v17->f0x8_16;
            v19 = v14 >> 16;
            v20 = v18 != 0;
            v21 = v17->f0x48_16 != 0;
            if (v19 >= v18 || (v20 | v21) == 0) {
                return 0;
            }
            v22 = (void *)v17->f0x0_64;
            if (v22 == NULL) {
                return 0;
            }
            v23 = v22 + (uint64_t)v19 * 52;
            if (*(uint8_t *)((void *)v23 + 43) == 8) {
                v13 = 5;
                return v13;
            }
            if (v23->f0x2e_8 != 0) {
                v24 = *(uint8_t *)((void *)v23 + 44);
                if (v24 == 0) {
                    v13 = 7;
                    return v13;
                }
                v25 = *(ptr_u *)(*(uint64_u *)(v16 + ((uint64_t)*(uint16_u *)((void *)v23 + 20) << 3) + 3120) + 16);
                v26 = *(int16_u *)((void *)v23 + 38);
                v27 = v24;
                for (;;) {
                    v28 = v25 + ((uint64_t)(uint32_t)v26 << 5);
                    if ((*(uint8_t *)(v28 + 20) & 0x10) != 0) break;
                    if (v27 == 1) {
                        v13 = 7;
                        return v13;
                    }
                    v26 = v26 + 1;
                    v27 = v27 - 1;
                }
                v29 = *(uint32_u *)(v28 + 4);
                local_188 = (uint64_t)v23;
                v30 = (uint64_t)v29 & 0xffff;
                if (v30 != 0xffff) {
                    if ((uint32_t)v30 > 4799) {
                        local_190 = 0;
                        v31 = v23;
                    } else {
                        v32 = *(ptr_u *)(v16 + (v30 << 3) + 3120);
                        if (v32 == NULL) {
                            local_190 = 0;
                            v31 = v23;
                        } else {
                            v33 = v32->f0x8_16;
                            v34 = v29 >> 16;
                            v35 = v33 != 0;
                            v36 = v32->f0x48_16 != 0;
                            if (v34 >= v33) {
                                local_190 = 0;
                                v31 = v23;
                            } else if ((v35 | v36) == 0) {
                                local_190 = 0;
                                v31 = v23;
                            } else {
                                v37 = v32->f0x0_64;
                                local_190 = (uint64_t)v34 * 52 + v37;
                                if (v37 == 0) {
                                    v31 = v23;
                                } else {
                                    v38 = 0.0f;
                                    for (;;) {
                                        if ((uint8_t)sub_1454432a0(v16, &local_190, &local_188, local_180, v23) == 0) break;
                                        v31 = (struct s_145923b30_34 *)local_188;
                                        v39 = v_fsub32x4(*(uint128_u *)local_190, *(uint128_u *)v31);
                                        v40 = v_fmul32x4(v39, v39);
                                        v41 = v_fadd32x4(v_shuffle32x4(v40, v40, 0, 2, 4, 6), v_shuffle32x4(v40, v40, 1, 3, 5, 7));
                                        v42 = as_f32(rsqrtss((uint32_t)v41));
                                        v38 = as_f32((uint32_t)(insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v41)), 0, 32) & insert128(v41, as_u32(f32_fma(f32_fma(-0.5f, v42 * v42 * as_f32((uint32_t)v41), 0.5f), v42, v42) * as_f32((uint32_t)v41)), 0, 32))) + v38;
                                        if (!(70.0f > v38)) goto L_b39;
                                    }
                                    v31 = (struct s_145923b30_34 *)local_188;
                                }
                            }
                        }
                    }
                } else {
                    local_190 = 0;
                    v31 = v23;
                }
                if (v31 != NULL) {
                L_b39:
                    if (v31->f0x2e_8 == 0) goto L_b42;
                }
                v43 = (struct s_145923b30_36 *)local_190;
                if (v43 == NULL || v43->f0x2e_8 != 0) {
                    v13 = 7;
                    return v13;
                }
            }
        L_b42:
            if ((*(uint8_t *)((void *)v23 + 15) & 4) != 0) {
                v13 = 8;
                return v13;
            }
            if (v14 > 4799) {
                return 0;
            }
            v44 = *(ptr_u *)(v16 + ((uint64_t)v14 << 3) + 3120);
            if (v44 == NULL || v44->f0x18_16 == 0) {
                return 0;
            }
            v45 = (struct s_145923b30_38 *)v44->f0x10_64;
            if (v45 == NULL) {
                return 0;
            }
            if ((v45->f0x14_8 & 0x20) == 0) {
                return 0;
            }
            v13 = 6;
            v1 = v13;
        }
    }
    return v1;
}
