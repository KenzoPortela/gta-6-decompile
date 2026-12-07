#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145091cf0.h"
#include "americas/src/sub_story/game/frontend/frontend_1401d6340.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/physics/physics_140299fc0.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/animation/animation_14503f490.h"

int32_t sub_145091cf0(struct s_145091cf0_0 *a1, void *a2, struct s_1401d6340_0 *a3, uint8_t a4)
{
    uint64_t rax;
    uint32_t v1;
    struct s_145091cf0_32 *v2;
    uint64_t v3, v6, v10;
    uint8_t v4, v7;
    void *v5, *v8, *v9;
    uint128_t local_38;

    if (__builtin_expect(!!((a1->f0x114_8 & 0x40) != 0), 0)) {
        v1 = (rax & 0xffffffffffffff00) | 1;
    } else {
        v2 = (struct s_145091cf0_32 *)a1->f0x68_64;
        v3 = sub_1401d6340(a3, a1->f0x110_32);
        v4 = 1;
        if (__builtin_expect(!!(a4 == 0 && v2 != NULL), 1)) {
            v4 = v2->f0x64_8 < 2;
        }
        v1 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & v4);
    }
    v5 = (void *)a1->f0xb0_64;
    v6 = *(uint64_u *)(*(uint64_u *)v5 + 176);
    if (__builtin_expect(!!(v6 != (uint64_t)sub_14503f490), 1)) {
        v7 = ((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v5, v6, sub_14503f490);
        v1 = v1;
    } else {
        v7 = 0;
    }
    if (__builtin_expect(!!(v7 == 0), 0)) {
        if ((uint8_t)v1 == 1) {
            v8 = (void *)a1->f0xb0_64;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v8, 21))(v8)   == 0) {
                v1 = v1;
            } else {
                v9 = (void *)a1->f0xb0_64;
                local_38 = *(uint128_t *)sub_1401ec990(a2);
                v10 = VCALL(v9, 20)(v9, &local_38);
                v1 = (v10 & 0xffffffffffffff00) | ((uint8_t)v10 ^ 1);
            }
        }
    }
    return v1;
}
