#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14551fc20.h"
#include "americas/src/sub_story/game/peds/peds_140238170.h"
#include "americas/src/sub_story/game/network/network_141512240.h"
#include "americas/src/sub_story/game/physics/physics_1447f1460.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t sub_14551fc20(int32_t a1, void *a2, void *a3, void *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint128_t xmm10;
    uint128_t xmm9;
    uint128_t xmm8;
    uint128_t xmm7;
    uint128_t xmm6;
    struct s_14551fc20_32 *v1;
    void *v2, *v15, *v18;
    uint64_t v3, v5, v8, v11, v13, v14, v17, v19, v20, v22, v25, v27, v28, v31, v32, v33, v34, v35, v37,
        v40, v42, v43, v45;
    uint16_t v4, v6, v12;
    int32_t v7;
    uint128_t v9, v10, v24, v30, v39;
    uint32_t v16, v21, v26, v36, v41;
    float v23, v38;
    struct s_141512240_3 *v29;
    struct s_141512240_3 *v44;
    uint128_t local_e8;
    uint8_t local_d0[24];
    uint8_t local_b8[28];
    uint32_t local_9c;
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
    local_58 = xmm10;
    local_68 = xmm9;
    local_78 = xmm8;
    local_88 = xmm7;
    local_98 = xmm6;
    v1 = (struct s_14551fc20_32 *)a5;
    v2 = (void *)a11;
    v3 = v1->f0x30_64 + (uint64_t)a6 * 22;
    v4 = *(uint16_u *)(v3 + 8);
    if (v4 == 0) {
        v5 = 0;
        v6 = *(uint16_u *)(v3 + 10);
        v7 = 0;
        v8 = (uint64_t)&local_e8;
    } else {
        v9 = *(uint128_t *)a4;
        v10 = *(uint128_t *)a3;
        v11 = (uint32_t)(((uint64_t)v4 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v5 = (uint64_t)&local_e8 - v11;
        v12 = *(uint16_u *)(__clobbered_r10 + 10);
        v13 = ((uint32_t)v12 << 1) + v1->f0x50_64;
        v14 = 0;
        v15 = v2 + 16;
        v7 = 0;
        do {
            if (*(uint16_u *)(v13 + (v14 << 1)) != 0xffff && (~(uint8_t)movemask32x4(v_fcmp_ole32x4(v10, *(uint128_u *)v15) & v_fcmp_ole32x4(*(uint128_t *)(v15 - 16), v9)) & 7) == 0) {
                *(uint32_u *)(v5 + ((int64_t)v7 << 2)) = v14;
                v7 = v7 + 1;
            }
            v14 = v14 + 1;
            v15 = v15 + 32;
        } while (v4 != v14);
        v6 = v12;
        v8 = v5;
    }
    if (a1 < 1) {
        v16 = 0;
    } else {
        v17 = a9;
        v18 = (void *)a12;
        *(uint64_u *)&local_d0[16] = v5;
        v19 = (uint32_t)a1;
        *(uint32_u *)&local_b8[24] = v6;
        if (v17 != 0) {
            if (a10 != 0) {
                v20 = 1;
                v21 = 0xffff;
                v16 = 0;
                v22 = 0;
                do {
                    v23 = *(float_u *)(v18 + (v20 << 2) - 4);
                    if (!(0.0f > v23)) {
                        v24 = *(uint128_t *)a2;
                        v25 = *(uint64_u *)&local_d0[16];
                        *(uint128_t *)local_b8 = 0;
                        local_9c = 0xffff;
                        *(uint64_u *)local_d0 = v25;
                        *(uint32_u *)&local_d0[8] = v7;
                        local_e8 = v24;
                        v26 = *(uint32_u *)&local_b8[24];
                        v27 = a11;
                        *(uint32_u *)(v8 - 48) = v21;
                        *(ptr_u *)(v8 - 32) = &local_9c;
                        *(ptr_u *)(v8 - 56) = local_d0;
                        v28 = a7;
                        v29 = (struct s_141512240_3 *)a5;
                        *(uint32_u *)(v8 - 16) = v26;
                        *(uint64_u *)(v8 - 24) = v27;
                        *(ptr_u *)(v8 - 40) = local_b8;
                        *(uint64_u *)(v8 - 64) = v28;
                        if ((uint8_t)sub_141512240(&local_e8, 0.01f, 0, v29, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                            if (0.01f > v23 + *(float_u *)&local_b8[12]) {
                                v30 = *(uint128_t *)local_b8;
                                v31 = (int32_t)v16;
                                v32 = a8 + v31 * 24;
                                *(uint64_u *)v32 = v22 | 0xffffffff00000001;
                                *(uint16_u *)(v32 + 8) = v16;
                                v33 = v31 << 5;
                                *(uint64_u *)(v32 + 12) = 0x3f8000003f800000;
                                *(uint32_u *)(v32 + 20) = 0xffff;
                                v34 = a9 + v33;
                                *(uint128_t *)v34 = v_fmuladd32x4(v_fneg32x4(v30), v_shuffle32x4(v30, v30, 3, 3, 7, 7), v24);
                                *(uint128_t *)(v34 + 16) = v30;
                                *(v256_u *)(a10 + v33) = *(v256_u *)v34;
                                v16 = v16 + 1;
                            }
                        }
                        v21 = local_9c;
                    }
                    if (v20 >= v19) {
                        return v16;
                    }
                    v20 = v20 + 1;
                    a2 = a2 + 16;
                    v22 = v22 + 0x10000;
                } while ((int32_t)v16 < 1024);
                return v16;
            }
        }
        v35 = 1;
        v36 = 0xffff;
        v16 = 0;
        v37 = 0;
        do {
            v38 = *(float_u *)(v18 + (v35 << 2) - 4);
            if (!(0.0f > v38)) {
                v39 = *(uint128_t *)a2;
                v40 = *(uint64_u *)&local_d0[16];
                *(uint128_t *)local_b8 = 0;
                local_9c = 0xffff;
                *(uint64_u *)local_d0 = v40;
                *(uint32_u *)&local_d0[8] = v7;
                local_e8 = v39;
                v41 = *(uint32_u *)&local_b8[24];
                v42 = a11;
                *(uint32_u *)(v8 - 48) = v36;
                *(ptr_u *)(v8 - 32) = &local_9c;
                *(ptr_u *)(v8 - 56) = local_d0;
                v43 = a7;
                v44 = (struct s_141512240_3 *)a5;
                *(uint32_u *)(v8 - 16) = v41;
                *(uint64_u *)(v8 - 24) = v42;
                *(ptr_u *)(v8 - 40) = local_b8;
                *(uint64_u *)(v8 - 64) = v43;
                if ((uint8_t)sub_141512240(&local_e8, 0.01f, 0, v44, __unset(stack_28), __unset(stack_30), __unset(stack_38), __unset(stack_40), __unset(stack_48), __unset(stack_50), __unset(stack_58)) != 0) {
                    if (0.01f > v38 + *(float_u *)&local_b8[12]) {
                        v45 = a8 + (int64_t)(int32_t)v16 * 24;
                        *(uint64_u *)v45 = v37 | 0xffffffff00000001;
                        *(uint16_u *)(v45 + 8) = 0;
                        *(uint64_u *)(v45 + 12) = 0x3f8000003f800000;
                        *(uint32_u *)(v45 + 20) = 0xffff;
                        v16 = v16 + 1;
                    }
                }
                v36 = local_9c;
            }
            if (v35 >= v19) {
                return v16;
            }
            v35 = v35 + 1;
            a2 = a2 + 16;
            v37 = v37 + 0x10000;
        } while ((int32_t)v16 < 1024);
    }
    return v16;
}
