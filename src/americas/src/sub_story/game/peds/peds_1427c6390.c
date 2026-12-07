#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1427c6390.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400fb700.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/script/script_140aec2a0.h"
#include "americas/src/sub_story/game/control/control_14139b040.h"
#include "americas/src/sub_story/game/peds/peds_14139b220.h"
#include "americas/src/sub_story/game/control/control_14139b230.h"
#include "americas/src/sub_story/game/control/control_14139b400.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"
#include "americas/src/sub_story/game/peds/peds_145ccbb80.h"

void sub_1427c6390(uint32_t a1)
{
    uint32_t v1, v4, v7;
    struct s_14139b400_1 *v2;
    uint64_t v3;
    struct s_1427c6390_32 *v5;
    struct s_145ccbb80_0 *v6;
    uint8_t local_e0[12];
    uint8_t local_d4[10];
    uint8_t local_c8[8];
    uint8_t local_c0[104];

    if ((uint8_t)sub_14139b220() == 0) {
        return;
    }
    v1 = *(uint32_u *)&g_1478aba24;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_1478aba28;
    v3 = ((uint64_t)v1 << 2) + ((uint64_t)v1 << 3);
    do {
        sub_14139b400(local_e0, v2);
        sub_140019da0(*(uint32_u *)&local_e0[8], local_c0);
        v4 = *(uint32_u *)local_c0;
        if (v4 == 0) goto continue_b7;
        v5 = (struct s_1427c6390_32 *)sub_144f61f30(v4);
        if (v5 != NULL && v5->f0x344_8 != 7) {
            sub_140644b10(local_c8, *(uint32_u *)&local_e0[4]);
            v6 = (struct s_145ccbb80_0 *)sub_144f61f30(*(uint32_u *)&local_e0[8]);
            v7 = *(uint32_u *)local_e0;
            *(uint32_u *)local_d4 = a1;
            *(uint32_u *)&local_d4[4] = 0x3db5f65a;
            *(uint16_u *)&local_d4[8] = 1;
            *(uint128_u *)&local_c0[80] = 0;
            *(uint64_u *)&local_c0[96] = 0;
            sub_145ccbb80(v6, v7, local_c0, local_d4);
            sub_140644920(local_c8);
        }
    continue_b7:
        sub_14139b230(local_e0);
        v2 = (void *)v2 + 12;
        v3 = v3 - 12;
    } while (v3 != 0);
    return;
}
