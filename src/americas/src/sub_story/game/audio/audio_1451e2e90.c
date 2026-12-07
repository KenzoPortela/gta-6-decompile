#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e2e90.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3ee0.h"
#include "americas/src/sub_story/game/scene/scene_14159e6a0.h"
#include "americas/src/sub_story/game/script/script_14371f550.h"

void sub_1451e2e90(struct s_1451e2e90_0 *a1)
{
    struct s_1451e2e90_32 *v1, *v5;
    uint64_t v2, v4;
    struct s_1451e2f50_1 *v3;
    struct s_1451e2e90_33 *v6;
    void *v7, *v8;
    uint128_t v9;

    v1 = (struct s_1451e2e90_32 *)a1->f0x18_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = (struct s_1451e2f50_1 *)a1->f0xc0_64;
        v4 = *(uint64_u *)(v1->f0x0_64 + 40);
        if (v4 != (uint64_t)class_14667ed10__vf5) {
            if (v4 != (uint64_t)sub_14159e720) {
                v2 = ((fn_t)v4)(v1, v3, sub_14159e720);
            } else {
                v2 = v1->f0x140_32;
            }
        } else {
            v2 = ((int32_t (*)(FD_ANYARGS))class_14667ed10__vf5)((struct class_14667ed10 *)v1, v3, 80);
        }
    }
    if (__builtin_expect(!!((uint32_t)v2 != a1->f0x1bc_16), 0)) {
        v5 = (struct s_1451e2e90_32 *)a1->f0x18_64;
        v6 = (struct s_1451e2e90_33 *)VCALL(v5, 37)(v5, (uint32_t)v2);
        if (v6 != NULL) {
            v7 = (void *)a1 + 40;
            v8 = (void *)a1 + 56;
            v9 = VCALL(v6, 4)(v6);
            sub_140014c60(v7, v6->f0x40_64, v9, v8);
        }
        a1->f0x1bc_16 = v2;
    }
    return;
}

int32_t class_14667ed10__vf5(struct class_14667ed10 *self, struct s_1451e2f50_1 *a2)
{
    uint32_t v1;
    uint64_t v2;

    v1 = a2->f0x8_32;
    if (v1 == -1) {
        return 0;
    }
    v2 = self->f0x120_64 + (uint64_t)v1 * 56;
    return *(uint32_u *)(v2 + 32) + *(uint32_u *)(v2 + 48);
}
