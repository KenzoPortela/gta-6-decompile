#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1435ef9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14032cf30.h"
#include "americas/src/sub_story/game/renderer/renderer_140b402d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140fac740.h"
#include "americas/src/sub_story/game/camera/camera_144e24640.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f4a090.h"
#include "americas/src/sub_story/game/physics/physics_144f579b0.h"
#include "americas/src/sub_story/game/camera/camera_144f8cb60.h"
#include "americas/src/sub_story/game/system/system_1454ded80.h"

int8_t sub_1435ef9a0(struct s_1435ef9a0_0 *a1, struct s_1435ef9a0_1 *a2, void *a3, void *a4)
{
    uint128_t v1, v2, v6, v7;
    struct s_1435ef9a0_32 *v3;
    struct s_1435ef9a0_33 *v4;
    uint64_t v5;
    uint128_t local_58;
    uint8_t local_48[16];

    v1 = *(uint128_t *)a4;
    v2 = *(uint128_t *)a3;
    if (a1->f0x30_8 == 2 && a2->f0x30_8 == 2) {
        if (a1->f0xfa_8 == 1 && a2->f0xfa_8 == 1) {
            return 0;
        }
    }
    v3 = (struct s_1435ef9a0_32 *)sub_144e24670(a1->f0x9c_32);
    if (v3 != NULL) {
        v4 = (struct s_1435ef9a0_33 *)sub_144f584d0(v3->f0x130_32, v3->f0x1c8_64);
        if (v4 != NULL) {
            v5 = sub_144f8cb60(v4->f0x50_32);
            sub_144eb3fe0(a2, local_48, &local_58);
            if (__builtin_expect(!!(v5 != (uint64_t)a2), 0)) {
                v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, local_58), v1), 0, 0, 1, 2, 7);
                v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
                return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
            }
            return 1;
        }
    }
    sub_144eb3fe0(a2, local_48, &local_58);
    v6 = v_shuffle32x4(v_fmul32x4(v_fsub32x4(v2, local_58), v1), 0, 0, 1, 2, 7);
    v7 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    return (v_fcmp_uge32x4(v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7)), 0) & u128(0x8000000080000000, 0x8000000080000000)) == 0;
}

