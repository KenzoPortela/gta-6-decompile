#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140aecac0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/scene/scene_1405e9f40.h"
#include "americas/src/sub_story/game/physics/physics_1407348f0.h"
#include "americas/src/sub_story/game/script/script_140aecf80.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/scene/scene_145351650.h"
#include "americas/src/sub_story/game/audio/audio_145376d30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int32_t class_146208640::sub_140aecac0(struct s_140aecac0_1 *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_140aecac0_33 *v1, *v20;
    struct s_140aecac0_34 *v2;
    uint32_t v3, v5, v8, v18, v32, v36, v38;
    uint64_t v4, v6, v7, v9, v10, v11, v12, v15, v16, v22, v23, v24, v29, v30, v31, v33, v40, v41;
    uint8_t v13;
    float v14;
    uint16_t v17;
    struct s_145376d30_0 *v19;
    int16_t v21, v25, v26, v37;
    void *v27, *v35, *v39;
    struct s_140aecac0_38 *v28;
    struct s_140aecac0_39 *v34;
    uint8_t local_208[48];
    uint8_t local_1d8[32];
    uint8_t local_1b8[128];
    uint8_t local_138[128];
    uint8_t local_b0[11];
    uint8_t local_a0[12];
    uint8_t local_90[12];
    uint8_t local_80[12];
    uint64_t local_70;
    uint8_t local_58[16];
    uint16_t local_44;
    uint8_t local_42;
    uint8_t local_41;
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
    v1 = (struct s_140aecac0_33 *)this->f0x1a8_64;
    v2 = (struct s_140aecac0_34 *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (int16_t)v1->f0x34_16 + (uint32_t)v2->f0x8_16;
        if (v3 == 0) {
            v4 = 0;
            v5 = 0;
            v6 = (uint64_t)local_208;
        } else {
            v7 = ((uint64_t)v3 * 24 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v4 = (uint64_t)local_208 - v7;
            v5 = v3;
            v6 = v4;
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_208;
    }
    *(uint32_u *)&local_58[4] = 0;
    *(uint64_u *)&local_58[8] = v4;
    *(uint32_u *)local_58 = v5;
    if ((uint8_t)sub_140aecf80(this, ((struct s_1400095e0_32 *)(local_58))) != 0) {
        v8 = *(uint32_u *)&local_58[4];
        v9 = (int64_t)((int32_t)(v8 - 1) >> 5) << 2;
        v10 = v9 + 4;
        v11 = (v9 + 19) & 0xfffffffffffffff0;
        __chkstk();
        v12 = v6 - v11;
        memset(((void *)(v12)), 0, v10);
        *(uint64_u *)local_a0 = v12;
        *(uint16_u *)&local_a0[10] = v8;
        *(uint16_u *)&local_a0[8] = (uint16_t)((v8 + 31) >> 5);
        v13 = (uint8_t)sub_144ed86d0(this) ^ 1;
        v14 = *(float_u *)(this->f0x1a8_64 + ((uint64_t)v13 << 2) + 196);
        v15 = v12 - 16;
        *(ptr_u *)v15 = a2;
        *(uint64_u *)(v12 - 8) = 0;
        sub_142692000(this, ((uint64_t)(local_a0)), &local_44, v14 + v14, __unset(stack_28), __unset(stack_30));
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        v16 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
        if (*(uint64_u *)v16 == 0) {
            *(v256_u *)&local_138[96] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[64] = v256(0, 0, 0, 0);
            *(v256_u *)&local_138[32] = v256(0, 0, 0, 0);
            *(v256_u *)local_138 = v256(0, 0, 0, 0);
        }
        v17 = local_44;
        *(ptr_u *)local_b0 = local_138;
        *(uint16_u *)&local_b0[8] = v17;
        *(uint8_t *)&local_b0[10] = v13;
        *(ptr_u *)v15 = local_b0;
        this->sub_142695be0(((uint64_t)(local_58)), ((uint64_t)(local_a0)), this, __unset(stack_28));
        if (eq1_256(or256(or256(*(v256_u *)&local_138[64], *(v256_u *)local_138), or256(*(v256_u *)&local_138[96], *(v256_u *)&local_138[32])), v256(0, 0, 0, 0))) {
            v18 = 0;
        } else {
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)v16 == 0) {
                *(v256_u *)&local_1b8[96] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[64] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b8[32] = v256(0, 0, 0, 0);
                *(v256_u *)local_1b8 = v256(0, 0, 0, 0);
            }
            local_42 = 0;
            local_41 = 1;
            v19 = (struct s_145376d30_0 *)this->f0x170_64;
            v20 = (struct s_140aecac0_33 *)this->f0x1a8_64;
            v21 = (uint16_t)sub_145376d30(v19, v20);
            if (v21 == 0) {
                v22 = 0;
            } else {
                v23 = ((uint64_t)(uint32_t)v21 + 15) & 0xfffffffffffffff0;
                __chkstk();
                v22 = v12 - v23;
                v12 = v22;
            }
            *(uint64_u *)local_90 = v22;
            *(uint32_u *)&local_90[8] = v21;
            memset(((void *)(v22)), 0, (int64_t)(int16_t)sub_145376d30(v19, v20));
            *(ptr_u *)local_208 = local_90;
            *(ptr_u *)&local_208[8] = &local_41;
            *(ptr_u *)&local_208[16] = &local_42;
            *(ptr_u *)&local_208[24] = local_1b8;
            *(uint8_t *)&local_208[32] = v13;
            *(ptr_u *)local_1d8 = local_1b8;
            *(ptr_u *)&local_1d8[8] = local_138;
            *(ptr_u *)&local_1d8[16] = local_58;
            *(ptr_u *)&local_208[40] = this;
            *(ptr_u *)&local_1d8[24] = this;
            *(ptr_u *)(v12 - 16) = local_208;
            this->sub_142696160(((uint64_t)(local_58)), ((uint64_t)(local_1d8)), ((uint64_t)(local_138)), __unset(stack_28));
            if (local_42 != 1) {
                v18 = 0;
            } else if (local_41 < 2) {
                v18 = 0;
            } else {
                a2->f0x5a_8 = 2;
                a2->f0x58_16 = 0xffff;
                v24 = (int16_t)a2->f0x5c_16;
                sub_145351650(((struct s_145351650_0 *)(local_80)), this);
                v25 = *(uint16_u *)&local_80[8];
                v26 = *(uint16_u *)&local_80[10];
                if (v25 < v26) {
                    v27 = *(ptr_u *)local_90;
                    v28 = ((struct s_140aecac0_38 *)(*(ptr_u *)local_80));
                    v29 = (uint64_t)a2 + (v24 << 2) + 96;
                    v30 = (uint16_t)v25;
                    do {
                        v31 = (uint32_t)(int16_t)v30;
                        *(uint8_t *)(v29 + v31) = *(uint8_t *)(((char *)(v27)) + v31);
                        v32 = v30 + 1;
                        v33 = v32;
                        *(uint16_u *)&local_80[8] = v32;
                        v34 = (struct s_140aecac0_39 *)v28->f0x170_64;
                        if (v34 == NULL || (int16_t)v32 >= v26) goto continue_b30;
                        v35 = (void *)v34->f0x158_64;
                        v33 = (int16_t)v32;
                        v36 = (uint32_t)v30 + 2;
                        for (;;) {
                            v37 = *(uint16_u *)(((char *)(v35)) + (uint64_t)(uint32_t)v33 * 24 + 8);
                            if (v37 != -1 && *(uint16_u *)(v34->f0x180_64 + ((uint64_t)(uint32_t)v37 << 1)) != 0xffff) break;
                            *(uint16_u *)&local_80[8] = v36;
                            v33 = v33 + 1;
                            if ((uint64_t)v26 == v33) goto break_b31;
                            v36 = v36 + 1;
                        }
                    continue_b30:
                        v30 = (uint32_t)v33;
                    } while ((int16_t)v33 < v26);
                }
            break_b31:
                if (local_70 != 0) {
                    sub_1405e9f40(((struct s_1405e9f40_0 *)(&local_70)));
                }
                a2->f0x5b_8 = local_41;
                a2->f0x50_32 = 0x3f7ffffe;
                v18 = ((uint64_t)a2 & 0xffffffffffffff00) | 1;
            }
        }
    } else {
        v18 = 0;
    }
    v38 = *(uint32_u *)&local_58[4];
    if (v38 != 0) {
        v39 = *(ptr_u *)&local_58[8];
        v40 = ((uint64_t)v38 << 3) + ((uint64_t)v38 << 4);
        for (;;) {
            VCALL(v39, 0)(v39, 0);
            v39 = ((char *)(v39)) + 24;
            v41 = v40 - 24;
            if (v40 == 24) break;
            v40 = v41;
        }
    }
    return v18;
}
