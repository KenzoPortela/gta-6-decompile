#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_14026c810.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/frontend/frontend_14026bca0.h"
#include "americas/src/sub_story/game/network/network_141b64ac0.h"
#include "americas/src/sub_story/game/peds/peds_1431f7580.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/streaming/streaming_144ebbf60.h"
#include "americas/src/sub_story/game/network/network_145126410.h"
#include "americas/src/sub_story/game/audio/audio_14512f280.h"
#include "americas/src/sub_story/game/task/ai_1452503a0.h"

__regs_t sub_14026c810(void *a1, struct s_14026c810_1 *a2, struct s_14026c810_2 *a3)
{
    struct s_14026c810_32 *v1;
    struct s_14026c810_33 *v2;
    void *v3;
    uint64_t v4, v5, v10;
    uint32_t v6, v9;
    struct s_14026c810_34 *v7;
    uint128_t v8;
    uint32_t local_38;
    uint32_t local_34;

    v1 = (struct s_14026c810_32 *)a2->f0x28_64;
    v2 = (struct s_14026c810_33 *)v1->f0x8_64;
    if ((uint8_t)sub_145126dc0(v2->f0x1b8_32, (uint8_t)v2->f0x1bc_32) == 0) {
        return __tailcall(sub_14026c140(a1));
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(v1->f0x0_64 + 156)) == 0) {
        return __tailcall(sub_14026c140(a1));
    }
    v3 = (void *)v1->f0x20_64;
    v4 = sub_14512f800(a2->f0x4_32, a2->f0x8_32, *(uint8_t *)(v3 + 360), *(uint8_t *)(v3 + 361), a3);
    sub_144ebc090(a1, (uint32_t)v4);
    if ((v2->f0x1bc_32 & (a3->f0x1b8_8 != 0 ? (uint32_t)240 : 15)) == 0) {
        sub_14026c140(a1);
    } else if ((~v2->f0x1b8_32 & 0x10040) == 0) {
        if (as_f32((uint32_t)sub_141b65290((void *)v2 + 440)) > 0.1f) {
            sub_14026c140(a1);
        }
    }
    v5 = sub_145130000(a3, a2->f0x28_64);
    sub_144ebc090(a1, (uint32_t)v5);
    v6 = v2->f0x1b8_32;
    if ((((v6 & 0x21000) == 0) | ((v6 & 0xc0200) != 0)) == 0) {
        sub_14026c140(a1);
    }
    if (*(int32_u *)a1 < 1) {
        return __tailcall(sub_14026c140(a1));
    }
    v7 = *(ptr_u *)a2->f0x28_64;
    if (v7 == NULL) {
        sub_144ebc090(a1, 0x2710);
    } else if ((uint8_t)sub_14026c9d0((void *)v2 + 440, v7) == 0) {
        sub_144ebc090(a1, 0x2710);
    }
    VCALL(a3, 13)(a3, &local_34);
    VCALL(a3, 14)(a3, &local_38,   &v8);
    v9 = v2->f0x3b8_32;
    if (lshr32(local_34, (uint32_t)(((uint8_t)v9 & 0xf) != 0)) & 1 && lshr32(local_38, (uint32_t)(((uint8_t)v9 & 0xf0) != 0)) & 1) {
        ((uint64_t (*)(FD_ANYARGS))sub_144ebc090)(a1, 200,   &v10);
    } else {
        v10 = v9;
    }
    return __regs(  v10,   v8);
}

uint64_t sub_14026c9d0(struct s_14026c9d0_0 *a1, struct s_14026c9d0_1 *a2)
{
    uint64_t v1;
    uint128_t local_38;
    uint128_t local_28;

    if ((uint8_t)sub_14026ca40((uint8_t)a1->f0x4_32, a2->f0x9c_32) != 0) {
        local_38 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        local_28 = u128(0x7f8000007f800000, 0x7f8000007f800000);
        v1 = sub_1431fcd40(a1, a2, 0, 0xffffffff, 0xffffffff, &local_38, &local_28);
    } else {
        v1 = 0;
    }
    return v1;
}

int32_t sub_14026ca40(uint8_t a1, uint32_t a2)
{
    struct s_14026ca40_32 *v1;
    uint32_t v2, v4, v5;
    uint64_t v3;

    if ((a1 & 0xf0) == 0) {
        return 0;
    }
    v1 = (struct s_14026ca40_32 *)sub_1452503a0(a2);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0xd0_32;
    if ((v2 & 0x7ff) == 280) {
        v3 = v2;
    } else {
        v4 = (int32_t)(v2 << 21) >> 21;
        if (v4 != 271) {
            return 0;
        }
        v3 = v4;
    }
    v5 = (v3 & 0xffffffffffffff00) | 1;
    if ((v1->f0x420_8 & 1) != 0) {
        return v5;
    }
    return 0;
}
