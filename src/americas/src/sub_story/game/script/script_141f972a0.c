#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141f972a0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002ca80.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/script/script_140aecf80.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_144e3f970.h"
#include "americas/src/sub_story/game/renderer/renderer_144ed86d0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_141f972a0(struct s_141f972a0_0 *a1, void *a2)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_141f972a0_32 *v1;
    struct s_141f972a0_33 *v2;
    uint32_t v3, v5, v9, v20, v22;
    uint64_t v4, v6, v7, v8, v10, v11, v12, v13, v16, v17, v24, v25;
    uint8_t v14;
    float v15;
    int16_t v18;
    struct s_144e3f970_0 *v19;
    void *v21, *v23;
    uint8_t local_78[8];
    uint8_t local_70[12];
    uint64_t local_60;
    uint8_t local_58[3];
    uint8_t local_50[16];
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
    v1 = (struct s_141f972a0_32 *)a1->f0x1a8_64;
    v2 = (struct s_141f972a0_33 *)v1->f0x50_64;
    if (v2 != NULL) {
        v3 = (int16_t)v1->f0x34_16 + (uint32_t)v2->f0x8_16;
        if (v3 == 0) {
            v4 = 0;
            v5 = 0;
            v6 = (uint64_t)local_78;
        } else {
            v7 = ((uint64_t)v3 * 24 + 15) & 0xfffffffffffffff0;
            __chkstk();
            v4 = (uint64_t)local_78 - v7;
            v5 = v3;
            v6 = v4;
        }
    } else {
        v4 = 0;
        v5 = 0;
        v6 = (uint64_t)local_78;
    }
    *(uint32_u *)&local_50[4] = 0;
    *(uint64_u *)&local_50[8] = v4;
    *(uint32_u *)local_50 = v5;
    v8 = sub_140aecf80(a1, local_50);
    v9 = *(uint32_u *)&local_50[4];
    if ((uint8_t)v8 != 0) {
        v10 = (int64_t)((int32_t)(v9 - 1) >> 5) << 2;
        v11 = v10 + 4;
        v12 = (v10 + 19) & 0xfffffffffffffff0;
        __chkstk();
        v13 = v6 - v12;
        memset(v13, 0, v11);
        *(uint64_u *)local_70 = v13;
        *(uint16_u *)&local_70[10] = v9;
        *(uint16_u *)&local_70[8] = (uint16_t)((v9 + 31) >> 5);
        v14 = (uint8_t)sub_144ed86d0(a1) ^ 1;
        v15 = *(float_u *)(a1->f0x1a8_64 + ((uint64_t)v14 << 2) + 196);
        v16 = v13 - 8;
        *(ptr_u *)v16 = a2;
        v17 = v13 - 16;
        *(uint64_u *)v17 = 0;
        sub_142692000(a1, local_70, local_58, v15 + v15, __unset(stack_28), __unset(stack_30));
        local_60 = (uint64_t)a2;
        *(uint8_t *)&local_58[2] = v14;
        *(ptr_u *)v17 = a1;
        *(ptr_u *)v16 = &local_60;
        sub_142692790(a1, local_50, local_70, a2, __unset(stack_28), __unset(stack_30));
        v18 = *(uint16_u *)(a1->f0x1a8_64 + 52);
        if (v18 >= 1) {
            v19 = (struct s_144e3f970_0 *)a1->f0x170_64;
            v20 = 0;
            do {
                if ((uint8_t)sub_144e3f970(v19, (uint16_t)v20) != 0) {
                    v21 = a2 + ((uint64_t)(v20 >> 5) << 2);
                    *(uint32_u *)v21 = *(uint32_u *)v21 & rol32(0xfffffffe, (uint8_t)v20 & 0x1f);
                }
                v22 = v20 + 1;
                v20 = v22;
            } while ((uint32_t)v18 != v20);
        }
    }
    if (v9 != 0) {
        v23 = *(ptr_u *)&local_50[8];
        v24 = ((uint64_t)v9 << 3) + ((uint64_t)v9 << 4);
        for (;;) {
            VCALL(v23, 0)(v23, 0);
            v23 = v23 + 24;
            v25 = v24 - 24;
            if (v24 == 24) break;
            v24 = v25;
        }
    }
    return;
}
