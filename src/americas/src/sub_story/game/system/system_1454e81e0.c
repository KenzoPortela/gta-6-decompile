#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1454e81e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_14059f4a0.h"
#include "americas/src/sub_story/game/task/ai_140eda8b0.h"
#include "americas/src/sub_story/game/peds/peds_1410382a0.h"
#include "americas/src/sub_story/game/task/ai_1411e3e80.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_1454e81e0(struct class_146415e10 *a1, struct s_1454e81e0_1 *a2)
{
    struct s_1454e81e0_33 *v1, *v2;
    struct s_1454e81e0_34 *v3;
    int32_t v4, v7;
    struct s_1454e81e0_35 *v5, *v11;
    uint32_t v6, v13;
    uint64_t v8, v9, v10, v12;
    uint128_t v14, v15, v16, v17;
    float v18, v19;
    uint8_t local_5d08[48];
    uint8_t local_5cd8[7272];
    uint8_t local_4068[16400];

    __chkstk();
    v1 = (struct s_1454e81e0_33 *)sub_1401d6090(a1);
    if ((v1->f0x3db_8 & 0x20) == 0) {
        v2 = v1;
    } else {
        v2 = (struct s_1454e81e0_33 *)sub_144dd79f0(a2->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_1454e81e0_34 *)v2->f0x11e8_64;
            if (v3 != NULL) {
                if (v3->f0x2a70_8 == 1 && ((int32_t)v3->f0x2a20_32 <= -1 || v3->f0x2a28_8 == 1)) {
                    v2 = (struct s_1454e81e0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
                    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)v3 + 0x2a30))) & 7) == 0) {
                        return (uint64_t)v2;
                    }
                    if ((int32_t)v3->f0x2a4c_32 < 0 || (int32_t)v3->f0x2a44_32 < 0) {
                        return (uint64_t)v2;
                    }
                    if (v3->f0x2a50_8 != 0) {
                        return (uint64_t)v2;
                    }
                }
            }
        }
    }
    v2 = (struct s_1454e81e0_33 *)(((uint64_t)v2 & 0xffffffffffffff00) | 1);
    if (a1->f0x408_64 == 0) {
        return (uint64_t)v2;
    }
    if (v1->f0x3a0_64 == 0) {
        return (uint64_t)v2;
    }
    sub_140edc170(local_5cd8, __noarg);
    ((fn_t)v1->f0x3a0_64)(local_5cd8, 48, a2);
    v4 = *(uint32_u *)&local_5cd8[7268];
    if ((uint32_t)v4 != *(uint32_u *)a1->f0x408_64) {
        return 0;
    }
    v5 = *(ptr_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3));
    if (v5->f0x8_8 == 0) {
        ((void (*)(FD_ANYARGS))sub_1455db994)(  &v5);
    }
    *(uint64_u *)&local_5d08[40] = 0;
    if (v4 < 1) {
        v6 = 0;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v6 == (uint32_t)v4);
    }
    v5 = (struct s_1454e81e0_35 *)a1->f0x408_64;
    v7 = v5->f0x0_32;
    if (v7 < 1) {
        v6 = 0;
        return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v6 == (uint32_t)v4);
    }
    v5 = (void *)v5 + 320;
    v8 = 0;
    v6 = 0;
    do {
        v9 = v8 * 336 + (uint64_t)local_4068;
        v10 = 0;
        v11 = v5;
        do {
            v12 = (uint64_t)local_5d08 + ((uint64_t)((uint32_t)v10 >> 5) << 2) + 40;
            v13 = *(uint32_u *)v12;
            if ((v13 >> ((uint32_t)v10 & 0x1f)) & 1 || *(uint32_u *)(v9 + 304) != v11->f0x0_32) goto continue_b17;
            v14 = *(uint128_t *)v9;
            v15 = *(uint128_t *)((void *)v11 - 304);
            if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v14, u128(0xc0800000c0800000, 0xc0800000c0800000)), v15) & v_fcmp_ole32x4(v15, v_fadd32x4(v14, u128(0x4080000040800000, 0x4080000040800000)))) & 7) != 0) goto continue_b17;
            v16 = *(uint128_t *)(v9 + 16);
            v17 = *(uint128_t *)((void *)v11 - 288);
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v16, 0)) & 7) == 0 && (~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v17, 0)) & 7) == 0) {
                v18 = *(float_u *)(v9 + 292) - *(float_u *)((void *)v11 - 12);
                if (!(4.0f >= f32_max_x86(as_f32(as_u32(v18) ^ 0x80000000), v18))) goto continue_b17;
                v19 = *(float_u *)(v9 + 296) - *(float_u *)((void *)v11 - 8);
            } else {
                if ((~(uint8_t)movemask32x4(v_fcmp_ole32x4(v_fadd32x4(v16, u128(0xc0800000c0800000, 0xc0800000c0800000)), v17) & v_fcmp_ole32x4(v17, v_fadd32x4(v16, u128(0x4080000040800000, 0x4080000040800000)))) & 7) != 0) goto continue_b17;
                v19 = *(float_u *)(v9 + 300) - *(float_u *)((void *)v11 - 4);
            }
            if (4.0f >= f32_max_x86(as_f32(as_u32(v19) ^ 0x80000000), v19)) {
                *(uint32_u *)v12 = v13 | ((uint32_t)1 << ((uint8_t)v10 & 0x1f));
                v6 = v6 + 1;
            }
        continue_b17:
            v10 = v10 + 1;
            v11 = (void *)v11 + 336;
        } while ((uint64_t)v7 != v10);
        v8 = v8 + 1;
    } while (v8 != (uint32_t)v4);
    return ((uint64_t)v5 & 0xffffffffffffff00) | (uint8_t)(v6 == (uint32_t)v4);
}
