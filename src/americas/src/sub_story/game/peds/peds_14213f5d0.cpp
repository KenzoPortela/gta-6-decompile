#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14213f5d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_1400ee6b0.h"
#include "americas/src/sub_story/game/script/script_14154e590.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_145155df0.h"

int32_t sub_14213f5d0(struct s_14213f5d0_0 *a1, struct s_14213f5d0_1 *a2)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2;
    struct s_14213f5d0_33 *v3;
    struct s_14213f5d0_34 *v4;
    uint8_t local_a8[92];

    v1 = sub_14154e6c0(a1->f0x9c_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if ((uint8_t)v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(a1->f0x20_64 + 612)) != 0) {
        return 0;
    }
    v3 = (struct s_14213f5d0_33 *)sub_144dd79f0(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_14213f5d0_34 *)v3->f0x11e8_64;
    if (v4 == NULL) {
        return 0;
    }
    ((struct class_1461bf888 *)((struct class_1461bf888 *)local_a8))->ctor_5();
    if ((uint8_t)sub_145156580(v4->f0x26f0_32, (__clobbered_rdx & 0xffffffffffffff00) | v4->f0x2760_8, *(uint32_u *)&local_a8[64], *(uint32_u *)&local_a8[88]) != 0) {
        return v2;
    }
    if (v4->f0x2a70_8 != 1) {
        return 0;
    }
    if ((int32_t)v4->f0x2a20_32 >= 0 && v4->f0x2a28_8 != 1) {
        return 0;
    }
    if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v4)) + 0x2a30))) & 7) == 0 || (int32_t)v4->f0x2a4c_32 < 0 || (int32_t)v4->f0x2a44_32 < 0 || v4->f0x2a50_8 != 0) {
        return v2;
    }
    return 0;
}
