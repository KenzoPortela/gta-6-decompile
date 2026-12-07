#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1437206d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_140102500.h"
#include "americas/src/sub_story/game/peds/peds_140fb21f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143720660.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144efb270.h"
#include "americas/src/sub_story/game/task/ai_144efb2c0.h"
#include "americas/src/sub_story/game/task/ai_144fe0120.h"

int32_t class_1464f4a90::vf4(struct s_1437206d0_1 *a2)
{
    struct s_1437206d0_32 *v1;
    uint32_t v2, v4, v9, v11, v15, v18, v20;
    struct s_1437206d0_33 *v3, *v8;
    struct s_1437206d0_34 *v5;
    struct s_1437206d0_35 *v6;
    uint64_t v7, v13, v16;
    struct s_143720810_0 *v10;
    int32_t v12;
    void *v14, *v17, *v19;
    uint8_t local_78[16];
    uint128_t local_68;
    uint8_t local_58[16];
    uint8_t local_48[16];
    uint8_t local_38[16];

    v1 = (struct s_1437206d0_32 *)a2->f0x50_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1437206d0_33 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), this->f0x10_32);
        if (__builtin_expect(!!(v3 != NULL), 1)) {
            v4 = v3->f0x9c_32;
            v5 = (struct s_1437206d0_34 *)sub_144efb270(v4);
            if (v5 == NULL) {
                v6 = (struct s_1437206d0_35 *)sub_144fe0500(v4);
                if (v6 == NULL) {
                    v7 = __clobbered_rcx;
                    v8 = NULL;
                    return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
                }
                v9 = v6->f0x20_32;
                v10 = (struct s_143720810_0 *)sub_140083360(v9);
                v7 = v9;
            } else {
                v11 = v5->f0x13c_32;
                v10 = (struct s_143720810_0 *)sub_144efb2c0(v11);
                v7 = v11;
            }
            if (v10 == NULL) {
                v8 = NULL;
                return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
            }
            v12 = v1->f0x10_32;
            if (__builtin_expect(!!(v12 > 388), 0)) {
                if (__builtin_expect(!!(v12 == 389), 1)) {
                    v13 = (uint64_t)local_58;
                    v14 = (void *)v1->f0x0_64;
                    v15 = v1->f0x130_32;
                    ((fn_t)*(uint64_u *)(((char *)(v14)) + 472))(v1, v13);
                    v16 = v15;
                    v8 = (struct s_1437206d0_33 *)sub_143720810(v10, v16, ((void *)(v13)));
                    v7 = __clobbered_rcx;
                    return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
                }
                if (__builtin_expect(!!(v12 == 591), 1)) {
                    v13 = (uint64_t)local_48;
                    v17 = (void *)v1->f0x0_64;
                    v18 = v1->f0x134_32;
                    ((fn_t)*(uint64_u *)(((char *)(v17)) + 472))(v1, v13);
                    v16 = v18;
                    v8 = (struct s_1437206d0_33 *)sub_143720810(v10, v16, ((void *)(v13)));
                    v7 = __clobbered_rcx;
                    return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
                }
            } else {
                if (v12 == 81) {
                    v13 = (uint64_t)local_38;
                    v19 = (void *)v1->f0x0_64;
                    v20 = v1->f0x134_32;
                    ((fn_t)*(uint64_u *)(((char *)(v19)) + 472))(v1, v13);
                    v16 = v20;
                    v8 = (struct s_1437206d0_33 *)sub_143720810(v10, v16, ((void *)(v13)));
                    v7 = __clobbered_rcx;
                    return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
                }
                if (v12 == 259) {
                    local_68 = *(uint128_t *)(((char *)((void *)v1)) + 208);
                    v16 = 0;
                    v13 = (uint64_t)&local_68;
                    v8 = (struct s_1437206d0_33 *)sub_143720810(v10, v16, ((void *)(v13)));
                    v7 = __clobbered_rcx;
                    return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
                }
            }
            VCALL(v1, 59)(v1, local_78);
            v13 = (uint64_t)local_78;
            v16 = 0;
            v8 = (struct s_1437206d0_33 *)sub_143720810(v10, v16, ((void *)(v13)));
            v7 = __clobbered_rcx;
            return (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
        }
        v7 = __clobbered_rcx;
        v8 = v3;
        v2 = (v7 & 0xffffffffffffff00) | ((v3 != NULL) & (uint8_t)(uint64_t)v8);
    }
    return v2;
}

struct class_14659e650 *class_1464f4a90__vf10(void)
{
    return ((struct class_14659e650 *)(*(ptr_u *)&g_146b949e8));
}

void *sub_143720810(struct s_143720810_0 *a1, uint32_t a2, void *a3)
{
    uint64_t rax;

    if (__builtin_expect(!!(a2 == 0 || a1->f0x184_32 != a2), 0)) {
        return ((void *)(sub_140fb21f0(a1, a3)));
    }
    return (void *)((rax & 0xffffffffffffff00) | 1);
}
