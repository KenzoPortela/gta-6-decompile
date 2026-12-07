#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14556ae30.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int32_t sub_14556ae30(struct s_14556ae30_0 *a1, void *a2, struct s_1401d6340_0 *a3)
{
    uint64_t rbx;
    uint32_t v1;
    struct s_14556ae30_32 *v2;
    void *v3, *v6, *v7;
    uint64_t v4, v5, v8;
    uint128_t local_28;

    if (__builtin_expect(!!((a1->f0x114_8 & 0x40) != 0), 0)) {
        v1 = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_14556ae30_32 *)a1->f0x70_64;
        if (v2 != NULL && v2->f0x64_8 >= 2) {
            v1 = 0;
        } else {
            v1 = (uint32_t)sub_1401d6340(a3, a1->f0x110_32);
        }
    }
    v3 = (void *)a1->f0xb0_64;
    v4 = *(uint64_u *)(*(uint64_u *)v3 + 176);
    if (__builtin_expect(!!(v4 != (uint64_t)sub_14503f490), 1)) {
        v5 = ((fn_t)v4)(v3, sub_14503f490);
    } else {
        v5 = 0;
    }
    if (__builtin_expect(!!((((uint8_t)v1 ^ 1) | (uint8_t)v5) == 0), 0)) {
        v6 = (void *)a1->f0xb0_64;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 21))(v6)   != 0) {
            v7 = (void *)a1->f0xb0_64;
            local_28 = *(uint128_t *)sub_1401ec990(a2);
            v8 = VCALL(v7, 20)(v7, &local_28);
            v1 = ((uint64_t)(uint32_t)v8 & 0xffffffffffffff00) | ((uint8_t)v8 ^ 1);
        }
    }
    return v1;
}
