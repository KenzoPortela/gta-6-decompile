#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145122780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/audio/audio_140669640.h"
#include "americas/src/sub_story/game/control/control_140759930.h"
#include "americas/src/sub_story/game/renderer/renderer_140a05900.h"
#include "americas/src/sub_story/game/renderer/renderer_1413b36e0.h"
#include "americas/src/sub_story/game/peds/peds_144e332b0.h"
#include "americas/src/sub_story/game/script/script_145171180.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_145122780(void)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint32_t v1, v2, v8, v9, v11, v12, v13, v15, v17, v24, v31, v32, v46;
    uint64_t v3, v4, v5, v6, v7, v14, v16, v19, v22, v26, v27, v34, v36, v38, v45, v48;
    float v10;
    struct s_145122780_38 *v18;
    void *v20, *v25, *v28, *v29, *v30, *v35, *v42, *v43;
    uint8_t v21, v23, v47;
    uint16_t v33, v39;
    struct s_145122780_39 *v37, *v40;
    uint128_t v41;
    uint16_t v44;
    uint8_t local_68[4];
    uint8_t local_64[36];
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
    if (__builtin_expect(!!((uint8_t)sub_140669740() != 0), 0)) {
        v1 = *(uint32_u *)(sub_145171180() + 88);
        v2 = *(uint32_u *)(sub_145171180() + 96);
        v3 = v2 * v1;
        v4 = (v3 * 12 + 15) & 0xfffffffffffffff0;
        __chkstk();
        v5 = (uint64_t)local_68 - v4;
        v6 = v3 << 4;
        *(uint64_u *)&local_64[28] = v5;
        __chkstk();
        v7 = v5 - v6;
        v8 = *(uint32_u *)&g_14ab56380;
        *(uint64_u *)&local_64[12] = v7;
        *(uint64_u *)&local_64[20] = 0;
        *(uint32_u *)local_64 = 0xffff7fff;
        *(uint8_t *)&local_64[4] = 0;
        v9 = (uint32_t)1 << ((uint8_t)v8 & 0x1f);
        v10 = as_f32(0x3f800000 - (v8 << 23));
        v11 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v1 * v10);
        v12 = f32_to_i64_trunc((float)(int64_t)(uint64_t)v2 * v10);
        v13 = 0;
        v14 = 0;
        do {
            v15 = 0;
            do {
                *(ptr_u *)(v7 - 16) = local_64;
                if ((uint8_t)sub_145122b00(v13, v15, v11, v12, __unset(stack_28)) == 0) goto continue_b10;
                v16 = *(uint64_u *)&local_64[20];
                if ((int16_t)v16 >= 1) {
                    v17 = *(uint32_u *)local_64;
                    v18 = *(ptr_u *)&local_64[12];
                    v19 = (uint16_t)v16;
                    do {
                        if (v18->f0x0_32 == v17) {
                            v21 = *(uint8_t *)&local_64[4] & 1;
                            v20 = *(ptr_u *)&local_64[28];
                            v18->f0x4_8 = v18->f0x4_8 | v21;
                            v22 = (int16_t)v18->f0xe_16;
                            v18->f0xe_16 = v14;
                            *(uint16_u *)(v20 + v22 * 12 + 4) = v14;
                            v23 = v21;
                            goto L_b17;
                        }
                        v18 = (void *)v18 + 16;
                        v19 = v19 - 1;
                    } while (v19 != 0);
                }
                v24 = *(uint32_u *)&local_64[8];
                v25 = *(ptr_u *)&local_64[12];
                v26 = *(uint64_u *)local_64;
                *(uint64_u *)&local_64[20] = (uint32_t)(v16 + 1);
                v27 = (int64_t)(int16_t)v16 << 4;
                v28 = v25 + v27;
                *(uint64_u *)v28 = v26;
                *(uint32_u *)(v28 + 8) = v24;
                *(uint16_u *)(v28 + 12) = v14;
                *(uint16_u *)(v28 + 14) = v14;
                v20 = *(ptr_u *)&local_64[28];
                v23 = *(uint8_t *)&local_64[4] & 1;
            L_b17:
                v29 = v20 + (int64_t)(int16_t)v14 * 12;
                *(uint16_u *)v29 = v13;
                *(uint16_u *)(v29 + 2) = v15;
                v30 = v29 + 6;
                *(uint8_t *)v30 = (*(uint8_t *)v30 & 0xfe) | v23;
                *(uint16_u *)(v29 + 4) = 0xffff;
                v14 = (uint32_t)(v14 + 1);
            continue_b10:
                v31 = v15 + 1;
                v15 = v31;
            } while (v15 != v9);
            v32 = v13 + 1;
            v13 = v32;
        } while (v13 != v9);
        v33 = *(uint64_u *)&local_64[20];
        if (v33 < 1) {
            v34 = 0;
        } else {
            v34 = sub_144e333d0((uint32_t)((uint32_t)((int32_t)(int16_t)v14 * 12) + (uint64_t)(uint16_t)v33 * 20 + 4), 0, 1, 0);
            v35 = *(ptr_u *)&local_64[28];
            *(uint32_u *)v34 = (uint16_t)v33;
            v36 = 0;
            v37 = (struct s_145122780_39 *)(v34 + 4);
            do {
                v38 = *(uint64_u *)&local_64[12] + (v36 << 4);
                v37->f0x8_32 = *(uint32_u *)(v38 + 8);
                v37->f0x0_64 = *(uint64_u *)v38;
                v39 = *(uint16_u *)(v38 + 12);
                v40 = (void *)v37 + 20;
                v41 = 0;
                for (;;) {
                    v42 = v35 + (int64_t)v39 * 12;
                    v40->f0x0_32 = *(uint32_u *)v42;
                    v43 = v42 + 6;
                    v40->f0x4_8 = (v40->f0x4_8 & 0xfe) | (*(uint8_t *)v43 & 1);
                    v44 = *(uint16_u *)(v42 + 4);
                    v41 = v_add32x4(v41, insert128(u128(0x100000001, 0x100000001), (uint32_t)*(uint8_t *)v43 & 1, 32, 32));
                    if (v44 != 0xffff) {
                        v39 = v44;
                        v40 = (void *)v40 + 12;
                    } else {
                        break;
                    }
                }
                v37->f0xc_64 = v41;
                v36 = v36 + 1;
                v37 = (void *)v40 + 12;
            } while (v36 != (uint16_t)v33);
        }
    } else {
        v34 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    v45 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4824;
    v46 = *(uint32_u *)v45;
    if (((uint8_t)v46 & 6) == 0) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
            v47 = *(uint32_u *)v45;
        } else {
            v47 = v46;
        }
        if ((v47 & 0x20) == 0) {
            v48 = 88;
            *(uint64_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v48) << 3)) = v34;
            return;
        }
    }
    v48 = 92;
    *(uint64_u *)(g_14ab56260 + ((int64_t)*(int32_u *)(g_14a210cb8 + v48) << 3)) = v34;
    return;
}

