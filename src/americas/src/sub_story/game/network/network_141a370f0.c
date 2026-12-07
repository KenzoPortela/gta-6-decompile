#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a370f0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/stats/stats_141483430.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141900100.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"

void sub_141a370f0(uint64_t a1, struct s_141a370f0_1 *a2, struct s_141a370f0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6)
{
    struct s_141a370f0_32 *v1;

    v1 = (struct s_141a370f0_32 *)a6;
    if (a2->f0xb8_8 == 0) {
        sub_141a37130(a3->f0x10_64, v1->f0x10_64, v1->f0x30_64, v1->f0x50_64, v1->f0x70_64);
    }
    return;
}

__regs_t sub_141a37130(struct s_141a37130_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5)
{
    double v1;
    uint128_t v2, v3, v4, v5, v6, v7, v8, v9, v12;
    struct s_141a37130_33 *v10;
    uint64_t v11;
    struct s_141a37130_35 *v13;
    uint32_t v14;
    uint8_t local_88[16];

    if ((((uint64_t)a4 << 12 == 0) | ((~(uint64_t)a4 & 0x7ff0000000000000) != 0)) != 0) {
        v1 = as_f64(a5);
        if ((((as_u64(v1) & 0xfffffffffffff) == 0) | ((~as_u64(v1) & 0x7ff0000000000000) != 0)) != 0) {
            v2 = sub_14534a100(a2);
            v3 = insert128(v2, as_u32((float)as_f64((uint64_t)v2)), 0, 32);
            v4 = sub_14534a100(a3);
            v5 = insert128(v4, as_u32((float)as_f64((uint64_t)v4)), 0, 32);
            v6 = sub_14534a100(insert128(a4, as_u64(as_f64((uint64_t)a4) + as_f64((uint64_t)a2)), 0, 64));
            v7 = insert128(v6, as_u32((float)as_f64((uint64_t)v6)), 0, 32);
            v8 = sub_14534a100(v1 + as_f64((uint64_t)a3));
            v9 = insert128(v8, as_u32((float)as_f64((uint64_t)v8)), 0, 32);
            sub_140eab220(a1->f0x40_64, v1, v5);
            sub_140eaacf0(a1->f0x40_64, v7, v5);
            sub_140eaacf0(a1->f0x40_64, v7, v9);
            sub_140eaacf0(a1->f0x40_64, v3, v9);
            sub_140eaacf0(a1->f0x40_64, v3, v5);
            return __tailcall(sub_141483430(a1->f0x48_64));
        }
    }
    v10 = *(ptr_u *)(a1->f0x28_64 + 152);
    sub_1417f52e0(local_88, 1508, *(uint64_u *)(v10->f0x10_64 + 536));
    ((uint64_t (*)(FD_ANYARGS))sub_1445daf30)(v10, local_88,   &v11,   &v12);
    v13 = *(ptr_u *)&local_88[8];
    v14 = v13->f0x18_32;
    v13->f0x18_32 = v14 - 1;
    if (v14 == 1) {
        ((struct s_140d0a190_0 * (*)(FD_ANYARGS))sub_140d0a190)(v13, __noarg,   &v12,   &v11);
    }
    return __regs(  v11,   v12);
}
