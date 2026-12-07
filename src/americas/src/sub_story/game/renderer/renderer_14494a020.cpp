#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14494a020.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/streaming/streaming_140006170.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/network/network_14003bd80.h"
#include "americas/src/sub_story/game/network/network_14016cf40.h"
#include "americas/src/sub_story/game/animation/animation_14036e8c0.h"
#include "americas/src/sub_story/game/audio/audio_14066e950.h"
#include "americas/src/sub_story/game/audio/audio_14076f850.h"
#include "americas/src/sub_story/game/network/network_141190330.h"
#include "americas/src/sub_story/game/network/network_141191710.h"
#include "americas/src/sub_story/game/renderer/renderer_1415ce410.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141ae83c0.h"
#include "americas/src/sub_story/game/script/script_142aec820.h"
#include "americas/src/sub_story/game/system/system_144781c30.h"
#include "americas/src/sub_story/game/renderer/renderer_1449465b0.h"
#include "americas/src/sub_story/game/audio/audio_144949db0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_144ea49f0.h"
#include "americas/src/sub_story/game/peds/peds_144f63820.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99290.h"
#include "americas/src/sub_story/game/task/ai_144f9e6d0.h"
#include "americas/src/sub_story/game/peds/peds_144fe4690.h"
#include "americas/src/sub_story/game/peds/peds_144fe4850.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"
#include "americas/src/sub_story/game/peds/peds_1451a3940.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf650.h"
#include "americas/src/sub_story/game/animation/animation_14521ffa0.h"

void class_146698170::vf2(struct s_14494a020_1 *a2, uint32_t a3, void *a4)
{
    struct s_14494a020_32 *v1;
    uint16_t v2;
    void *v3, *v7;
    uint64_t v4, v5, v6;
    uint32_t v8, v9;
    struct s_14494a290_0 *v10;
    struct s_14003bdc0_0 *v11;
    uint128_t local_48;
    uint128_t local_38;

    v1 = (struct s_14494a020_32 *)this->f0x8_64;
    v2 = v1->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)v1->f0x10_64;
    v4 = v2;
    v5 = (uint64_t)v3;
    do {
        v6 = v4 >> 1;
        v7 = (void *)(v5 + ((v6 + (v4 & 0xfffffffffffffffe)) << 2));
        v8 = *(uint32_u *)v7;
        v4 = v8 >= a3 ? v6 : ~v6 + v4;
        v5 = v8 < a3 ? (uint64_t)v7 + 12 : v5;
    } while ((int64_t)v4 > 0);
    if (v5 == (uint64_t)v3 + (uint64_t)v2 * 12 || *(uint32_u *)v5 != a3) {
        return;
    }
    v9 = v1->f0x20_32;
    if (v9 == 1) {
        if (*(uint32_u *)(v5 + 4) != 0) {
            local_48 = *(uint128_t *)a4;
            v10 = ((struct s_140015390_0 *)(*(ptr_u *)(a2->f0x28_64 + 40)));
            sub_144f63820(v10);
            sub_14494a290(v10, *(uint32_u *)(v5 + 8), a3, ((struct s_140005030_32 *)(&local_48)));
        }
    } else if (v9 == 0 && *(uint32_u *)(v5 + 4) != 1) {
        local_38 = *(uint128_t *)a4;
        v11 = (struct s_14003bdc0_0 *)sub_14036ec00(((struct s_14036ec00_0 *)(a2->f0x10_64)));
        sub_14494a110(v11, *(uint32_u *)(v5 + 8), a3, ((struct s_140005030_32 *)(&local_38)));
    }
    return;
}