void *sub_1435efa80(struct s_1435efa80_0 *a1, struct s_1435efa80_1 *a2, struct s_1435efa80_2 *a3, struct s_1435efa80_3 *a4, uint64_t a5)
{
    struct s_1435efa80_32 *v1;
    struct s_1435efa80_33 *v2;
    struct s_1435efa80_34 *v3;
    struct s_1435efa80_35 *v4;
    uint32_t v5, v6, v28, v30, v34, v40;
    struct s_1435efa80_36 *v7;
    uint64_t v8, v10, v15, v25, v33, v36;
    struct s_1435efa80_37 *v9;
    struct s_1435efa80_38 *v11;
    float v12;
    uint128_t v13, v14;
    uint16_t v16, v18, v21, v23, v39, v44;
    uint8_t v17, v19, v22, v24, v37, v41;
    struct s_1435efa80_41 *v20;
    int32_t v26, v27, v45, v46;
    bool v29;
    void *v31, *v35, *v42;
    struct s_1435efa80_48 *v32;
    struct s_1435efa80_44 *v38;
    struct s_1435efa80_45 *v43;
    uint8_t local_8a;
    uint8_t local_89;
    uint64_t local_88;
    uint64_t local_80;
    uint64_t local_78;
    uint64_t local_70;
    uint128_t local_68;
    uint128_t local_58;

    v1 = (struct s_1435efa80_32 *)a5;
    v2 = (struct s_1435efa80_33 *)a4->f0x8_64;
    v3 = (struct s_1435efa80_34 *)v1->f0x8_64;
    if (__builtin_expect(!!(a2->f0x30_8 == 2), 1)) {
        v4 = (struct s_1435efa80_35 *)sub_144e24640(a2->f0x9c_32);
        if (v4 != NULL) {
            if ((v4->f0x645_8 & 0x40) != 0) {
                v5 = v4->f0x1d0_32;
                if (v5 != 0) {
                    v6 = a3->f0x9c_32;
                    v7 = (void *)v4 + 468;
                    v8 = (uint64_t)v5 * 9 + (uint64_t)v5 * 18 + v5;
                    while (v7->f0x0_32 != v6) {
                        if (v8 == 28) goto L_b9;
                        v7 = (void *)v7 + 28;
                        v8 = v8 - 28;
                    }
                    if (v7->f0x1a_8 != 0) {
                        return NULL;
                    }
                }
            }
        }
    }
L_b9:
    if (__builtin_expect(!!(a1->f0xc5b_8 != 1), 1)) {
        return NULL;
    }
    v9 = (struct s_1435efa80_37 *)sub_144f4a770(v2);
    v10 = sub_144f4a770(v3);
    if (((v10 == 0) | (v9 == NULL)) != 0) {
        return NULL;
    }
    local_80 = v10;
    local_70 = 0;
    if ((uint8_t)sub_1454ded80(v9->f0x5c_32, v9->f0x60_64, a1, v10, &local_70) == 0) {
        return NULL;
    }
    v11 = (struct s_1435efa80_38 *)local_70;
    if (a2->f0x30_8 == 2) {
        v12 = f32_fma(v11->f0x10_f32 - *(float_u *)(a4->f0x8_64 + 176), v9->f0x8c_f32, 0.8f);
        if (0.0f > v12 || !(v12 >= a4->f0x20_f32)) {
            return NULL;
        }
    }
    if (v2->f0x68_16 != 0xffff) {
        if (v11->f0xc_f32 >= v2->f0x6c_f32) {
            return NULL;
        }
    }
    v13 = *(uint128_t *)((void *)v11 + 32);
    v14 = *(uint128_t *)((void *)v11 + 48);
    local_88 = (uint64_t)v11;
    local_68 = v14;
    local_58 = v13;
    if ((uint8_t)sub_1435ef9a0(a2, a3, &local_58, &local_68) != 0) {
        return NULL;
    }
    if (a1->f0x754_32 == 0) {
        v15 = __clobbered_rdx;
    } else {
        v16 = *(uint16_u *)(sub_144f4a7b0(v2) + 68);
        v17 = a1->f0xc48_8;
        v15 = (__clobbered_rdx & 0xffffffffffffff00) | v17;
        if (__builtin_expect(!!((uint8_t)sub_1435eff90(a1->f0xbec_32, v17, v16) != 0), 0)) {
            v18 = *(uint16_u *)(sub_144f4a7b0(v3) + 68);
            v19 = a1->f0xc48_8;
            v15 = (__clobbered_rdx & 0xffffffffffffff00) | v19;
            if ((uint8_t)sub_1435eff90(a1->f0xbec_32, v19, v18) == 0) {
                if (-2.0f > v1->f0x18_f32) goto L_b56;
                return NULL;
            }
        }
    }
    v20 = (struct s_1435efa80_41 *)local_88;
    if (v20->f0x8_32 != 0) {
        if ((a4->f0x28_8 & 0x20) == 0) {
            if (a1->f0x754_32 != 0) {
                v21 = *(uint16_u *)(sub_144f4a7b0(v2) + 68);
                v22 = a1->f0xc48_8;
                v15 = (__clobbered_rdx & 0xffffffffffffff00) | v22;
                if (__builtin_expect(!!((uint8_t)sub_1435eff90(a1->f0xbec_32, v22, v21) != 0), 0)) {
                    v20 = (struct s_1435efa80_41 *)local_88;
                } else {
                    v23 = *(uint16_u *)(sub_144f4a7b0(v3) + 68);
                    v24 = a1->f0xc48_8;
                    v15 = (__clobbered_rdx & 0xffffffffffffff00) | v24;
                    v25 = sub_1435eff90(a1->f0xbec_32, v24, v23);
                    v20 = (struct s_1435efa80_41 *)local_88;
                    if ((uint8_t)v25 != 0) goto L_b26;
                }
            }
            if (v20->f0x8_32 == 1) {
                if ((uint8_t)sub_1435effb0(a4->f0x8_64, (v15 & 0xffffffffffffff00) | a4->f0x28_8, v1->f0x8_64, v1->f0x28_8) == 0) {
                    v26 = v2->f0x98_32;
                    v27 = 3;
                    v28 = v26;
                    v29 = v26 < 3;
                    v30 = v29 ? v28 : (uint32_t)v27;
                    v31 = (void *)local_88;
                    v2->f0x98_32 = v30;
                    return v31;
                }
            }
            v32 = (struct s_1435efa80_48 *)local_80;
            local_78 = 0;
            if (__builtin_expect(!!((uint8_t)sub_1454ded80(v32->f0x5c_32, v32->f0x60_64, a1, v9, &local_78) == 0 || v3->f0x9c_32 == -1 || v3->f0xc8_8 == 1), 1)) {
                return NULL;
            }
            if (!(f32_fma(*(float_u *)(local_80 + 140), *(float_u *)(local_78 + 16) - *(float_u *)(v1->f0x8_64 + 176), 0.8f) >= v1->f0x20_f32)) goto L_b56;
            return NULL;
        }
    }
L_b26:
    v33 = local_80;
    if ((v1->f0x28_8 & 0x40) == 0) {
        v34 = a1->f0xbe0_32;
        v35 = (void *)v1->f0x10_64;
        v36 = (uint64_t)v34 & 0xffff;
        if (v36 == 0xffff) {
            v37 = 0;
        } else if ((uint32_t)v36 > 4799) {
            v37 = 0;
        } else {
            v38 = *(ptr_u *)(*(uint64_u *)&g_14a9e88c0 + (v36 << 3) + 3120);
            if (v38 == NULL) {
                v37 = 0;
            } else {
                v39 = v38->f0x8_16;
                v40 = v34 >> 16;
                local_89 = v39 != 0;
                local_8a = v38->f0x48_16 != 0;
                if (v40 >= v39) {
                    v37 = 0;
                } else {
                    v41 = local_89 | local_8a;
                    local_89 = v41;
                    if (v41 == 0) {
                        v37 = 0;
                    } else {
                        v42 = (void *)v38->f0x0_64;
                        if (v42 == NULL) {
                            v37 = 0;
                        } else {
                            v37 = (*(uint8_t *)(v42 + (uint64_t)v40 * 52 + 16) & 0xc0) != 0;
                        }
                    }
                }
            }
        }
        if (*(uint8_t *)(v35 + 408) != 0 && ((v37 | ~*(uint8_t *)(v35 + 410)) & 1) == 0) {
            return NULL;
        }
    }
    if ((uint8_t)sub_140fac740(a1, a2, a3, a4, v1, v9, v33, v20) != 0) {
        return NULL;
    }
    if (v2->f0x9c_32 != -1) {
        v43 = (struct s_1435efa80_45 *)local_80;
        local_78 = 0;
        sub_1454ded80(v43->f0x5c_32, v43->f0x60_64, a1, v9, &local_78);
        if (v3->f0xc8_8 == 3 && (int32_t)v3->f0x94_32 <= 1) {
            if ((uint8_t)sub_140fad3b0((void *)v3 + 104, local_78) == 0) {
                return NULL;
            }
        }
    }
    if (*(uint8_t *)(sub_144f4a7b0(v2) + 71) != 0) {
        v27 = 0;
    } else if ((a4->f0x28_8 & 0x20) == 0) {
        v27 = 2;
    } else {
        v44 = *(uint16_u *)(sub_144f4a7b0(v2) + 68);
        v27 = (uint32_t)(uint8_t)sub_1435eff90(a1->f0xbec_32, a1->f0xc48_8, v44) << 1;
    }
    v45 = v2->f0x98_32;
    v28 = v45;
    v29 = v45 < v27;
    v30 = v29 ? v28 : (uint32_t)v27;
    v31 = (void *)local_88;
    v2->f0x98_32 = v30;
    return v31;
L_b56:
    if ((uint8_t)sub_140fac740(a1, a2, a3, a4, v1, v9, local_80, local_88) == 0) {
        v46 = v2->f0x98_32;
        v30 = v46 < 1 ? v46 : 1;
        v31 = (void *)local_88;
        v2->f0x98_32 = v30;
        return v31;
    }
    return NULL;
}

int8_t sub_1435eff90(uint32_t a1, uint8_t a2, uint16_t a3)
{
    uint8_t v1;

    if (__builtin_expect(!!((a2 & 1) != 0), 1)) {
        v1 = 0;
    } else if (a1 == -1) {
        v1 = 0;
    } else {
        v1 = ((uint32_t)a3 >> (a1 & 0x1f)) & 1;
    }
    return v1;
}

int8_t sub_1435effb0(struct s_1435effb0_0 *a1, uint8_t a2, struct s_1435effb0_2 *a3, uint8_t a4)
{
    uint8_t v1;
    uint32_t v2, v3;

    v1 = a2 & 0x10;
    if (__builtin_expect(!!((((a4 & 0x10) == 0) | (v1 == 0)) != 0), 0)) {
        return v1 >> 4;
    }
    v2 = a1->f0x88_32;
    if (v2 == -1) {
        return 0;
    }
    v3 = a3->f0x88_32;
    if (v3 == -1) {
        return 1;
    }
    return (int32_t)(v3 - v2) > -1;
}
