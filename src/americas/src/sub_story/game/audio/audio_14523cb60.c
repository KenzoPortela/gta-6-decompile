#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14523cb60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/frontend/frontend_140067900.h"
#include "americas/src/sub_story/game/scene/scene_1400ff2c0.h"
#include "americas/src/sub_story/game/task/ai_1403b2d90.h"
#include "americas/src/sub_story/game/task/ai_1403b2e20.h"
#include "americas/src/sub_story/game/scene/scene_14094f3e0.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/audio/audio_144eaed90.h"
#include "americas/src/sub_story/game/task/ai_144edb0a0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_1451d88f0.h"
#include "americas/src/sub_story/game/task/ai_14523cda0.h"

void sub_14523cb60(struct s_14523cb60_0 *a1, struct s_14523cb60_1 *a2)
{
    int32_t v1, v4;
    uint64_t v2, v5, v7, v8, v10;
    struct s_14523cb60_32 *v3;
    void *v6, *v9;
    uint8_t local_58[24];

    sub_1403b2e20(a1->f0x18_64, a1->f0x20_16);
    v1 = 0;
    v2 = 0;
    for (;;) {
        v3 = (struct s_14523cb60_32 *)a2->f0x0_64;
        if (__builtin_expect(!!(v3 == NULL), 0)) {
            v4 = 96;
        } else {
            v4 = v3->f0x9000_32;
        }
        if (v1 >= v4) {
            return;
        }
        v5 = (int64_t)(int32_t)v1 * 272;
        v6 = (void *)(v3 != NULL ? (uint64_t)v3 + v2 : a2->f0x8_64 + v5);
        v7 = *(uint64_u *)(*(uint64_u *)v6 + 16);
        if (__builtin_expect(!!(v7 != (uint64_t)class_146661740__vf2), 0)) {
            if (__builtin_expect(!!(v7 != (uint64_t)class_146661690__vf2), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v7))(v6)   == 0) goto continue_b9;
            } else if ((*(uint8_t *)(v6 + 84) & 1) == 0) goto continue_b9;
        } else {
            sub_144eae690(v6 + 208);
            if ((*(uint64_u *)(v6 + 264) | *(uint64_u *)(v6 + 272)) == 0) goto continue_b9;
        }
        v8 = a2->f0x0_64;
        v9 = (void *)(v8 != 0 ? v8 + v2 : v5 + a2->f0x8_64);
        v10 = *(uint64_u *)(*(uint64_u *)v9 + 32);
        if (__builtin_expect(!!(v10 != (uint64_t)class_146661740__vf4), 0)) {
            if (v10 != (uint64_t)class_146661690__vf4) {
                ((fn_t)v10)(v9, local_58);
            } else {
                class_146661690__vf4((struct class_146661690 *)v9, local_58);
            }
        } else {
            sub_144edb290(*(uint64_u *)(v9 + 264), *(uint64_u *)(v9 + 272), local_58);
        }
        sub_14523ccb0(a1, local_58);
    continue_b9:
        v1 = v1 + 1;
        v2 = v2 + 288;
    }
}

void sub_14523ccb0(struct s_14523ccb0_0 *a1, void *a2)
{
    uint16_t v1;
    uint64_t v2, v3, v4, v9;
    void *v5, *v6, *v7, *v8, *v11;
    struct s_14523ccb0_32 *v10;
    uint32_t local_7c;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    local_58 = *(uint128_t *)a2;
    v1 = a1->f0x20_16;
    v2 = sub_14523cda0(a1, &local_58);
    if (v1 == 0) {
        return;
    }
    v3 = 0;
    v4 = 52;
    do {
        if (v3 <= 31 && !(((uint32_t)v2 >> ((uint32_t)v3 & 0x1f)) & 1)) goto continue_b4;
        v5 = (void *)a1->f0x18_64;
        local_7c = v2;
        v6 = v5 + v4;
        v7 = *(ptr_u *)(v6 - 44);
        if (__builtin_expect(!!(v7 != NULL), 0)) {
            local_68 = *(uint128_t *)a2;
            v8 = *(ptr_u *)v7;
            v9 = VTCALL(v8, 22)(v7, &local_68, v8, &local_78);
        } else {
            v10 = *(ptr_u *)(v6 - 36);
            if (v10 == NULL) goto continue_b4;
            local_78 = *(uint128_t *)a2;
            v11 = (void *)v10->f0x18_64;
            if (v11 == NULL) goto continue_b4;
            v9 = VCALL(v11, 8)(v11, &local_78);
        }
        v2 = local_7c;
        if (__builtin_expect(!!((uint8_t)v9 != 0), 0)) {
            *(uint32_u *)v6 = *(uint32_u *)v6 + 1;
        }
    continue_b4:
        v3 = v3 + 1;
        v4 = v4 + 80;
    } while (v1 != v3);
    return;
}
