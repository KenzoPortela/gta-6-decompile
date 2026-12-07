#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14572ab70.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_14104b360.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141713c10.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/task/ai_1449b8480.h"
#include "americas/src/sub_story/game/task/ai_1449b8870.h"

void sub_14572ab70(struct class_1466a7c90 *a1, struct s_14572ab70_1 *a2)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v8;
    uint16_t v9;
    struct class_1466bf8f0 *v10;
    uint128_t local_178;
    uint8_t local_168[305];

    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_168[64] = v1;
    *(uint32_u *)&local_168[88] = 0;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[92] = a1->f0x15c_32;
    *(uint32_u *)&local_168[96] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    *(uint32_u *)&local_168[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    if ((v1 >> 21) & 1) {
        v2 = v1;
    } else {
        v3 = v1 | 0x200000;
        *(uint32_u *)&local_168[64] = v3;
        v2 = v3;
    }
    v4 = a1->f0x270_32;
    if (((v2 & 0x8000000) | (v4 & 0x20000)) == 0) {
        v5 = v2 | 0x8000000;
        *(uint32_u *)&local_168[64] = v5;
        v2 = v5;
    }
    if ((v4 >> 14) & 1 && (v2 >> 16) & 1) {
        *(uint32_u *)&local_168[64] = v2 & 0xfffeffff;
    }
    a1->f0x2b5_8 = 0;
    if ((v4 >> 16) & 1) {
        sub_14104b360(((struct s_14012e600_0 *)(((char *)((void *)a1)) + 752)), a2);
        v6 = a1->f0x270_32;
    } else {
        v6 = v4;
    }
    if ((v6 >> 14) & 1) {
        v7 = (uint32_t)sub_1449b8480((uint8_t)a1->f0x274_32, a2->f0x9c_32, a2->f0xfa_8);
        v6 = a1->f0x270_32;
    } else if ((v6 >> 17) & 1) {
        v7 = 29;
    } else if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
        v7 = 25;
    } else if ((v6 >> 13) & 1) {
        v7 = 14;
    } else if ((uint8_t)sub_140272050(v6, a1->f0x2b4_8) == 0) {
        v7 = 9;
    } else {
        v7 = 14;
    }
    if ((v6 & 0x24000) != 0) {
        if ((uint8_t)(a2->f0xfa_8 - 7) < 2) {
            v8 = 20;
        } else {
            v8 = 16;
        }
    } else {
        v8 = 20;
    }
    v9 = ((v6 >> 8) & 0x200) | v8;
    v10 = (struct class_1466bf8f0 *)sub_14130ca10();
    ((struct class_1466bf8f0 *)(v10))->ctor(((struct s_140fdecc0_1 *)(local_168)), v9, v7);
    *(uint128_t *)(((char *)((void *)v10)) + 1376) = *(uint128_t *)(((char *)((void *)a1)) + 672);
    if ((a1->f0x271_8 & 0x40) != 0) {
        sub_1449b9470(&local_178, a2);
        *(uint128_t *)(((char *)((void *)v10)) + 1392) = local_178;
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v10)), 0);
    return;
}
