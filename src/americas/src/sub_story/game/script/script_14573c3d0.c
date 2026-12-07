#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14573c3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/camera/camera_14037ffb0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/peds/peds_141303c80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"

uint64_t sub_14573c3d0(struct class_1463c04f0 *a1)
{
    struct s_14573c3d0_32 *v1, *v5;
    struct s_1403854c0_0 *v2;
    uint8_t v3;
    struct s_14573c3d0_33 *v4;
    uint64_t v6;
    uint8_t local_30[13];

    v1 = (struct s_14573c3d0_32 *)a1->f0x288_64;
    if (v1 == NULL) {
        sub_141303c80(a1, 0);
        return ((uint64_t (*)(FD_ANYARGS))sub_141303d10)(a1, 0);
    }
    v2 = (struct s_1403854c0_0 *)sub_14093dff0(a1->f0x158_64);
    if (v2 == NULL || v1->f0x0_32 == 0) {
        sub_141303c80(a1, 0);
        return ((uint64_t (*)(FD_ANYARGS))sub_141303d10)(a1, 0);
    }
    if (sub_1403854c0(v2, v1) == 0) {
        sub_141303c80(a1, 0);
        return ((uint64_t (*)(FD_ANYARGS))sub_141303d10)(a1, 0);
    }
    if ((a1->f0x2d1_8 & 2) == 0) {
        v3 = *(uint8_t *)(a1->f0x288_64 + 16) & 1;
    } else {
        v3 = 1;
    }
    v4 = (struct s_14573c3d0_33 *)a1->f0x10_64;
    if (v4 != NULL) {
        if (sub_144d9f7c0(v4->f0x9c_32) != 0) {
            *(uint32_u *)local_30 = *(uint32_u *)((void *)v2 - 4);
            v5 = (struct s_14573c3d0_32 *)a1->f0x288_64;
            *(uint32_u *)&local_30[4] = v5->f0x0_32;
            *(uint32_u *)&local_30[8] = v5->f0x4_32;
            *(uint8_t *)&local_30[12] = v3;
            v6 = sub_140a604c0(a1->f0x18_64, a1->f0x104_32);
            if ((uint8_t)sub_14573c4e0(v4, (uint32_t)v6, local_30) != 0) {
                sub_141303d90(a1->f0x10_64, a1->f0x18_64, a1->f0x290_32, 1, v3);
                return ((uint64_t (*)(FD_ANYARGS))sub_141303d10)(a1, 0);
            }
        }
    }
    sub_141303c80(a1, 0);
    return ((uint64_t (*)(FD_ANYARGS))sub_141303d10)(a1, 0);
}

int8_t sub_14573c4e0(struct s_14573c4e0_0 *a1, uint32_t a2, void *a3)
{
    struct s_14573c4e0_32 *v1;
    void *v2;

    if (a2 == 0) {
        return 0;
    }
    v1 = (struct s_14573c4e0_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (void *)v1->f0x1d00_64;
        if (v2 != NULL && *(uint32_u *)v2 == a2) {
            *(uint128_u *)(v2 + 44) = *(uint128_u *)a3;
            return 1;
        }
    }
    v2 = (void *)sub_140dcee40(a1, a2);
    if (v2 != NULL) {
        sub_14573c550(v2, a3);
        return 1;
    }
    return 0;
}

void sub_14573c550(void *a1, void *a2)
{
    *(uint128_u *)(a1 + 88) = *(uint128_u *)a2;
    return;
}
