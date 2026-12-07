#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a28cc0.h"
#include "americas/src/sub_story/game/scene/scene_140004430.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/peds/peds_1407fe850.h"
#include "americas/src/sub_story/game/renderer/renderer_144dbce00.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd400.h"

void sub_140a28cc0(struct s_140a28cc0_0 *a1)
{
    struct s_140a28cc0_33 *v1;
    struct s_140a28cc0_34 *v2;
    struct s_140a28cc0_36 *v3;
    struct s_140a28cc0_37 *v4;
    struct s_140a28cc0_39 *v5;
    struct s_140a28cc0_40 *v6;
    uint8_t local_10[6];

    sub_140a28df0(&g_147c17630, a1);
    sub_140a28df0(&g_147c175c8, a1);
    sub_140a28df0(&g_147c17698, a1);
    v1 = *(ptr_u *)(*(uint64_u *)&g_147c17630 + 40);
    if (v1 != NULL) {
        v2 = (struct s_140a28cc0_34 *)v1->f0x8_64;
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v1->f0x16_16;
            *(uint32_u *)local_10 = v1->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 0, v2, local_10, 257);
        }
    }
    v3 = *(ptr_u *)(*(uint64_u *)&g_147c175c8 + 40);
    if (v3 != NULL) {
        v4 = (struct s_140a28cc0_37 *)v3->f0x8_64;
        if ((uint16_t)(v4->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v3->f0x16_16;
            *(uint32_u *)local_10 = v3->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 0, v4, local_10, 257);
        }
    }
    v5 = *(ptr_u *)(*(uint64_u *)&g_147c17698 + 40);
    if (v5 != NULL) {
        v6 = (struct s_140a28cc0_40 *)v5->f0x8_64;
        if ((uint16_t)(v6->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            *(uint16_u *)&local_10[4] = v5->f0x16_16;
            *(uint32_u *)local_10 = v5->f0x12_32;
            a1->f0x121a4_8 = 1;
            sub_144dbce00(a1, 0, v6, local_10, 257);
        }
    }
    return;
}

void sub_140a28df0(struct s_140a28df0_0 *a1, struct s_140a28df0_1 *a2)
{
    struct s_140a28df0_32 *v1;
    struct s_140a28df0_33 *v2;
    uint64_t v3;
    uint8_t local_98[60];
    uint8_t local_58[60];

    v1 = (struct s_140a28df0_32 *)a1->f0x8_64;
    if (v1 != NULL) {
        if ((uint16_t)(v1->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a2, 0, v1, local_98, 280);
        }
    }
    v2 = (struct s_140a28df0_33 *)a1->f0x0_64;
    if (v2 != NULL) {
        if ((uint16_t)(v2->f0x12_16 - 1) < *(uint16_u *)&g_14a943ab8) {
            a2->f0x121a4_8 = 1;
            *(uint32_u *)local_98 = 0xffffffff;
            *(uint16_u *)&local_98[4] = 0xffff;
            sub_144dbce00(a2, 0, v2, local_98, 281);
            v2 = (struct s_140a28df0_33 *)a1->f0x0_64;
        }
    }
    v3 = a1->f0x8_64;
    a2->f0x121a4_8 = 1;
    *(uint32_u *)local_98 = 0;
    *(uint32_u *)local_58 = 0;
    *(ptr_u *)&local_58[8] = v2;
    *(uint32_u *)&local_58[56] = 0xffffffff;
    *(uint64_u *)&local_58[16] = 0;
    *(uint128_u *)&local_58[32] = 0;
    *(uint64_u *)&local_58[48] = 0;
    *(uint64_u *)&local_58[24] = 0xffffffffffffffff;
    *(uint64_u *)&local_98[8] = v3;
    *(uint32_u *)&local_98[56] = 0xffffffff;
    *(uint64_u *)&local_98[16] = 0;
    *(uint128_u *)&local_98[32] = 0;
    *(uint64_u *)&local_98[48] = 0;
    *(uint64_u *)&local_98[24] = 0xffffffffffffffff;
    sub_1452dd400(a2, local_58, local_98);
    return;
}
