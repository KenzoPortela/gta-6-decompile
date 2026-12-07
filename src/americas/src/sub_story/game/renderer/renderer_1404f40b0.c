#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1404f40b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_1404f40b0(struct s_1404f40b0_0 *a1, struct s_1404f40b0_1 *a2)
{
    struct s_1404f40b0_35 *v1;
    struct s_1404f40b0_36 *v2;
    struct s_1404f40b0_37 *v3;
    uint64_t v4, v5;
    uint8_t local_98[60];
    uint8_t local_58[60];

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4776);
    if (a1 != NULL) {
        v2 = (struct s_1404f40b0_36 *)a1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_98[4] = a1->f0x1c_16;
            *(uint32_u *)local_98 = a1->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v2, local_98, 281);
        }
    }
    if (a2 != NULL) {
        v3 = (struct s_1404f40b0_37 *)a2->f0x8_64;
        if ((uint16_t)(v3->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_98[4] = a2->f0x1c_16;
            *(uint32_u *)local_98 = a2->f0x18_32;
            v1->f0x121a4_8 = 1;
            sub_144dbce00(v1, 0, v3, local_98, 280);
        }
    }
    v4 = a1->f0x8_64;
    v5 = a2->f0x8_64;
    v1->f0x121a4_8 = 1;
    *(uint32_u *)local_58 = 0;
    *(uint32_u *)local_98 = 0;
    *(uint64_u *)&local_58[8] = v4;
    *(uint64_u *)&local_98[8] = v5;
    *(uint32_u *)&local_98[56] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0;
    *(uint32_u *)&local_58[56] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    *(uint128_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    sub_1452dd400(v1, local_58, local_98);
    return;
}