void sub_14494a110(struct s_14003bdc0_0 *a1, uint32_t a2, uint32_t a3, struct s_14494a110_3 *a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4, v6, v7;
    uint128_t v5;
    struct s_14003bdc0_3 *v8;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 > 9) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = a4->f0x0_32;
        v2 = sub_140006170(v1);
        sub_144e4e150(a1, a3, (uint8_t)v2); return;
    case 1:
        v3 = a4->f0x0_32;
        v4 = sub_140006170(v3);
        sub_144e4e190(a1, a3, (uint8_t)v4); return;
    case 2:
        local_58 = *(uint128_t *)a4;
        v5 = sub_14066ea70(&local_58);
        sub_144e4df00(a1, a3, v5); return;
    case 3:
        local_48 = *(uint128_t *)a4;
        v6 = (uint32_t)sub_1449465b0(&local_48);
        v7 = a3;
        break;
    case 4:
        local_38 = *(uint128_t *)a4;
        ((uint128_t (*)(FD_ANYARGS))sub_1415d0f00)(local_68, &local_38, 92);
        sub_144fe4690(a1, a3, local_68);
        return;
    case 5:
        sub_144e4e490(a1, a3, a4); return;
    case 6:
        local_28 = *(uint128_t *)a4;
        ((uint128_t (*)(FD_ANYARGS))sub_1415d0f00)(local_68, &local_28, 92);
        sub_144fe4850(a1, a3, local_68);
        return;
    case 7:
        sub_144e4e110(a1, a3, a4->f0x0_32); return;
    case 8:
        v8 = (struct s_14003bdc0_3 *)((uint64_t (*)(FD_ANYARGS))sub_14494a400)(a4->f0x0_32, a4->f0x4_32, 92);
        if (v8 == NULL) {
            return;
        }
        sub_14003bd80(a1, a3, v8); return;
    case 9:
        v7 = a3;
        v6 = a4->f0x0_32;
        break;
    default:
        __unreachable();
    }
    sub_144f99290(a1, v7, v6); return;
}

void sub_14494a290(struct s_14494a290_0 *a1, uint32_t a2, uint32_t a3, struct s_14494a290_3 *a4)
{
    uint64_t v1, v2, v4, v6;
    uint128_t v3;
    struct s_140034d40_0 *v5;
    struct s_1450297c0_1 *v7;
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;
    uint128_t local_28;

    if (a2 > 9) {
        return;
    }
    switch ((uint64_t)a2) {
    case 0:
        v1 = ((int8_t (*)(FD_ANYARGS))sub_140006170)(a4->f0x0_32, 132);
        sub_1451cf650(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v1); return;
    case 1:
        v2 = ((int8_t (*)(FD_ANYARGS))sub_140006170)(a4->f0x0_32, 132);
        sub_144ea49f0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, (uint8_t)v2); return;
    case 2:
        local_58 = *(uint128_t *)a4;
        v3 = ((float (*)(FD_ANYARGS))sub_14066ea70)(&local_58, 132);
        sub_144f9e6d0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v3); return;
    case 3:
        local_48 = *(uint128_t *)a4;
        v4 = (uint32_t)((uint64_t (*)(FD_ANYARGS))sub_1449465b0)(&local_48, 132);
        v5 = (struct s_140034d40_0 *)a1->f0x10_64;
        v6 = a3;
        break;
    case 4:
        local_38 = *(uint128_t *)a4;
        sub_1415d0f00(local_68, &local_38);
        sub_141190330(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_68);
        return;
    case 5:
        sub_14521ffa0(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, a4); return;
    case 6:
        local_28 = *(uint128_t *)a4;
        sub_1415d0f00(local_68, &local_28);
        sub_144781c30(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, local_68);
        return;
    case 7:
        sub_1451a3940(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, a4->f0x0_32); return;
    case 8:
        v7 = (struct s_1450297c0_1 *)sub_14494a400(a4->f0x0_32, a4->f0x4_32);
        if (v7 == NULL) {
            return;
        }
        sub_141191710(((struct s_140034d40_0 *)(a1->f0x10_64)), a3, v7); return;
    case 9:
        v5 = (struct s_140034d40_0 *)a1->f0x10_64;
        v6 = a3;
        v4 = a4->f0x0_32;
        break;
    default:
        __unreachable();
    }
    sub_14076f850(v5, v6, v4); return;
}

uint64_t sub_14494a400(uint64_t a1, uint64_t a2)
{
    return sub_141ae9450(a1, a2);
}
