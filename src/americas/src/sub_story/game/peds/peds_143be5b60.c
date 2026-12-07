#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143be5b60.h"
#include "americas/src/sub_story/game/audio/audio_140adf130.h"
#include "americas/src/sub_story/game/task/ai_14116f000.h"
#include "americas/src/sub_story/game/peds/peds_143be5b50.h"
#include "americas/src/sub_story/game/task/ai_143be5c80.h"
#include "americas/src/sub_story/game/task/ai_143be64b0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_145a768d0.h"

void sub_143be5b60(struct s_143be5b60_0 *a1, float a2)
{
    void *v1;
    uint64_t v2, v3;
    struct s_143be64b0_3 *v4;
    uint64_t local_80;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint8_t local_48[24];

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    if (*(uint8_t *)(v1 + 48) == 4) {
        a1->f0x11c_32 = as_u32(a2);
    }
    local_80 = 0;
    local_78 = *(uint128_t *)(v1 + 112);
    sub_144dc3790(&local_78, &local_58);
    local_68 = v_fadd32x4(local_58, u128(0x3f800000, 0x0));
    v2 = sub_143be5c80(a1, &local_68, &local_80, 0, local_48);
    v3 = sub_145a768d0((uint32_t)v2);
    if ((uint32_t)v2 != 2) {
        v4 = NULL;
    } else {
        v4 = (struct s_143be64b0_3 *)local_80;
    }
    sub_143be64b0(a1, &local_58, 0, (uint8_t)v3 == 0 ? 0 : (uint64_t)v4, 0, 0, 0);
    a1->f0xf8_32 = 0;
    a1->f0xfc_8 = 0;
    a1->f0x104_32 = 0xffffffff;
    a1->f0x13c_32 = 0x40a00000;
    a1->f0x15c_32 = 0x3f4ccccd;
    a1->f0x58_32 = 0;
    sub_143be5b50(a1, 0);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 114))(v1, 0)   != 0) {
        sub_143be5b50(a1, 1);
    }
    return;
}
