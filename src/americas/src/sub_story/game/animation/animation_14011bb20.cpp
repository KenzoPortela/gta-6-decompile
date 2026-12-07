#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_14011bb20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/physics/physics_144fcadf0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"
#include "americas/src/sub_story/game/frontend/frontend_1452654d0.h"
#include "americas/src/sub_story/game/camera/camera_14529f640.h"
#include "americas/src/sub_story/game/physics/physics_1453c0060.h"

void sub_14011bb20(struct class_1465ad3a0 *a1, struct s_14011bb20_1 *a2)
{
    struct s_14011bb20_32 *v1;
    struct s_14011bb20_33 *v2;
    uint8_t local_b0[92];

    a1->f0x4d4_32 = 0;
    if ((uint8_t)sub_1452654d0(((struct class_1463e5de0 *)(a2->f0x20_64))) == 0) {
        return;
    }
    if (a1->f0x4cc_32 != 0) {
        a1->f0x4d4_32 = 1;
        return;
    }
    if (0.5f > a1->f0x8f8_f32) {
        a1->f0x4d4_32 = 1;
        return;
    }
    v1 = (struct s_14011bb20_32 *)sub_144dd79f0(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_14011bb20_33 *)v1->f0x11e8_64;
        if (v2 != NULL) {
            ((struct class_1461bf888 *)((struct class_1461bf888 *)local_b0))->ctor_5();
            if ((uint8_t)sub_145156580(v2->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v2->f0x2760_8, *(uint32_u *)&local_b0[64], *(uint32_u *)&local_b0[88]) != 0 && (v2->f0x3fc_8 != 0 || (int32_t)v2->f0x3f8_32 > 3)) {
                a1->f0x4d4_32 = 1;
                return;
            }
        }
    }
    if ((uint8_t)sub_14011bbf0(a2) == 0) {
        return;
    }
    a1->f0x4d4_32 = 1;
    return;
}

int8_t sub_14011bbf0(struct s_14011bbf0_0 *a1)
{
    struct s_14011bbf0_32 *v1;
    uint32_t v2, v4, v5;
    struct s_14011bbf0_33 *v3;
    void *v6;
    struct s_14011bbf0_34 *v7;
    struct s_14011bbf0_35 *v8;
    uint64_t v9;

    v1 = (struct s_14011bbf0_32 *)sub_14529f640(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x164_32;
    if (v2 == 0x1ffff) {
        return 0;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abbe2e8));
    v4 = v2 & 0x1ffff;
    v5 = *(uint32_u *)(v3->f0x28_64 + ((uint64_t)v4 << 2));
    if ((~v5 & v3->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v2 & 0xfffe0000)) {
        return 0;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 0;
    }
    v7 = (struct s_14011bbf0_34 *)sub_1453c0100(*(uint32_u *)(((char *)(v6)) + v4 * v3->f0x8_32 + 156));
    if (v7 != NULL) {
        v8 = (struct s_14011bbf0_35 *)v7->f0x18_64;
        v9 = sub_144fcadf0(v8->f0x44_32, ((struct s_1400aff80_0 *)(v8->f0x48_64)), a1);
        if ((uint8_t)v9 != 0) {
            if (v8->f0x44_8 == 1) {
                return 1;
            }
        }
    }
    return 0;
}
