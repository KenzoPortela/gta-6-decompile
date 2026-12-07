#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1456c2870.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_14047b8e0.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"

void sub_1456c2870(struct class_1466aadb0 *a1)
{
    void *v1;
    uint128_t v2;
    float v3;
    uint32_t v4, v5;
    struct class_1466adb10 *v6;
    uint128_t local_178;
    uint8_t local_168[305];

    v1 = ((char *)((void *)a1)) + 528;
    v2 = *(uint128_t *)v1;
    if (a1->f0x350_32 != -10) {
        a1->f0x350_32 = 0xfffffff6;
    }
    ((struct class_1465c1168 *)((struct class_1465c1168 *)local_168))->ctor();
    *(ptr_u *)local_168 = (void *)&g_146714218;
    *(uint128_t *)&local_168[48] = 0;
    *(uint32_u *)&local_168[64] = a1->f0x140_32;
    *(uint128_u *)&local_168[72] = 0;
    *(uint32_u *)&local_168[88] = 0;
    *(uint8_t *)&local_168[100] = 0;
    *(uint128_t *)&local_168[112] = 0;
    *(uint128_t *)&local_168[128] = *(uint128_t *)(((char *)((void *)a1)) + 384);
    *(uint128_t *)&local_168[144] = 0;
    *(uint8_t *)&local_168[160] = a1->f0x1a0_8;
    *(uint128_u *)&local_168[168] = 0;
    *(uint8_t *)&local_168[184] = a1->f0x1b8_8;
    *(uint32_u *)&local_168[208] = 0;
    *(uint128_t *)&local_168[192] = 0;
    v3 = a1->f0x1d4_f32;
    *(uint32_u *)&local_168[216] = 0;
    *(uint8_t *)&local_168[220] = 0;
    *(uint128_t *)&local_168[224] = 0;
    *(uint32_u *)&local_168[240] = a1->f0x1f0_32;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)v1;
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    *(float_u *)&local_168[212] = f32_min_x86(v3, 10.0f);
    *(uint64_u *)&local_168[92] = 0x3dcccccd;
    v4 = a1->f0x368_32;
    local_178 = v2;
    sub_1452fe1a0(local_168, &local_178);
    v5 = *(uint32_u *)&local_168[64];
    if ((v5 >> 23) & 1) {
        *(uint32_u *)&local_168[64] = v5 & 0xff7fffff;
    }
    v6 = (struct class_1466adb10 *)sub_14130ca10();
    if (v6 != NULL) {
        ((struct class_1466adb10 *)(v6))->ctor(((struct s_140fdecc0_1 *)(local_168)), v4, a1->f0x334_32);
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
    return;
}
