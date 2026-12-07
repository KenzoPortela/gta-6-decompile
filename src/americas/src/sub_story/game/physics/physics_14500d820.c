#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14500d820.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/camera/camera_1400c00a0.h"
#include "americas/src/sub_story/game/peds/peds_14038fc10.h"
#include "americas/src/sub_story/game/physics/physics_1406cb9d0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/physics/physics_144444b60.h"
#include "americas/src/sub_story/game/physics/physics_14444ee30.h"
#include "americas/src/sub_story/game/task/ai_14500d960.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void sub_14500d820(struct s_14500d820_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    uint64_t rax;
    struct s_14500d820_32 *v1;
    uint16_t v2;
    uint64_t v3, v4, v6, v7, v11, v12, v15;
    void *v5;
    uint32_t v8, v14;
    struct s_14500d820_33 *v9;
    struct s_14500d820_34 *v10;
    struct s_14500d820_35 *v13;
    struct s_144444b60_1 *v16;
    uint64_t local_48;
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
    local_48 = rax;
    v1 = (struct s_14500d820_32 *)a1->f0x0_64;
    v2 = v1->f0xa8_16;
    if (v2 != 0) {
        v3 = (uint32_t)(((uint64_t)v2 << 2) + 15) & 0xfffffff0;
        __chkstk();
        v4 = (uint64_t)&local_48 - v3;
        v5 = (void *)v1->f0xa0_64;
        v6 = (uint32_t)v2 << 3;
        v7 = 0;
        v8 = 0;
        do {
            v9 = *(ptr_u *)(v5 + v7);
            v10 = (struct s_14500d820_34 *)v9->f0x28_64;
            if ((uint8_t)sub_14500d960(v10->f0xcc_32, v10->f0xd2_8) != 0) {
                *(uint32_u *)(v4 + ((uint64_t)v8 << 2)) = v9->f0x10_32;
                v8 = v8 + 1;
            }
            v7 = v7 + 8;
        } while (v6 != v7);
        if (v8 != 0) {
            v11 = (uint64_t)v8 << 2;
            v12 = 0;
            v13 = *(ptr_u *)&g_14abbf348;
            for (;;) {
                v14 = *(uint32_u *)(v4 + v12);
                v15 = v13->f0x28_64 + ((uint32_t)(uint16_t)v14 << 4);
                if (*(uint16_u *)(v15 + 8) == (uint16_t)(v14 >> 16)) {
                    v16 = *(ptr_u *)v15;
                    if (v16 != NULL) {
                        *(uint8_t *)(v4 - 16) = 0;
                        sub_14098cf30(v16, (v15 & 0xffffffffffffff00) | 1, 0, 0, __unset(stack_28));
                        v13 = *(ptr_u *)&g_14abbf348;
                    }
                }
                v12 = v12 + 4;
                if (v11 == v12) break;
            }
        }
    }
    if (*(uint8_t *)&g_14a95dea8 == 0) {
        if (a1->f0x20e0c_32 != 0) {
            sub_14444f4e0(a1, 0, 0);
        }
    }
    return;
}
