#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405da570.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140c7b620.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_14531eee0.h"
#include "americas/src/sub_story/game/peds/peds_14531ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14531efe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eee0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1405da570(struct s_1405da570_0 *a1, uint128_t a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm12;
    uint128_t xmm11;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    uint128_t xmm0;
    struct s_1405da570_32 *v1;
    struct s_1405da570_33 *v2;
    uint128_t v3, v25, v28, v29, v59, v60, v63;
    struct s_14508ab30_1 *v4;
    uint64_t v5, v6, v8, v10, v12, v13, v15, v19, v20, v21, v23, v30, v31, v37, v38, v39, v40, v41, v42,
        v46, v47, v48, v50, v51, v52, v53, v54, v55, v61, v62;
    struct s_1405da570_34 *v7;
    uint32_t v9, v16, v26, v32, v33, v34, v35, v58, v65, v66, v67, v69;
    int32_t v11;
    void *v14, *v17, *v18, *v36, *v45, *v57;
    struct s_1405da570_35 *v22;
    uint8_t v24;
    float v27;
    bool v43, v49;
    int64_t v44;
    uint16_t v56;
    struct s_1401ce460_0 *v64;
    struct s_1401ce460_0 *v68;
    uint8_t local_e1f8[2];
    uint8_t local_e1f6[126];
    uint8_t local_e178[49024];
    uint8_t local_21f8[8192];
    uint128_t local_1f8;
    uint128_t local_1e8;
    uint128_t local_1d8;
    uint128_t local_1c8;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint8_t local_15c[52];
    uint128_t local_128;
    uint8_t local_118[64];
    uint8_t local_d8[32];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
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
    __chkstk();
    local_58 = xmm12;
    local_68 = xmm11;
    local_78 = xmm10;
    local_88 = xmm9;
    local_98 = xmm8;
    local_a8 = xmm7;
    local_b8 = xmm6;
    v1 = (struct s_1405da570_32 *)a1->f0x0_64;
    v2 = (struct s_1405da570_33 *)a1->f0x10_64;
    ((void (*)(FD_ANYARGS))sub_140c7bbd0)(insert128(xmm0, *(uint16_u *)(v1->f0x80_64 + 558), 0, 16),   &v3);
    *(uint128_t *)local_118 = 0;
    *(uint64_u *)&local_118[16] = 0;
    v4 = (struct s_14508ab30_1 *)v1->f0xb0_64;
    sub_140019da0(v1->f0xb8_32, local_15c);
    sub_14531eee0(local_118, v4, *(uint32_u *)local_15c);
    v5 = (int64_t)*(int32_u *)&local_118[4] << 4;
    __chkstk();
    v6 = (uint64_t)local_e1f8 - v5;
    *(ptr_u *)&local_118[56] = v4;
    sub_14531ef50(local_118, v4, v6, a2);
    v7 = (struct s_1405da570_34 *)v1->f0x80_64;
    if ((v7->f0x24_8 & 0x10) == 0) {
        *(uint64_u *)&local_118[48] = 0;
        v8 = 0;
        v9 = 0;
        v10 = 0;
    } else {
        v11 = *(uint32_u *)&local_118[4];
        v12 = (int64_t)v11 << 4;
        __chkstk();
        v8 = v6 - v12;
        __chkstk();
        v10 = v8 - v12;
        v13 = (uint64_t)(((int64_t)v11 << 1) + 15) & 0xfffffffffffffff0;
        __chkstk();
        v6 = v10 - v13;
        *(uint64_u *)&local_118[48] = v6;
        if (v11 < 1) {
            v9 = 0;
        } else {
            v14 = *(ptr_u *)&local_118[8];
            v15 = *(uint64_u *)&local_118[16];
            v16 = *(uint32_u *)(v2->f0x50_64 + 32);
            v17 = (void *)(v7->f0x150_64 + 4);
            v18 = NULL;
            v9 = 0;
            v19 = 0;
            do {
                if ((*(uint32_u *)v17 & v16) != 0) {
                    v20 = (int32_t)v9;
                    v21 = v20 << 4;
                    *(uint128_t *)(v8 + v21) = *(uint128_t *)(v14 + (uint64_t)v18);
                    *(uint128_t *)(v10 + v21) = *(uint128_t *)(v18 + v15);
                    *(uint16_u *)(*(uint64_u *)&local_118[48] + (v20 << 1)) = v19;
                    v9 = v9 + 1;
                }
                v19 = v19 + 1;
                v17 = v17 + 12;
                v18 = v18 + 16;
            } while ((uint64_t)v11 != v19);
        }
    }
    v22 = (struct s_1405da570_35 *)v2->f0x50_64;
    v23 = v7->f0x150_64;
    *(ptr_u *)&local_15c[4] = v7;
    v24 = v22->f0x19_8;
    *(uint64_u *)&local_118[32] = v23;
    v25 = sub_144e552d0(v24);
    v26 = v2->f0x5c_32;
    if (v26 == 0) {
        return;
    }
    v27 = f32_min_x86(as_f32((uint32_t)v25), v1->f0xc8_f32);
    v28 = *(uint128_t *)v1;
    v29 = *(uint128_t *)((void *)v1 + 16);
    v30 = *(uint64_u *)&local_118[16];
    v31 = *(uint64_u *)&local_118[8];
    v32 = *(uint32_u *)local_118;
    v33 = *(uint32_u *)&local_118[4];
    *(uint64_u *)&local_15c[12] = v8;
    *(uint64_u *)&local_15c[20] = v30;
    *(uint64_u *)&local_15c[28] = v31;
    *(uint32_u *)&local_d8[28] = v32;
    *(uint32_u *)&local_118[44] = v33;
    v34 = 0;
    v35 = v26;
    for (;;) {
        v36 = (void *)v2->f0x60_64;
        v37 = v6 - 32;
        v38 = sub_14541eed0(v36, v34);
        if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v38, v29) & v_fcmp_ole32x4(v28, *(uint128_u *)(v38 + 16))) & 7) == 0) {
            local_1b8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            if ((uint8_t)sub_14541eee0(v36, v34, local_d8, &local_1b8) != 0) {
                v39 = sub_144db68f0(v36, v34);
                v40 = sub_144db6900(v36, v34);
                v41 = v40 + 16;
                v42 = v39 + 16;
                v43 = ((uint8_t)*(uint32_u *)(*(uint64_u *)&local_15c[4] + 36) & 0x10) == 0;
                if (v43) {
                    local_1f8 = *(uint128_t *)v41;
                    local_1e8 = *(uint128_t *)v40;
                    local_1d8 = *(uint128_t *)v42;
                    local_1c8 = *(uint128_t *)v39;
                    *(ptr_u *)(v6 - 40) = &local_1f8;
                    *(ptr_u *)(v6 - 48) = &local_1e8;
                    *(ptr_u *)(v6 - 64) = &local_1c8;
                    v44 = *(uint32_u *)&local_118[44];
                    v45 = *(ptr_u *)&local_15c[28];
                    v46 = *(uint64_u *)&local_15c[20];
                    *(ptr_u *)(v6 - 56) = &local_1d8;
                    *(uint32_u *)(v6 - 24) = 2048;
                    *(ptr_u *)(v6 - 16) = local_e1f8;
                    *(ptr_u *)v37 = local_d8;
                    v47 = v6 - 96;
                } else {
                    local_1a8 = *(uint128_t *)v41;
                    local_198 = *(uint128_t *)v40;
                    local_188 = *(uint128_t *)v42;
                    local_178 = *(uint128_t *)v39;
                    *(uint32_u *)(v6 - 24) = 2048;
                    *(ptr_u *)v37 = local_d8;
                    *(ptr_u *)(v6 - 40) = &local_1a8;
                    *(ptr_u *)(v6 - 16) = local_e1f8;
                    *(ptr_u *)(v6 - 48) = &local_198;
                    *(ptr_u *)(v6 - 56) = &local_188;
                    *(ptr_u *)(v6 - 64) = &local_178;
                    v44 = v9;
                    v45 = *(ptr_u *)&local_15c[12];
                    v46 = v10;
                    v47 = v6 - 96;
                }
                v48 = sub_14531efe0(v44, v45, v46, v3, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                v6 = v47 + 96;
                v49 = (uint32_t)v48 == 0;
                if ((uint32_t)v48 != 0) {
                    if (!(v49 | ((v48 >> 31) & 1))) {
                        v50 = (uint32_t)v48;
                        if (v43) {
                            v51 = (uint64_t)local_e1f6;
                            v52 = 0;
                            for (;;) {
                                v53 = v51 + 24;
                                *(uint32_u *)(local_e178 + (v52 << 2) + 0xbf80) = *(uint32_u *)(*(uint64_u *)&local_118[32] + (uint64_t)*(uint16_u *)v51 * 12);
                                v52 = v52 + 1;
                                if (v50 == v52) break;
                                v51 = v53;
                            }
                        } else {
                            v54 = (uint64_t)local_e1f6;
                            v55 = 0;
                            do {
                                v56 = *(uint16_u *)(*(uint64_u *)&local_118[48] + ((uint64_t)*(uint16_u *)v54 << 1));
                                v57 = *(ptr_u *)&local_118[32];
                                *(uint16_u *)v54 = v56;
                                *(uint32_u *)(local_e178 + (v55 << 2) + 0xbf80) = *(uint32_u *)(v57 + (uint64_t)v56 * 12);
                                v55 = v55 + 1;
                                v54 = v54 + 24;
                            } while (v50 != v55);
                        }
                    }
                    v58 = *(uint32_u *)&local_d8[12];
                    if (v58 > 2 && v58 != 4) {
                        if (v58 == 5) {
                            local_128 = *(uint128_t *)local_d8;
                            if ((int32_t)v48 < 1) goto L_b13;
                            v59 = *(uint128_t *)local_d8;
                            v60 = local_128;
                            *(uint64_u *)&local_15c[44] = (uint32_t)v48;
                            v61 = 0;
                            v62 = (uint64_t)local_e1f8;
                            do {
                                v63 = *(uint32_u *)(local_e178 + (v61 << 2) + 0xbf80);
                                *(uint64_u *)&local_15c[36] = v61;
                                v60 = v_shuffle32x4(v_fadd32x4(v59, v_shuffle32x4(v63, v63, 0, 0, 0, 0)), v60, 0, 1, 2, 7);
                                local_128 = v60;
                                v64 = *(ptr_u *)&local_118[56];
                                v65 = *(uint32_u *)&local_d8[28];
                                *(float_u *)(v47 + 80) = v27;
                                *(uint64_u *)(v47 + 72) = v40;
                                *(uint64_u *)(v47 + 64) = v39;
                                *(uint8_t *)(v47 + 88) = 0;
                                *(uint32_u *)(v47 + 48) = 0;
                                *(ptr_u *)(v47 + 56) = &local_128;
                                sub_14508b220(v64, v65, 1, v62, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                                v61 = *(uint64_u *)&local_15c[36] + 1;
                                v62 = v62 + 24;
                            } while (*(uint64_u *)&local_15c[44] != v61);
                            goto L_b13;
                        }
                        if (v58 != 6) {
                            v66 = *(uint32_u *)&local_d8[28];
                            *(float_u *)(v47 + 80) = v27;
                            *(uint64_u *)(v47 + 72) = v40;
                            *(uint64_u *)(v47 + 64) = v39;
                            *(uint8_t *)(v47 + 88) = 0;
                            *(uint32_u *)(v47 + 48) = 0;
                            *(ptr_u *)(v47 + 56) = local_d8;
                            sub_14508b220(*(uint64_u *)&local_118[56], v66, (uint32_t)v48, local_e1f8, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                            goto L_b13;
                        }
                    }
                    v67 = *(uint32_u *)&local_d8[28];
                    *(float_u *)(v47 + 72) = v27;
                    *(uint64_u *)(v47 + 64) = v40;
                    *(uint64_u *)(v47 + 56) = v39;
                    *(uint8_t *)(v47 + 80) = 0;
                    *(uint32_u *)(v47 + 40) = 4;
                    *(ptr_u *)(v47 + 48) = local_d8;
                    v68 = *(ptr_u *)&local_118[56];
                    *(ptr_u *)(v47 + 32) = local_21f8;
                    sub_1401ce460(v68, v67, (uint32_t)v48, local_e1f8, local_21f8, 4, local_d8, v39, v40, v27, 0);
                }
            }
        L_b13:
            v35 = v2->f0x5c_32;
        }
        v69 = v34 + 1;
        if (v69 >= v35) break;
        v34 = v69;
    }
    return;
}
