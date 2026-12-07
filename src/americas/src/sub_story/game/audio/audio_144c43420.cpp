#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c43420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/audio/audio_140065f80.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_1440d6bb0.h"
#include "americas/src/sub_story/game/audio/audio_144c43360.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/scene/scene_144dd0bd0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/peds/peds_144faf080.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

__regs_t class_1467154d0::vf19(struct s_140065f80_16 *a2, uint32_t a3)
{
    uint128_t xmm0;
    struct s_144c43420_33 *rax;
    uint32_t v1;
    struct s_144c43420_32 *v2;
    uint64_t v3, v4;
    uint8_t v5, v8;
    struct s_144c43420_34 *v6;
    struct s_144c43420_35 *v7;
    struct s_144c43420_37 *v9;
    struct s_144c43420_38 *v10;
    uint64_t local_20;

    if (a3 != 1) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (uint32_t)a2->f0x88_64 & 4;
    if (v1 == 0) {
        rax = (struct s_144c43420_33 *)(uint64_t)v1;
        return __regs(  (uint64_t)rax,   xmm0);
    }
    ((uint64_t (*)(FD_ANYARGS))sub_145227d00)(((char *)((void *)a2)) + 80, &local_20,   &rax,   &xmm0);
    v2 = (struct s_144c43420_32 *)local_20;
    if (v2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_144c43420_33 *)VCALL(v2, 17)(v2,   &xmm0);
    if ((uint8_t)(uint64_t)rax == 0) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    rax = (struct s_144c43420_33 *)sub_144dd0bd0(v2->f0x110_32);
    if (rax == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v3 = sub_144d9fa40(rax->f0x9c_32);
    if (v3 != 0) {
        v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
        v5 = *(uint8_t *)(v3 + v4 + 29);
        if (v5 != 30) {
            v6 = ((struct s_144c43420_34 *)(*(ptr_u *)(v3 + ((uint64_t)v5 << 3) + 160)));
            if (v6 != NULL) {
                v7 = (struct s_144c43420_35 *)v6->f0x18_64;
                ((uint64_t (*)(FD_ANYARGS))sub_144e4e150)(((char *)((void *)v7)) + (uint64_t)v7->f0x10_32 * 48 + 24, 0x578b165d, *(uint8_t *)(this->f0x8_64 + 8) ^ 1,   &xmm0);
                v4 = (uint64_t)((uint32_t)*(uint8_t *)&g_14abbe908 << 1) * 3;
            }
        }
        v8 = *(uint8_t *)(v3 + v4 + 28);
        if (v8 != 30) {
            v9 = ((struct s_144c43420_37 *)(*(ptr_u *)(v3 + ((uint64_t)v8 << 3) + 160)));
            if (v9 != NULL) {
                v10 = (struct s_144c43420_38 *)v9->f0x18_64;
                ((uint64_t (*)(FD_ANYARGS))sub_144e4e150)(((char *)((void *)v10)) + (uint64_t)v10->f0x10_32 * 48 + 24, 0x578b165d, *(uint8_t *)(this->f0x8_64 + 8) ^ 1,   &xmm0);
            }
        }
    }
    rax = (struct s_144c43420_33 *)sub_144faf160(rax->f0x9c_32);
    if (rax != NULL) {
        return __tailcall(sub_1440d6bb0(((struct s_1403ce5d0_3 *)(rax))));
    }
    return __regs(  (uint64_t)rax,   xmm0);
}
