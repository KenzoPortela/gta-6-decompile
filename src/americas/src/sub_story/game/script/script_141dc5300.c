#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_141dc5300.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/script/script_1407485e0.h"
#include "americas/src/sub_story/game/script/script_14195c7a0.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"
#include "americas/src/sub_story/game/script/script_144f61e80.h"

void sub_141dc5300(struct s_142afd0e0_0 *a1, uint32_t a2, uint64_t a3, struct s_141dc5300_3 *a4, uint8_t a5)
{
    struct s_141dc5300_32 *v1, *v8;
    uint8_t v2;
    uint32_t v3, v7, v9, v10;
    uint64_t v4;
    uint128_t v5;
    struct s_141dc5300_33 *v6;
    uint32_t local_6c;
    uint128_t local_68;
    uint8_t local_58[24];
    uint8_t local_40[24];

    v1 = (struct s_141dc5300_32 *)a4->f0x8_64;
    v2 = a5;
    local_68 = *(uint128_u *)a4;
    if (v1 != NULL) {
        v3 = atomic_add32((uint64_t)&v1->f0x8_32, 1);
    }
    if (v2 != 0) {
        v4 = 0;
    } else {
        ((uint64_t (*)(FD_ANYARGS))sub_144f61e80)(&local_6c, 0);
        v4 = local_6c;
        a3 = (uint32_t)a3;
    }
    sub_14195c7a0(local_40, v4, a3, &local_68);
    v5 = *(uint128_u *)&local_40[8];
    *(uint64_u *)local_58 = *(uint64_u *)local_40;
    v6 = *(ptr_u *)&local_40[16];
    *(uint128_u *)&local_58[8] = v5;
    if (v6 != NULL) {
        v7 = atomic_add32((uint64_t)&v6->f0x8_32, 1);
    }
    sub_142afcec0(a1, a2, local_58);
    sub_1407485e0(*(uint64_u *)&local_40[16]);
    v8 = (struct s_141dc5300_32 *)a4->f0x8_64;
    if (v8 != NULL) {
        v9 = atomic_add32((uint64_t)&v8->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v8, 1)(v8);
            v10 = atomic_add32((uint64_t)&v8->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v8, 2)(v8);
            }
        }
    }
    return;
}
