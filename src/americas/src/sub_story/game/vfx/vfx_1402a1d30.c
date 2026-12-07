#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1d30.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/peds/peds_140217e10.h"
#include "americas/src/sub_story/game/vfx/vfx_14108dca0.h"
#include "americas/src/sub_story/game/vfx/vfx_1448a5880.h"
#include "americas/src/sub_story/game/physics/physics_1448aa100.h"

struct s_1402a1d30_16 *sub_1402a1d30(struct s_1402a1d30_0 *a1, struct class_14668b620 *a2)
{
    uint32_t v1, v10, v20, v21, v25;
    uint64_t v2, v12, v17, v18, v22, v26;
    uint8_t v3, v8, v13, v14, v24, v28;
    struct s_1402a1d30_32 *v4, *v5;
    struct s_1402a1d30_34 *v6;
    struct s_1402a1d30_35 *v7;
    void *v9;
    struct s_1402a1d30_36 *v11;
    uint16_t v15;
    struct s_1402a1d30_16 *v16;
    int32_t v19;
    struct s_1402a1d30_37 *v23;
    struct s_1402a1d30_38 *v27;
    uint8_t local_4c[4];
    uint64_t local_48;
    uint32_t local_3c;

    v1 = ((uint32_t (*)(FD_ANYARGS))a2->vt->vf7)(a2);
    if (v1 != 0) {
        v2 = v1;
    } else {
        sub_14108dca0(a1, __noarg);
        v2 = 1;
    }
    local_48 = 0;
    v3 = 1;
    v4 = (struct s_1402a1d30_32 *)a2->f0x50_64;
    if (v4 != NULL) {
        if (*(uint32_u *)(VCALL(v4, 16)(v4)   + 96) == 13) {
            v5 = (struct s_1402a1d30_32 *)a2->f0x50_64;
            *(uint32_u *)local_4c = 0;
            v6 = (struct s_1402a1d30_34 *)a1->f0x20_64;
            sub_140019da0(v5->f0x6b0_32, &local_3c);
            sub_1448a5880(v6->f0x98_64, local_3c, &local_48, local_4c);
            v7 = (struct s_1402a1d30_35 *)local_48;
            if (v7 != NULL) {
                v8 = *(uint8_t *)local_4c;
                sub_1448ae170(a1, v7, v8);
                v9 = (void *)v7 + ((uint64_t)v8 << 3);
                *(uint64_u *)(v9 + 64) = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
                *(uint64_u *)(v9 + 112) = a1->f0x30_64;
                if (v8 == 0) {
                    v7->f0xa0_64 = a1->f0x20_64 + 176;
                }
                v10 = a1->f0x10_32;
                a1->f0x10_32 = v10 - 1;
                v11 = *(ptr_u *)((void *)a1 + ((uint64_t)v10 << 3) + 0x13148);
                v12 = (uint64_t)a1 + ((uint64_t)((uint32_t)(((uint64_t)v11 - (uint64_t)a1 - 1352) >> 3) * 0xeeeeeeef) << 1) + 64;
                *(uint16_u *)v12 = *(uint16_u *)v12 | (uint16_t)((uint32_t)8192 << (v11->f0xa_8 & 0x1f));
                v13 = atomic_add8((uint64_t)&v11->f0xa_8, 1);
                v14 = v13 + 1;
                *(ptr_u *)((void *)v11 + ((uint64_t)v14 << 3) + 8) = v7;
                v15 = atomic_add16((uint64_t)&v7->f0x8_16, 1);
                v3 = 0;
            }
        }
    }
    v16 = (struct s_1402a1d30_16 *)sub_1400f2070(a1, (uint16_t)((uint32_t)31 >> ((5 - (uint8_t)v2) & 0x1f)));
    v16->f0x0_64 = (uint64_t)sub_1448b3640;
    v16->f0x8_32 = 0;
    v16->f0xc_16 = 1280;
    v16->f0x50_64 = a1->f0x38_64;
    v16->f0x58_64 = (uint64_t)a2;
    v16->f0x60_64 = a1->f0x30_64;
    v16->f0x68_32 = v2;
    v16->f0x70_64 = a1->f0x20_64 + 176;
    if (v3 == 0) {
        *(ptr_u *)((void *)a1 + ((uint64_t)(a1->f0x4_32 - 1) << 3) + 0x15d20) = v16;
        v16->f0xd_8 = 16;
        v17 = a1->f0x10_32 + 1;
        v18 = v17;
    } else {
        v19 = v2 - 1;
        if (v19 < 1) {
            v17 = a1->f0x10_32;
            v2 = (v2 & 0xffffffffffff0000) | 1;
        } else {
            v20 = a1->f0x10_32;
            v21 = a1->f0x14_32;
            v22 = (uint64_t)(uint32_t)v19 + 5;
            for (;;) {
                v17 = v20 - 1;
                v23 = *(ptr_u *)((void *)a1 + ((uint64_t)v20 << 3) + 0x13148);
                v24 = v23->f0xa_8;
                v23->f0xa_8 = v24 + 1;
                *(ptr_u *)((void *)v23 + ((uint64_t)v24 << 3) + 16) = v16;
                v25 = v21 - 1;
                v26 = *(uint32_u *)((void *)a1 + ((uint64_t)v21 << 2) + 0x156c8);
                *(uint64_u *)((void *)v16 + (v22 << 3)) = v26;
                *(ptr_u *)((void *)a1 + (v26 << 3) + 0x14a48) = v16;
                if (v22 - 5 > 1) {
                    v20 = v17;
                    v21 = v25;
                    v22 = v22 - 1;
                } else {
                    break;
                }
            }
            a1->f0x14_32 = v25;
        }
        v18 = (uint32_t)v17;
        v27 = *(ptr_u *)((void *)a1 + (v18 << 3) + 0x13148);
        v28 = v27->f0xa_8;
        v27->f0xa_8 = v28 + 1;
        *(ptr_u *)((void *)v27 + ((uint64_t)v28 << 3) + 16) = v16;
        v16->f0x8_16 = v2;
    }
    v16->f0x28_64 = *(uint32_u *)((void *)a1 + ((uint64_t)a1->f0x14_32 << 2) + 0x156c8);
    a1->f0x10_32 = v17;
    *(ptr_u *)((void *)a1 + (v18 << 3) + 0x13148) = v16;
    return v16;
}