int8_t sub_145122b00(uint32_t a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    struct s_145122b00_32 *v1;
    void *v2;
    uint32_t v3, v4, v6, v7, v11, v12, v18, v20;
    uint8_t v5, v13, v21;
    uint64_t v8, v9, v10, v14, v15, v16;
    uint16_t v17, v19;

    v1 = (struct s_145122b00_32 *)a5;
    v2 = *(ptr_u *)&g_14ab56258;
    v3 = a1 * a3;
    v4 = a3 + v3;
    v1->f0x0_32 = 0xffff7fff;
    v5 = v1->f0x4_8 & 0xfe;
    v1->f0x4_8 = v5;
    if (v3 >= v4) {
        return 0;
    }
    v6 = a2 * a4;
    v7 = a4 + v6;
    if (v6 >= v7) {
        return 0;
    }
    v8 = v7 - (uint64_t)v6;
    v9 = (uint64_t)v6 * 12 + 4;
    v10 = v3;
    v11 = ((uint64_t)v7 & 0xffffffffffff0000) | 0x7fff;
    v12 = ((uint64_t)v6 & 0xffffffffffff0000) | 0xffff;
    v13 = v5;
    do {
        v14 = v9;
        v15 = v8;
        do {
            v16 = *(uint64_u *)(v2 + (v10 << 3)) + v14;
            v17 = *(uint16_u *)(v16 - 4);
            v18 = (int16_t)v11 >= v17 ? (uint32_t)(uint16_t)v17 : v11;
            v1->f0x0_16 = v18;
            v19 = *(uint16_u *)(v16 - 2);
            v20 = (int16_t)v12 <= v19 ? (uint32_t)(uint16_t)v19 : v12;
            v1->f0x2_16 = v20;
            v21 = v13 | (*(uint8_t *)v16 & 1);
            v13 = v21;
            v1->f0x4_8 = v21;
            v14 = v14 + 12;
            v11 = v18;
            v12 = v20;
            v15 = v15 - 1;
        } while (v15 != 0);
        v10 = v10 + 1;
        v11 = v18;
        v12 = v20;
    } while (v10 != v4);
    return (uint16_t)v18 != 0x7fff;
}
