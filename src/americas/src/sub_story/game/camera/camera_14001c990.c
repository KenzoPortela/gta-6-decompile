#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14001c990.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/camera/camera_14001c8c0.h"
#include "americas/src/sub_story/game/audio/audio_1404f9e40.h"
#include "americas/src/sub_story/game/animation/animation_1447ac370.h"
#include "americas/src/sub_story/game/physics/physics_144bb7860.h"
#include "americas/src/sub_story/game/system/system_144e3f350.h"
#include "americas/src/sub_story/game/peds/peds_144e3f570.h"
#include "americas/src/sub_story/game/audio/audio_144f84200.h"
#include "americas/src/sub_story/game/animation/animation_144f92480.h"
#include "americas/src/sub_story/game/animation/animation_14521d280.h"
#include "americas/src/sub_story/game/animation/animation_14521d420.h"
#include "americas/src/sub_story/game/camera/camera_14535e670.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14001c990(uint64_t a1, void *a2, uint64_t a3, struct s_14001c990_3 *a4, uint64_t a5, uint32_t a6, uint64_t a7, uint64_t a8)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_14001c990_32 *v1;
    uint64_t v2, v3, v5, v6, v9, v10, v11, v12, v13, v14, v15, v16, v17, v18, v19, v20;
    uint32_t v4, v7, v8;
    uint8_t local_128[8];
    uint8_t local_120[72];
    uint8_t local_d8[24];
    uint8_t local_98[12];
    uint8_t local_88[12];
    uint8_t local_78[16];
    uint8_t local_68[40];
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
    v1 = *(ptr_u *)(a2 + ((uint64_t)*(uint8_t *)(a2 + *(uint8_t *)&g_14a95df40 + 192) << 3) + 16);
    if (v1->f0x9c_32 == 0) {
        sub_1404f9e40();
    }
    v2 = a8;
    sub_144f92480(local_120);
    sub_144e3f570(local_d8);
    if (a3 == 0) {
        sub_14521d420(local_d8, local_120, 0, 0, 1);
        *(uint64_u *)&local_d8[16] = *(uint64_u *)(a2 + 168);
        a3 = (uint64_t)local_d8;
    }
    *(v256_u *)local_68 = v256(0, 0, 0, 0);
    *(uint32_u *)&local_78[4] = 0;
    v3 = v2 == 0 ? (uint64_t)local_68 : v2;
    v4 = a4->f0x8_32;
    v5 = (((uint64_t)v4 << 2) + 15) & 0xfffffffffffffff0;
    __chkstk();
    v6 = (uint64_t)local_128 - v5;
    *(uint64_u *)&local_78[8] = v6;
    *(uint32_u *)local_78 = v4;
    *(uint64_u *)local_98 = a4->f0x0_64;
    *(uint32_u *)&local_98[8] = v4;
    v7 = a6;
    *(ptr_u *)&local_68[32] = v1;
    sub_1447b26b0(v1, local_98, local_78, v7);
    v8 = *(uint32_u *)&local_78[4];
    if (v8 == 0) {
        if (*(uint32_u *)(a5 + 8) == 0) goto L_b15;
        if (v2 == 0) {
            __chkstk();
            *(uint64_u *)&local_68[8] = v6;
            *(uint32_u *)local_68 = 0;
        }
    } else if (v2 == 0) {
        if (v8 < 14) {
            v9 = 1;
        } else {
            v10 = mulhi_u64((uint64_t)v8 * 100 + 86, 0x2f149902f149903) - 1;
            v11 = (v10 >> 1) | v10;
            v12 = (v11 >> 2) | v11;
            v13 = (v12 >> 4) | v12;
            v14 = (v13 >> 8) | v13;
            v15 = (v14 >> 16) | v14;
            v9 = (((v15 >> 32) | v15) + 1) >> 4;
        }
        v16 = v9 * 1296;
        __chkstk();
        v6 = v6 - v16;
        *(uint64_u *)&local_68[8] = v6;
        *(uint32_u *)local_68 = v9;
        v17 = 0;
        do {
            *(uint64_u *)(v6 + v17) = 0x8080808080808080;
            *(uint64_u *)((void *)(v6 + v17) + 8) = 0x8080808080808080;
            v17 = v17 + 1296;
        } while (v16 != v17);
    }
    v18 = *(uint64_u *)&local_78[8];
    *(uint64_u *)local_88 = v18;
    *(uint32_u *)&local_88[8] = v8;
    v19 = v6 - 16;
    *(ptr_u *)v19 = local_88;
    sub_14535e670(a2, a3, v7, v3, __unset(stack_28));
    v20 = a7;
    *(uint32_u *)v19 = v8;
    *(uint64_u *)(v6 - 24) = v18;
    *(uint64_u *)(v6 - 32) = v3;
    sub_144bb7860(a2, a3, v7, v20, __unset(stack_28), __unset(stack_30), __unset(stack_38));
    sub_1447b2d20(*(uint64_u *)&local_68[32], v7, local_78);
L_b15:
    sub_144f84200(local_68);
    sub_144e3f350(local_d8);
    sub_14521d280(local_120);
    return;
}
