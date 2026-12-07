#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14534b2e0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/physics/physics_144e4ba10.h"
#include "americas/src/sub_story/game/network/network_144e4ba30.h"
#include "americas/src/sub_story/game/audio/audio_145266ee0.h"

int16_t sub_14534b2e0(struct s_14534b2e0_0 *a1, void *a2)
{
    struct s_14534b2e0_32 *v1;
    void *v2;
    uint64_t v3, v4;
    uint128_t v5, v6, v8, v9;
    uint16_t v7;
    uint16_t local_4a;
    uint128_t local_48;
    uint128_t local_38;

    local_4a = 0xfe98;
    local_48 = 0;
    local_38 = 0;
    v1 = (struct s_14534b2e0_32 *)a1->f0xb0_64;
    v2 = (void *)v1->f0x0_64;
    v3 = *(uint64_u *)(v2 + 136);
    if (v3 != (uint64_t)class_1466e0090__vf17) {
        ((fn_t)v3)(v1, &local_48, &local_4a);
        v1 = (struct s_14534b2e0_32 *)a1->f0xb0_64;
        v2 = (void *)v1->f0x0_64;
    } else {
        local_48 = *(uint128_t *)((void *)v1 + 16);
        sub_144e4ba30(v1->f0x8_16, &local_4a);
    }
    v4 = *(uint64_u *)(v2 + 48);
    if (v4 != (uint64_t)sub_145266ee0) {
        ((fn_t)v4)(v1, &local_38, 3);
        v5 = local_38;
    } else {
        v5 = 0;
    }
    v6 = local_48;
    *(uint128_t *)((void *)a1 + 208) = v6;
    v7 = local_4a;
    a1->f0x116_16 = v7;
    v8 = v_fsub32x4(*(uint128_t *)a2, v_fadd32x4(v6, v5));
    a1->f0x104_32 = a1->f0x108_32;
    v9 = v_fmul32x4(v8, v8);
    a1->f0x108_32 = v_fadd32x4(v_shuffle32x4(v9, v9, 0, 2, 4, 6), v_shuffle32x4(v9, v9, 1, 3, 5, 7));
    return v7;
}
