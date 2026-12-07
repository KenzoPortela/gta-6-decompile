#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d9ff0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400eb8f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1401ce460.h"
#include "americas/src/sub_story/game/network/network_144db6760.h"
#include "americas/src/sub_story/game/audio/audio_144e54970.h"
#include "americas/src/sub_story/game/task/ai_144f014e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_145068280.h"
#include "americas/src/sub_story/game/network/network_145088850.h"
#include "americas/src/sub_story/game/peds/peds_14531eee0.h"
#include "americas/src/sub_story/game/peds/peds_14531ef50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14531efe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14541eee0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1455cab20.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1405d9ff0(struct s_1405d9ff0_0 *a1, uint128_t a2, uint64_t a3, uint64_t a4, uint64_t a5)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_1405d9ff0_32 *v1;
    uint64_t v2, v11, v13, v16, v19, v20, v22, v23, v24, v25, v26, v27, v32, v33, v34, v35, v36, v37,
        v38, v39, v40, v46, v47, v56, v58, v59, v60;
    struct s_1405d9ff0_33 *v3;
    void *v4, *v15, *v28, *v29, *v30, *v43, *v44, *v57;
    struct s_1405d9ff0_34 *v5;
    uint32_t v6, v9, v12, v14, v31, v41, v45, v48, v50, v51, v54, v55, v61;
    uint128_t v7, v8, v52, v53;
    float v10;
    struct s_1405d9ff0_35 *v17;
    struct s_14508ab30_1 *v18;
    struct s_1405d9ff0_36 *v21;
    struct s_1401ce460_0 *v42;
    struct s_1401ce460_0 *v49;
    uint128_t local_198;
    uint128_t local_188;
    uint128_t local_178;
    uint128_t local_168;
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint8_t local_118[32];
    uint8_t local_f8[16];
    uint128_t local_e8;
    uint8_t local_d8[24];
    uint8_t local_b8[48];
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
    local_58 = xmm9;
    local_68 = xmm8;
    local_78 = xmm7;
    local_88 = xmm6;
    v1 = (struct s_1405d9ff0_32 *)a1->f0x0_64;
    v2 = v1->f0x80_64;
    if (v2 == 0) {
        return;
    }
    if (v1->f0x88_32 == 0) {
        return;
    }
    if (((uint32_t)v1->f0x1c0_16 & 1) == 0) {
        return;
    }
    v3 = (struct s_1405d9ff0_33 *)a1->f0x10_64;
    sub_144f01cb0(v1, local_118);
    v4 = (void *)v3->f0x50_64;
    *(ptr_u *)&local_b8[32] = v1;
    if ((*(uint8_t *)(v4 + 35) & 0x18) == 0) {
        v5 = (struct s_1405d9ff0_34 *)v1->f0x0_64;
        *(uint64_u *)&local_b8[40] = v2;
        v6 = v5->f0x768_32;
        *(uint64_u *)&local_b8[16] = 0;
        *(uint128_t *)local_b8 = 0;
        *(uint64_u *)&local_d8[16] = 0;
        *(uint128_t *)local_d8 = 0;
        v7 = sub_144e552d0(*(uint8_t *)(v4 + 25));
        v8 = sub_144e552d0(v5->f0x19_8);
        v9 = v3->f0x5c_32;
        if (v9 == 0) {
            return;
        }
        v10 = f32_min_x86(as_f32((uint32_t)v7), as_f32((uint32_t)v8));
        v11 = (uint64_t)&local_198;
        v12 = 0;
        v13 = 0;
        v14 = v9;
        do {
            v15 = (void *)v3->f0x60_64;
            v16 = sub_14541eed0(v15, v12);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v16, *(uint128_u *)&local_118[16]) & v_fcmp_ole32x4(*(uint128_t *)local_118, *(uint128_u *)(v16 + 16))) & 7) != 0) goto continue_b26;
            local_e8 = u128(0x3f8000003f800000, 0x3f8000003f800000);
            if ((uint8_t)sub_14541eee0(v15, v12, local_f8, &local_e8) != 0) {
                if (*(uint32_u *)local_b8 == 0) {
                    v17 = *(ptr_u *)&local_b8[32];
                    v18 = *(ptr_u *)&local_b8[40];
                    sub_14531eee0(local_b8, v18, v17->f0x88_32);
                    v19 = (int64_t)*(int32_u *)&local_b8[4] << 4;
                    __chkstk();
                    v20 = v11 - v19;
                    sub_14531ef50(local_b8, v18, v20, a2);
                    __chkstk();
                    v11 = v20 - 0xc000;
                    v21 = (struct s_1405d9ff0_36 *)v17->f0x1b0_64;
                    if (v21 == NULL) {
                        v13 = v11;
                    } else {
                        sub_14531eee0(local_d8, v18, v21->f0x8_32);
                        v22 = (int64_t)*(int32_u *)&local_d8[4] << 4;
                        __chkstk();
                        v23 = v11 - v22;
                        sub_14531ef50(local_d8, v18, v23, a2);
                        v13 = v11;
                        v11 = v23;
                    }
                }
                v24 = v3->f0x60_64;
                v25 = v11 - 32;
                v26 = sub_144db68f0(v24, v12);
                v27 = sub_144db6900(v24, v12);
                v28 = (void *)(v27 + 16);
                v29 = *(ptr_u *)&local_b8[16];
                v30 = *(ptr_u *)&local_b8[8];
                v31 = *(uint32_u *)&local_b8[4];
                local_198 = *(uint128_t *)v28;
                local_188 = *(uint128_t *)v27;
                v32 = v26 + 16;
                local_178 = *(uint128_t *)v32;
                local_168 = *(uint128_t *)v26;
                v33 = v11 - 16;
                *(uint64_u *)v33 = v13;
                v34 = v11 - 24;
                *(uint32_u *)v34 = 2048;
                v35 = v11 - 40;
                *(ptr_u *)v35 = &local_198;
                *(ptr_u *)v25 = local_f8;
                v36 = v11 - 48;
                *(ptr_u *)v36 = &local_188;
                v37 = v11 - 56;
                *(ptr_u *)v37 = &local_178;
                v38 = v11 - 64;
                *(ptr_u *)v38 = &local_168;
                v39 = sub_14531efe0(v31, v30, v29, v6, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                if ((int32_t)v39 >= 1) {
                    v40 = sub_1455cab20(v3->f0x60_64, v12);
                    v41 = *(uint32_u *)local_b8;
                    v42 = *(ptr_u *)&local_b8[40];
                    *(uint8_t *)(v11 - 8) = v40;
                    *(float_u *)v33 = v10;
                    *(uint64_u *)v34 = v27;
                    *(uint64_u *)v25 = v26;
                    *(ptr_u *)v35 = local_f8;
                    *(uint32_u *)v36 = 0;
                    sub_14508b220(v42, v41, (uint32_t)v39, v13, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                }
                if (*(uint64_u *)(*(uint64_u *)&local_b8[32] + 432) != 0) {
                    v43 = *(ptr_u *)&local_d8[16];
                    v44 = *(ptr_u *)&local_d8[8];
                    local_158 = *(uint128_t *)v28;
                    local_148 = *(uint128_t *)v27;
                    v45 = *(uint32_u *)&local_d8[4];
                    local_138 = *(uint128_t *)v32;
                    local_128 = *(uint128_t *)v26;
                    *(uint64_u *)v33 = v13;
                    *(ptr_u *)v25 = local_f8;
                    *(uint32_u *)v34 = 2048;
                    *(ptr_u *)v35 = &local_158;
                    *(ptr_u *)v36 = &local_148;
                    *(ptr_u *)v37 = &local_138;
                    *(ptr_u *)v38 = &local_128;
                    v46 = sub_14531efe0(v45, v44, v43, v6, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58));
                    if ((int32_t)v46 >= 1) {
                        v47 = sub_1455cab20(v3->f0x60_64, v12);
                        v48 = *(uint32_u *)local_d8;
                        v49 = *(ptr_u *)&local_b8[40];
                        *(uint8_t *)(v11 - 8) = v47;
                        *(float_u *)v33 = v10;
                        *(uint64_u *)v34 = v27;
                        *(uint64_u *)v25 = v26;
                        *(ptr_u *)v35 = local_f8;
                        *(uint32_u *)v36 = 0;
                        sub_14508b220(v49, v48, (uint32_t)v46, v13, __noarg, __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50));
                    }
                }
            }
            v14 = v3->f0x5c_32;
        continue_b26:
            v50 = v12 + 1;
            v12 = v50;
        } while (v12 < v14);
    } else {
        if (!(1.0f > v1->f0x10_f32)) {
            return;
        }
        v51 = v3->f0x5c_32;
        if (v51 == 0) {
            return;
        }
        v52 = *(uint128_t *)local_118;
        v53 = *(uint128_t *)&local_118[16];
        v54 = 0;
        v55 = v51;
        do {
            v56 = v3->f0x60_64;
            v57 = (void *)sub_14541eed0(v56, v54);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(*(uint128_t *)v57, v53) & v_fcmp_ole32x4(v52, *(uint128_u *)(v57 + 16))) & 7) == 0) {
                v58 = sub_144db68f0(v56, v54);
                v59 = sub_144db6900(v56, v54);
                v60 = sub_144db6910(v56, v54);
                sub_145068280(*(uint64_u *)&local_b8[32], v60, v57, a4, a5, v59, v58, (uint32_t)a2);
                v55 = v3->f0x5c_32;
            }
            v61 = v54 + 1;
            v54 = v61;
        } while (v54 < v55);
    }
    return;
}
