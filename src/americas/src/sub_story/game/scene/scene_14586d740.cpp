#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14586d740.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/task/ai_140bca140.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/task/ai_141b68830.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1d0.h"

void sub_14586d740(struct class_1466bf460 *a1, struct s_14586d740_1 *a2)
{
    uint128_t v1;
    uint32_t v2, v4;
    uint8_t v3;
    struct s_14586d740_32 *v5;
    uint64_t v6;
    uint32_t local_1bc;
    uint128_t local_1b8;
    uint128_t local_1a8;
    uint128_t local_198;
    uint128_t local_188;
    uint8_t local_178[305];

    VCALL(a2, 138)(a2, &local_188, (a1->f0x140_32 >> 10) & 1);
    sub_1452fe1d0(((struct class_1463ca1c0 *)(a1)), &local_198);
    v1 = local_188;
    local_1bc = a1->f0x1d4_32;
    local_1b8 = v1;
    sub_141b69500(a1, a2, &local_1b8, ((uint64_t)(&local_198)), ((uint64_t)(&local_1bc)));
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_178))->ctor();
    *(ptr_u *)local_178 = (void *)&g_146714218;
    *(uint128_t *)&local_178[48] = 0;
    v2 = a1->f0x140_32;
    *(uint32_u *)&local_178[64] = v2;
    *(uint32_u *)&local_178[88] = 0;
    *(uint128_u *)&local_178[72] = 0;
    *(uint32_u *)&local_178[92] = a1->f0x15c_32;
    *(uint32_u *)&local_178[96] = 0;
    *(uint8_t *)&local_178[100] = 0;
    *(uint128_t *)&local_178[112] = 0;
    *(uint128_t *)&local_178[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_178[144] = 0;
    *(uint8_t *)&local_178[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_178[168] = 0;
    *(uint8_t *)&local_178[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_178[208] = 0;
    *(uint128_t *)&local_178[192] = 0;
    *(uint32_u *)&local_178[212] = a1->f0x1d4_32;
    *(uint32_u *)&local_178[216] = 0;
    *(uint8_t *)&local_178[220] = 0;
    *(uint128_t *)&local_178[224] = 0;
    *(uint32_u *)&local_178[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_178[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_178[256] = 0;
    *(uint128_t *)&local_178[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_178[288] = 0;
    *(uint8_t *)&local_178[304] = a1->f0x230_8;
    sub_14126a770(((struct s_140fdecc0_1 *)(local_178)), 0);
    local_1a8 = local_198;
    sub_1452fe1a0(local_178, &local_1a8);
    *(uint32_u *)&local_178[212] = local_1bc;
    if (*(uint8_t *)&local_178[304] != 0) {
        *(uint8_t *)&local_178[304] = 0;
    }
    v3 = a2->f0xfa_8;
    if ((uint32_t)((uint64_t)v3 - 9) >= 3) {
        if (v3 != 1) goto L_14586d930;
        if (*(uint32_u *)&local_178[64] != 0x4083) {
            *(uint32_u *)&local_178[64] = 0x4083;
        }
    }
    if ((v2 >> 17) & 1) {
        v4 = *(uint32_u *)&local_178[64];
        if (!((v4 >> 17) & 1)) {
            *(uint32_u *)&local_178[64] = v4 | 0x20000;
        }
    }
L_14586d930:
    v5 = (struct s_14586d740_32 *)sub_1402fa380(v3, ((struct s_140fdecc0_1 *)(local_178)), 0);
    if (v5 != NULL) {
        if (a1->f0x2e4_8 == 0 && (v5->f0xd0_32 & 0x7ff) == 515) {
            v5->f0x296_8 = v5->f0x296_8 | 0x80;
        }
        sub_14020d670(((struct class_1463ca1c0 *)(a1)), v5, 0);
    }
    v6 = ((uint64_t)(sub_144dc4490(a2->f0x9c_32)));
    if (v6 != 0) {
        sub_140bca730(((void *)(v6 + 0x3d38)), 1, 5, 0);
    }
    return;
}
