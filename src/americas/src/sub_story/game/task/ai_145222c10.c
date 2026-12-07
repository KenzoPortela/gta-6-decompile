#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145222c10.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14011d940.h"
#include "americas/src/sub_story/game/system/system_1452222c0.h"
#include "americas/src/sub_story/game/task/ai_1452231b0.h"

int8_t sub_145222c10(uint64_t a1)
{
    uint64_t rax;
    uint64_t r8;
    void *v1, *v9, *v17, *v38, *v39;
    int32_t v2;
    uint128_t v3, v4, v5, v6, v15, v16, v25, v26, v27, v29, v40, v47;
    uint8_t v7, v8, v10, v11, v12, v23;
    uint32_t v13, v18, v21, v22, v30, v32, v33, v34, v37, v43, v45, v50;
    uint64_t v14, v19, v24, v41, v46;
    uint16_t v20, v36, v44;
    struct s_145222c10_32 *v28;
    struct s_145222c10_34 *v31;
    struct s_145222c10_35 *v35;
    struct s_145222c10_36 *v42;
    struct s_145222c10_37 *v48;
    struct s_145222c10_33 *v49;
    bool v51;
    uint8_t local_22d;
    uint16_t local_22c;
    uint8_t local_229;
    uint8_t local_228[4];
    uint32_t local_224;
    uint32_t local_220;
    uint8_t local_21c[4];
    uint64_t local_218;
    uint32_t local_20c;
    uint128_t local_208;
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint128_t local_e8;
    uint128_t local_d8;
    uint128_t local_c8;

    *(uint64_u *)(a1 + 72) = 0xffffffffffffffff;
    v1 = *(ptr_u *)(a1 + 56);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(uint32_u *)(a1 + 64);
    if (v2 < 1) {
        return 0;
    }
    v3 = *(uint32_u *)(a1 + 32);
    v4 = v_shuffle32x4(v3, v3, 0, 0, 0, 0);
    v5 = *(uint128_t *)a1;
    v6 = *(uint128_t *)(a1 + 16);
    v7 = *(uint8_t *)(a1 + 46);
    v8 = *(uint8_t *)(a1 + 47);
    v9 = *(ptr_u *)&g_14a9e88c0;
    v10 = *(uint8_t *)(a1 + 44);
    local_218 = a1;
    local_224 = 0xffffffff;
    local_22c = 0xffff;
    local_20c = 0xffffffff;
    local_22d = v7;
    v11 = *(uint8_t *)(a1 + 48);
    local_229 = v11;
    v12 = (v7 == v8) | v11;
    v13 = (rax & 0xffffffffffff0000) | 0xffff;
    *(uint32_u *)local_21c = v13;
    local_220 = v13;
    *(uint32_u *)local_228 = v13;
    v14 = 0;
    v15 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    v16 = u128(0x3f8000003f800000, 0x3f8000003f800000);
    do {
        v17 = v1 + (v14 << 2);
        v18 = *(uint32_u *)v17;
        v19 = (uint16_t)v18;
        if ((uint16_t)v18 == 0xffff || (uint16_t)v18 > 4799) goto continue_b4;
        v19 = *(uint64_u *)(v9 + (v19 << 3) + 3120);
        if (v19 == 0) goto continue_b4;
        v20 = *(uint16_u *)(v19 + 72);
        v21 = (a1 & 0xffffffffffffff00) | (uint8_t)(v20 != 0);
        if (*(uint16_u *)(v19 + 8) == 0) {
            r8 = v21;
        } else {
            r8 = (r8 & 0xffffffffffffff00) | 1;
        }
        v22 = v18 >> 16;
        if ((uint8_t)r8 == 0) {
            v23 = 0;
        } else {
            v23 = v22 < v20;
        }
        if (v23 == 0) {
            a1 = v22;
            goto continue_b4;
        }
        v19 = *(uint64_u *)(v19 + 64);
        if (v19 == 0) {
            a1 = v22;
            goto continue_b4;
        }
        v24 = v19 + (uint64_t)v22 * 44;
        v25 = *(uint128_u *)v24;
        v26 = *(uint128_u *)(v24 + 12);
        if ((v12 & 1) == 0) {
            local_1f8 = *(uint128_u *)(v24 + 24);
            local_1e8 = v25;
            local_208 = v5;
            v19 = sub_145222ae0(&local_1e8, &local_1f8, &local_208);
            if (local_22d != (uint8_t)v19) {
                r8 = (uint64_t)&local_208;
                a1 = (uint64_t)&local_1e8;
                goto continue_b4;
            }
        }
        local_148 = v_fmuladd32x4(v6, v4, v5);
        local_158 = v5;
        local_168 = v26;
        local_178 = v25;
        v19 = sub_1452231b0(&local_128, &local_138, &local_178, &local_168, &local_158, &local_148);
        if ((uint8_t)v19 != 0) {
            v27 = local_138;
            if ((v_fcmp_uge32x4(v27, v15) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
                v28 = (struct s_145222c10_32 *)local_218;
                local_22c = v18;
                local_20c = v18;
                v28->f0x48_32 = v18;
                *(uint128_t *)((void *)v28 + 80) = v_fmuladd32x4(v_fsub32x4(v26, v25), local_128, v25);
                *(uint32_u *)local_228 = v18;
                v15 = v27;
                v19 = v18;
            }
        }
        if ((v10 & 1) == 0) {
            r8 = __clobbered_r8;
            a1 = __clobbered_rcx;
            goto continue_b4;
        }
        local_1a8 = v_fmuladd32x4(v_fneg32x4(v6), v4, v5);
        local_1b8 = v5;
        local_1c8 = v26;
        local_1d8 = v25;
        v19 = sub_1452231b0(&local_188, &local_198, &local_1d8, &local_1c8, &local_1b8, &local_1a8);
        if ((uint8_t)v19 == 0) {
            r8 = __clobbered_r8;
            a1 = __clobbered_rcx;
            goto continue_b4;
        }
        v29 = local_198;
        if ((v_fcmp_uge32x4(v29, v16) & u128(0x8000000080000000, 0x8000000080000000)) != 0) {
            r8 = __clobbered_r8;
            a1 = __clobbered_rcx;
        } else {
            v30 = *(uint32_u *)v17;
            v31 = (struct s_145222c10_34 *)local_218;
            v31->f0x4c_32 = v30;
            *(uint32_u *)local_21c = v30;
            local_224 = v30;
            *(uint128_t *)((void *)v31 + 96) = v_fmuladd32x4(v_fsub32x4(v26, v25), local_188, v25);
            local_220 = v30;
            r8 = __clobbered_r8;
            a1 = v30;
            v16 = v29;
            v19 = v30;
        }
    continue_b4:
        v14 = v14 + 1;
    } while ((uint64_t)v2 != v14);
    if ((local_229 & 1) != 0) {
        v32 = local_20c;
        v33 = v32 & 0xffff;
        if (v33 == 0xffff) {
            v34 = local_224;
        } else {
            v34 = local_224;
            if (v33 <= 4799) {
                v35 = *(ptr_u *)(v9 + ((uint64_t)v33 << 3) + 3120);
                if (v35 != NULL) {
                    v36 = v35->f0x48_16;
                    if (((v36 != 0) | (v35->f0x8_16 != 0)) == 1) {
                        v37 = v32 >> 16;
                        if (v37 < v36) {
                            v38 = (void *)v35->f0x40_64;
                            if (v38 != NULL) {
                                v39 = v38 + (uint64_t)v37 * 44;
                                v40 = *(uint128_u *)v39;
                                local_d8 = *(uint128_u *)(v39 + 24);
                                local_c8 = v40;
                                local_e8 = v5;
                                v41 = sub_145222ae0(&local_c8, &local_d8, &local_e8);
                                if (local_22d != (uint8_t)v41) {
                                    v42 = (struct s_145222c10_36 *)local_218;
                                    local_22c = 0xffff;
                                    v42->f0x48_32 = 0xffffffff;
                                    *(uint32_u *)local_228 = ((uint64_t)v42 & 0xffffffffffff0000) | 0xffff;
                                }
                            }
                        }
                    }
                }
            }
        }
        v43 = v34 & 0xffff;
        if (v43 == 0xffff || v43 > 4799) {
            v19 = v43;
        } else {
            v19 = *(uint64_u *)(v9 + ((uint64_t)v43 << 3) + 3120);
            if (v19 != 0) {
                v44 = *(uint16_u *)(v19 + 72);
                if (((v44 != 0) | (*(uint16_u *)(v19 + 8) != 0)) == 1) {
                    v45 = v34 >> 16;
                    if (v45 < v44) {
                        v19 = *(uint64_u *)(v19 + 64);
                        if (v19 != 0) {
                            v46 = v19 + (uint64_t)v45 * 44;
                            v47 = *(uint128_u *)v46;
                            local_108 = *(uint128_u *)(v46 + 24);
                            local_f8 = v47;
                            local_118 = v5;
                            v19 = sub_145222ae0(&local_f8, &local_108, &local_118);
                            if (local_22d != (uint8_t)v19) {
                                v48 = (struct s_145222c10_37 *)local_218;
                                v48->f0x4c_32 = 0xffffffff;
                                v19 = ((uint64_t)v48 & 0xffffffffffff0000) | 0xffff;
                                *(uint32_u *)local_21c = v19;
                                local_220 = v19;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((v10 & 1) != 0) {
        v49 = (struct s_145222c10_33 *)local_218;
        if (v49->f0x2d_8 == 1) {
            return (*(uint16_u *)local_21c != 0xffff) & (*(uint16_u *)local_228 != 0xffff);
        }
        v50 = local_220 & *(uint32_u *)local_228;
        v51 = (uint16_t)v50 == 0xffff;
        v19 = v50;
    } else {
        v51 = local_22c == 0xffff;
    }
    return !v51;
}
