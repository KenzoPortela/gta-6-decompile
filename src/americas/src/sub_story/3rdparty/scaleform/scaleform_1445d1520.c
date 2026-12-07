#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d1520.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140088fc0.h"
#include "americas/src/sub_story/game/control/control_1402bc2a0.h"
#include "americas/src/sub_story/game/scene/scene_14053c1d0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445b0a20.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"

void sub_1445d1520(struct s_1445d1520_0 *a1, struct s_1445d1520_1 *a2, struct s_1445d1520_2 *a3)
{
    uint64_t v1, v6, v7;
    struct s_14538ddc0_0 *v2;
    uint8_t v3;
    float v4, v5;
    uint128_t v8;
    uint8_t local_b8[112];

    v1 = (uint64_t)local_b8 & 0xffffffffffffffe0;
    v2 = (struct s_14538ddc0_0 *)VCALL(a1, 3)(a1);
    v3 = a3->f0xd4_16;
    if ((v3 & 2) != 0) {
        v4 = (float)as_f64((uint64_t)sub_14534a100(a3->f0x8_64));
    } else {
        v4 = (float)*(int32_u *)(a1->f0x50_64 + 4);
    }
    if ((v3 & 1) != 0) {
        v5 = (float)as_f64((uint64_t)sub_14534a100(a3->f0x0_64));
    } else {
        v5 = (float)*(int32_u *)a1->f0x50_64;
    }
    a2->f0x0_f32 = v5;
    a2->f0x4_f32 = v4;
    v6 = v1 + 56;
    v7 = v1 + 64;
    *(v256_t *)v7 = *(v256_u *)v2;
    sub_1445b22f0(v7, v6, a2);
    v8 = *(uint64_u *)v6;
    a2->f0x0_64 = v_fsub32x4(v8, (uint128_t)*(uint64_u *)sub_14053c1d0(a1->f0xe0_64));
    sub_14538ddc0(v2, v6, a2);
    a2->f0x0_64 = v_fmul32x4((uint128_t)*(uint64_u *)v6, u128(0x3d4ccccd3d4ccccd, 0x3d4ccccd3d4ccccd));
    return;
}
