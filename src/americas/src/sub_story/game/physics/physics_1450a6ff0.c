#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1450a6ff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/audio/audio_140095710.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/peds/peds_1401a5af0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f998c0.h"
#include "americas/src/sub_story/game/physics/physics_1450a71f0.h"
#include "americas/src/sub_story/game/physics/physics_1450a7200.h"
#include "americas/src/sub_story/game/physics/physics_1450a7260.h"
#include "americas/src/sub_story/game/peds/peds_1450a7300.h"
#include "americas/src/sub_story/game/camera/camera_14527ccc0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_1450a6ff0(struct s_1400d0320_0 *a1, struct s_1450a6ff0_1 *a2)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    struct s_1450a6ff0_32 *v1;
    struct s_1450a6ff0_33 *v2;
    uint64_t v3, v4, v9, v10, v11, v12, v13, v14, v16, v19;
    struct s_1450a6ff0_34 *v5;
    uint16_t v6, v7, v8;
    struct s_1450a7300_1 *v15;
    struct s_1450a6ff0_35 *v17;
    uint32_t v18;
    struct s_1450a7200_1 *v20;
    uint8_t local_58[8];
    uint8_t local_50[32];
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    local_20 = rbx;
    if (a2->f0x30_8 == 2) {
        v1 = (struct s_1450a6ff0_32 *)sub_144dc40b0(a2->f0x9c_32);
        if (v1 != NULL) {
            sub_1450a71f0(a1, v1->f0x38_64);
            sub_1450a6ff0(a1, v1);
        }
    }
    v2 = (struct s_1450a6ff0_33 *)sub_144f99da0(a2->f0x9c_32);
    v3 = (uint64_t)local_58;
    while (v2 != NULL) {
        if (v2->f0x30_8 != 3) {
            v4 = v3 - 32;
            sub_1450a71f0(a1, v2->f0x38_64);
            sub_1450a6ff0(a1, v2);
        } else {
            v4 = v3 - 32;
            sub_1400d0320(a1, v2, 0);
        }
        v2 = (struct s_1450a6ff0_33 *)sub_144f99dc0(v2->f0x9c_32);
        v3 = v4 + 32;
    }
    v5 = *(ptr_u *)&g_14abbf348;
    v6 = v5->f0x10_16;
    v7 = v5->f0x14_16;
    v8 = v6 + 1;
    if (v6 == 0xffff) {
        v9 = 0;
    } else {
        v10 = (uint32_t)(((uint64_t)v8 << 1) + 15) & 0xfffffff0;
        __chkstk();
        v9 = v3 - v10;
        v3 = v9;
    }
    if (v7 == 0) {
        *(uint16_u *)(v3 - 16) = 0;
        v11 = (uint64_t)local_50;
        v12 = 0;
        v13 = v3 - 48;
    } else {
        v14 = (uint32_t)(((uint64_t)v7 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v12 = v3 - v14;
        *(uint16_u *)(v12 - 16) = v7;
        v11 = (uint64_t)local_50;
        v13 = v12 - 48;
    }
    sub_14527dee0(v11, v9, v8, v12, __unset(stack_28));
    v15 = (struct s_1450a7300_1 *)a2->f0x38_64;
    *(uint8_t *)(v13 + 32) = 0;
    sub_1450a7260(local_50, v15, (__clobbered_r8 & 0xffffffffffffff00) | 1, (__clobbered_r9 & 0xffffffffffffff00) | 1, 0);
    if (*(uint32_u *)&local_50[20] == 0 || (uint16_t)*(uint32_u *)&local_50[20] == 0) {
        sub_14527df60(local_50);
        return;
    }
    v16 = 0;
    v17 = *(ptr_u *)&g_14abbf348;
    do {
        v18 = *(uint32_u *)(*(uint64_u *)&local_50[24] + (v16 << 2));
        v19 = v17->f0x28_64 + ((uint32_t)(uint16_t)v18 << 4);
        if (*(uint16_u *)(v19 + 8) != (uint16_t)(v18 >> 16)) goto continue_b17;
        v20 = *(ptr_u *)v19;
        if (v20 != NULL) {
            sub_1450a71f0(a1, v20);
            v17 = *(ptr_u *)&g_14abbf348;
        }
    continue_b17:
        v16 = v16 + 1;
    } while (v16 < (uint16_t)*(uint32_u *)&local_50[20]);
    sub_14527df60(local_50);
    return;
}
