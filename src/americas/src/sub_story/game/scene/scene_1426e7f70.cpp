#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1426e7f70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/scene/scene_1415503b0.h"
#include "americas/src/sub_story/game/task/ai_1415510f0.h"
#include "americas/src/sub_story/game/peds/peds_1416fd120.h"
#include "americas/src/sub_story/game/task/ai_1426e3a30.h"
#include "americas/src/sub_story/game/network/network_1426e7dc0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfc40.h"

uint64_t class_1462102f0::vf50(struct s_140001440_32 *a2, struct s_1426e3a30_2 *a3)
{
    uint64_t v1, v8, v10, v11, v12, v13, v16, v20, v21, v22, v25, v27;
    uint32_t v2, v3, v6, v7, v15, v24;
    struct s_145224ba0_1 *v4;
    struct s_1426e7f70_32 *v5;
    struct s_1426e7f70_33 *v9;
    bool v14, v23;
    void *v17, *v19, *v26;
    struct class_14652e0f0 *v18;
    uint128_t local_48;
    uint8_t local_38[24];

    if (this->f0xa8_32 - 1 > 1) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v2 = a2->f0x9c_32;
    if ((uint8_t)sub_144da28f0(v2) != 0) {
        v1 = 0;
        return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
    }
    v3 = this->f0xa4_32;
    if (v3 == 0x1ffff) {
        v4 = NULL;
    } else {
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v6 = v3 & 0x1ffff;
        v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
        if ((~v7 & v5->f0x30_32) != 0) {
            v4 = NULL;
        } else if ((v7 & 0x7fe0000) != (v3 & 0xfffe0000)) {
            v4 = NULL;
        } else {
            v4 = (struct s_145224ba0_1 *)(v6 * v5->f0x8_32 + v5->f0x0_64);
        }
    }
    v8 = sub_144edb730(((struct s_1403497a0_43 *)(sub_144fa1860(v2))), 25);
    v9 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v10 = v9->f0x20_64;
    if ((uint8_t)v8 == 0) {
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) {
                __trap("bp");
            }
            v11 = (uint64_t)(uint32_t)v10 << 2;
            v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
            v14 = v10 == v13;
            if (v10 != v13) {
                v10 = v14 ? v10 : v13;
            } else {
                break;
            }
        }
        v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
        v16 = v9->f0x28_64 + v11;
        *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
        v17 = (void *)v9->f0x0_64;
        if (v17 == NULL) {
            __trap("bp");
        }
        v18 = ((struct class_14652e0f0 *)(((char *)(v17)) + v9->f0x8_32 * (uint32_t)v10));
        if (v9->f0x18_64 != 0) {
            sub_14004c030(v9, v18);
        }
        ((struct class_14665f830 *)((struct class_14665f830 *)v18))->ctor_2(v4);
        v19 = ((char *)((void *)v18)) + 840;
        *(uint8_t *)v19 = *(uint8_t *)v19 | 0x80;
    } else {
        for (;;) {
            if ((uint32_t)v10 == 0x1fffe) {
                __trap("bp");
            }
            v20 = (uint64_t)(uint32_t)v10 << 2;
            v21 = (*(uint32_u *)(v9->f0x28_64 + v20) & 0x1ffff) | (v10 & 0xffffffff00000000);
            v22 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v21);
            v23 = v10 == v22;
            if (v10 != v22) {
                v10 = v23 ? v10 : v22;
            } else {
                break;
            }
        }
        v24 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
        v25 = v9->f0x28_64 + v20;
        *(uint32_u *)v25 = *(uint32_u *)v25 | v9->f0x30_32;
        v26 = (void *)v9->f0x0_64;
        if (v26 == NULL) {
            __trap("bp");
        }
        v18 = ((struct class_14652e0f0 *)(((char *)(v26)) + v9->f0x8_32 * (uint32_t)v10));
        if (v9->f0x18_64 != 0) {
            sub_14004c030(v9, v18);
        }
        ((struct class_14652e0f0 *)(v18))->ctor(0);
        local_48 = *(uint128_t *)(((char *)((void *)v4)) + 112);
        sub_144dc3790(&local_48, local_38);
        sub_1415503b0(v18, local_38, 0, 0);
    }
    ((void (*)(FD_ANYARGS))sub_1452dfc40)(a3, v18,   &v27);
    a3->f0x15_8 = 0;
    a3->f0x10_32 = 301;
    v1 = (v27 & 0xffffffffffffff00) | ((a3->f0x0_64 != 0) | a3->f0x18_8);
    return (v1 & 0xffffffffffffff00) | ((uint8_t)v1 & 1);
}
