#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141e21190.h"
#include "americas/src/sub_story/game/renderer/renderer_14020a340.h"
#include "americas/src/sub_story/game/task/ai_141529660.h"
#include "americas/src/sub_story/game/system/system_143ce4080.h"
#include "americas/src/sub_story/game/system/system_143ce9560.h"
#include "americas/src/sub_story/game/system/system_143ce95b0.h"
#include "americas/src/sub_story/game/system/system_143ce9660.h"
#include "americas/src/sub_story/game/system/system_143ce96b0.h"
#include "americas/src/sub_story/game/system/system_143ce9700.h"
#include "americas/src/sub_story/game/system/datbHandle.h"

void sub_141e21190(uint64_t a1, void *a2, struct s_141e21190_2 *a3, uint32_t a4)
{
    uint64_t v1, v5, v6;
    struct s_143ce95b0_1 *v2;
    struct s_143ce95b0_1 *v3;
    struct s_143ce95b0_1 *v4;
    uint32_t v7;
    v256_t v8;
    uint8_t local_140[20];
    uint8_t local_128[32];
    uint8_t local_108[32];
    uint8_t local_e8[32];
    uint8_t local_c8[48];
    uint8_t local_98[104];

    v1 = *(uint64_u *)(sub_141529660() + 0xb030);
    *(uint64_u *)local_140 = a1;
    *(ptr_u *)&local_140[8] = local_98;
    *(uint32_u *)&local_140[16] = a4;
    *(uint64_u *)&local_98[96] = v1;
    *(v256_u *)&local_98[64] = v256(0, 0, 0, 0);
    *(v256_u *)&local_98[32] = v256(0, 0, 0, 0);
    *(v256_u *)local_98 = v256(0, 0, 0, 0);
    v2 = (struct s_143ce95b0_1 *)a3->f0x0_64;
    if (v2 != NULL) {
        sub_143ce95b0(local_140, v2, sub_143ce9560);
    }
    v3 = (struct s_143ce95b0_1 *)a3->f0x8_64;
    if (v3 != NULL) {
        sub_143ce95b0(local_140, v3, sub_143ce9660);
    }
    v4 = (struct s_143ce95b0_1 *)a3->f0x10_64;
    if (v4 != NULL) {
        sub_143ce95b0(local_140, v4, sub_143ce96b0);
    }
    *(uint128_t *)&local_108[16] = 0;
    v5 = a3->f0x18_64;
    *(uint64_u *)local_108 = v5;
    v6 = a3->f0x20_64;
    *(uint64_u *)&local_108[8] = v6;
    v7 = a3->f0x28_32;
    *(uint8_t *)&local_108[16] = v7 == 2;
    sub_1444b6540(local_128);
    if (v5 == 0) {
        sub_1444b6550(local_128, 0);
    }
    if (v6 == 0) {
        sub_1444b6550(local_128, 1);
    }
    if (v7 == 0) {
        sub_1444b6550(local_128, 2);
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
    } else {
        *(v256_u *)local_e8 = v256(0, 0, 0, 0);
        if (v7 == 1) goto L_b15;
    }
    sub_143ce9700(a3->f0x0_64, local_e8);
    sub_143ce9700(a3->f0x8_64, local_e8);
L_b15:
    sub_1444b6570(local_98, local_c8, local_108, local_128, local_e8);
    v8 = *(v256_u *)local_c8;
    *(v256_u *)(a2 + 16) = *(v256_u *)&local_c8[16];
    *(v256_u *)a2 = v8;
    return;
}
