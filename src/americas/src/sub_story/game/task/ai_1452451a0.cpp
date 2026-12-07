#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1452451a0.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005c400.h"
#include "americas/src/sub_story/game/scene/scene_1400715f0.h"
#include "americas/src/sub_story/game/physics/physics_1400c4170.h"
#include "americas/src/sub_story/game/physics/physics_1400f2070.h"
#include "americas/src/sub_story/game/task/ai_1402ec6e0.h"
#include "americas/src/sub_story/game/animation/animation_14478f8b0.h"
#include "americas/src/sub_story/game/peds/peds_144e29e80.h"
#include "americas/src/sub_story/game/physics/physics_144f5d990.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/network/network_145088850.h"

uint64_t class_1466781c0::vf5(struct s_14005c400_0 *a2)
{
    uint64_t v1, v2, v3;

    v1 = ((uint64_t)(sub_145026d20(this)));
    if (v1 == 0) {
        return v1;
    }
    v2 = (uint64_t)this->vt->vf7;
    if (v2 != (uint64_t)sub_144f5d990) {
        v3 = ((uint32_t (*)(FD_ANYARGS))((fn_t)v2))(this);
    } else {
        v3 = (__clobbered_r8 & 0xffffffffffffff00) | this->f0x12_8;
    }
    return sub_145245200(a2, v1, v3);
}

int32_t sub_145245200(struct s_145245200_0 *a1, uint64_t a2, uint8_t a3)
{
    uint64_t v1, v4, v5, v8, v9, v10, v11, v13, v14;
    struct s_145245200_32 *v2;
    struct s_145245200_34 *v3;
    uint128_t v6, v7, v12;
    struct s_145245200_35 *v15;
    uint8_t v16;
    uint32_t v17;

    v1 = a1->f0x0_32;
    v2 = (struct s_145245200_32 *)sub_1400f2070(a1, 0);
    v2->f0x0_64 = (uint64_t)sub_14478f8b0;
    v2->f0x8_32 = 0;
    v2->f0xc_16 = 1280;
    v2->f0x28_64 = a2;
    v3 = ((struct s_1402ec6e0_34 *)(*(ptr_u *)(a1->f0x28_64 + 128)));
    if (v3 == NULL) {
        v4 = 0;
    } else {
        v4 = v3->f0x40_64;
    }
    v2->f0x30_64 = v4;
    v5 = ((uint64_t)(((void * (*)(FD_ANYARGS))sub_145089470)(a1->f0x20_64,   &v6)));
    v2->f0x38_64 = v5;
    v2->f0x40_32 = a3;
    v2->f0x48_64 = ((uint64_t)(class_146354540__vf1((struct class_146354540 *)a1->f0x20_64)));
    v2->f0x50_64 = a1->f0x20_64;
    if (a3 == 0) {
        v7 = v_sub32x4((uint128_t)a1->f0x10_64, v_eq32x4(__clobbered_xmm1, __clobbered_xmm1));
        v8 = (uint32_t)(v7 >> 32);
        v9 = v7;
        v10 = (uint32_t)v7;
    } else {
        v11 = a3;
        v12 = a1->f0x10_64;
        for (;;) {
            v10 = (uint32_t)v12;
            v13 = (uint64_t)a1 + (v1 << 1) + 64;
            *(uint16_u *)v13 = *(uint16_u *)v13 | (uint16_t)((uint32_t)32 << ((uint8_t)v11 & 0x1f));
            v8 = (uint32_t)(v12 >> 32);
            v14 = *(uint32_u *)(((char *)((void *)a1)) + (v8 << 2) + 0x156c8);
            *(uint64_u *)(((char *)((void *)v2)) + (v11 << 3) + 80) = v14;
            v15 = ((struct s_1400715f0_33 *)(*(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 0x13148)));
            v16 = v15->f0xa_8;
            v15->f0xa_8 = v16 + 1;
            *(ptr_u *)(((char *)((void *)v15)) + ((uint64_t)v16 << 3) + 16) = v2;
            v2->f0x8_16 = v2->f0x8_16 + 1;
            *(ptr_u *)(((char *)((void *)a1)) + (v14 << 3) + 0x14a48) = v2;
            if (v11 > 1) {
                v11 = v11 - 1;
                v12 = v_add32x4(v12, v_eq32x4(v6, v6));
            } else {
                v9 = v12;
                break;
            }
        }
    }
    v17 = v2->f0x58_64;
    *(uint32_u *)(((char *)((void *)a1)) + (v8 << 2) + 0x156c8) = v17;
    *(uint64_u *)(((char *)((void *)a1)) + ((uint64_t)v17 << 3) + 0x14a48) = 0;
    a1->f0x10_64 = v9;
    *(ptr_u *)(((char *)((void *)a1)) + (v10 << 3) + 0x13148) = v2;
    return v8;
}
