#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14581c690.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/audio/audio_14187f410.h"
#include "americas/src/sub_story/game/peds/peds_141a7c910.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7e470.h"
#include "americas/src/sub_story/game/renderer/renderer_145819e30.h"

void sub_14581c690(struct class_1466a8e70 *a1, struct s_14581c690_1 *a2)
{
    uint32_t v1, v4;
    struct s_14581c690_32 *v2;
    uint64_t v3;
    uint8_t local_238[305];
    uint8_t local_f8[212];

    sub_14581a180(a1);
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_238))->ctor();
    *(ptr_u *)local_238 = (void *)&g_146714218;
    *(uint128_t *)&local_238[48] = 0;
    v1 = a1->f0x140_32;
    *(uint32_u *)&local_238[64] = v1;
    *(uint32_u *)&local_238[88] = 0;
    *(uint128_u *)&local_238[72] = 0;
    *(uint8_t *)&local_238[100] = 0;
    *(uint128_t *)&local_238[112] = 0;
    *(uint128_t *)&local_238[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_238[144] = 0;
    *(uint8_t *)&local_238[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_238[168] = 0;
    *(uint8_t *)&local_238[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_238[208] = 0;
    *(uint128_t *)&local_238[192] = 0;
    *(uint32_u *)&local_238[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_238[216] = 0;
    *(uint8_t *)&local_238[220] = 0;
    *(uint128_t *)&local_238[224] = 0;
    *(uint32_u *)&local_238[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_238[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_238[256] = 0;
    *(uint128_t *)&local_238[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_238[288] = 0;
    *(uint8_t *)&local_238[304] = a1->f0x230_8;
    *(uint64_u *)&local_238[92] = 0;
    if (!((v1 >> 18) & 1)) {
        *(uint32_u *)&local_238[64] = v1 | 0x40000;
    }
    *(v256_u *)&local_f8[8] = v256(0, 0, 0, 0);
    *(uint32_u *)&local_f8[40] = 0;
    *(ptr_u *)local_f8 = (void *)&g_146714220;
    *(uint128_u *)&local_f8[48] = 0;
    *(uint32_u *)&local_f8[64] = 3;
    *(uint128_u *)&local_f8[72] = 0;
    *(uint32_u *)&local_f8[88] = 0;
    *(uint8_t *)&local_f8[100] = 0;
    *(uint128_u *)&local_f8[104] = 0;
    *(uint32_u *)&local_f8[120] = 0;
    *(uint8_t *)&local_f8[132] = 0;
    *(uint128_u *)&local_f8[136] = 0;
    *(uint32_u *)&local_f8[152] = 0;
    *(uint8_t *)&local_f8[164] = 0;
    *(uint128_u *)&local_f8[168] = 0;
    *(uint128_u *)&local_f8[192] = 0;
    *(uint32_u *)&local_f8[208] = 3;
    *(uint64_u *)&local_f8[92] = 0x41a00000;
    *(uint64_u *)&local_f8[124] = 0xbf800000;
    *(uint64_u *)&local_f8[156] = 0x40800000;
    *(uint8_t *)&local_f8[184] = 1;
    sub_141b7e470(((struct class_146714220 *)(local_f8)), 1);
    *(uint32_u *)&local_f8[92] = 0;
    sub_141a7e470(a1, a2->f0x9c_32, a2->f0xfa_8, 1);
    v2 = (struct s_14581c690_32 *)sub_141854320(a2->f0xfa_8, ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(local_f8)));
    v3 = sub_141a817f0(a1->f0x1f0_32, a1->f0x90e_16, a2);
    v4 = v2->f0x140_32;
    if ((uint8_t)v3 != (uint8_t)!((v4 >> 27) & 1)) {
        v2->f0x140_32 = ((uint32_t)((uint8_t)v3 ^ 1) << 27) | (v4 & 0xf7ffffff);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), v2, 0);
    return;
}
