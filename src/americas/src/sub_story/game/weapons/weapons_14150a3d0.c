#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_14150a3d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/network/network_140686620.h"
#include "americas/src/sub_story/game/frontend/frontend_140c81290.h"
#include "americas/src/sub_story/game/control/control_1412c6710.h"
#include "americas/src/sub_story/game/scene/scene_1430b0cf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"

void sub_14150a3d0(struct s_140687f10_0 *a1, void *a2, struct s_14150a3d0_2 *a3)
{
    uint128_t v1, v2, v3;
    float v4;
    uint64_t v5;
    uint32_t v6;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    local_58 = *(uint128_t *)a2;
    sub_144dc3790(&local_58, &local_38);
    local_68 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_68, &local_48);
    v1 = v_fsub32x4(local_38, local_48);
    v2 = v_shuffle32x4(v_fmul32x4(v1, v1), 0, 0, 1, 2, 7);
    v3 = v_fadd32x4(v_shuffle32x4(v2, v2, 0, 2, 4, 6), v_shuffle32x4(v2, v2, 1, 3, 5, 7));
    v4 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7)));
    if (v4 > 25.0f) {
        return;
    }
    v5 = ((uint64_t)(9.0f > v4) << 1) + 5;
    if (a3 != NULL && (v6 = *(uint32_u *)(a3->f0x40_64 + 52), (((v6 & 0x280000) == 0x80000) | (((uint8_t)v6 & 1) == 0)) == 0)) {
        sub_14150a4c0(v5); return;
    }
    if ((uint8_t)sub_14150a590(a1) != 0) {
        sub_1430bd3c0(v5);
    }
    sub_14150a550(v5); return;
}

uint64_t sub_14150a4c0(uint32_t a1)
{
    sub_1412c6740();
    sub_140004b40(&g_147f0a460);
    sub_14150a500(0x4952e9c5, a1);
    return sub_144d9dab0(&g_147f0a460);
}

int32_t sub_14150a500(uint32_t a1, uint32_t a2)
{
    uint64_t rbx;
    struct s_14150a500_32 *v1;
    uint64_t v2, v5, v6;
    uint16_t v3;
    void *v4;

    v1 = (struct s_14150a500_32 *)sub_1430b3fa0(a1);
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 != NULL) {
        v3 = v1->f0x8_16;
        if (v3 != 0) {
            v4 = (void *)v1->f0x0_64;
            v5 = (uint32_t)v3 << 2;
            v6 = 0;
            do {
                v2 = (v2 & 0xffffffffffffff00) | ((uint8_t)v2 & (uint8_t)sub_1412c68b0(*(uint32_u *)(v4 + v6), a2));
                v6 = v6 + 4;
            } while (v5 != v6);
        }
    }
    return v2;
}

uint64_t sub_14150a550(uint32_t a1)
{
    sub_1412c6740();
    sub_140004b40(&g_147f0a460);
    sub_14150a500(0x346ef70d, a1);
    return sub_144d9dab0(&g_147f0a460);
}

int8_t sub_14150a590(struct s_140687f10_0 *a1)
{
    uint64_t v1;
    uint8_t v2;
    uint64_t local_10;

    if ((uint8_t)sub_14150a5e0(a1) != 0) {
        local_10 = 0;
        if ((uint8_t)sub_140687ea0(a1, &local_10) != 0) {
            v1 = sub_14150a5e0(local_10);
            v2 = 1;
            if ((uint8_t)v1 != 0) {
                return v2;
            }
        }
    }
    return 0;
}

int8_t sub_14150a5e0(struct s_14150a5e0_0 *a1)
{
    uint8_t v1;
    struct s_14150a5e0_32 *v2;
    struct s_14150a5e0_33 *v3;
    uint32_t v4;
    uint64_t v5;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = (struct s_14150a5e0_32 *)sub_144e59150(a1->f0x9c_32);
        if (v2 != NULL) {
            v3 = (struct s_14150a5e0_33 *)v2->f0x88_64;
            if (v3 != NULL) {
                v4 = v3->f0x118_32;
                v1 = 1;
                if (v4 == 0x257e5bac || v4 == 0x2fe5af54) {
                    return v1;
                }
            }
        }
        v5 = *(uint64_u *)(a1->f0x20_64 + 96);
        v1 = (v5 == 0x6b13b6b43f959856) | (v5 == 0xfbf1dae41545b75d);
    }
    return v1;
}
