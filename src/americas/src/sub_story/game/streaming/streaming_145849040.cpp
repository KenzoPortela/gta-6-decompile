#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145849040.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/peds/peds_1405426d0.h"
#include "americas/src/sub_story/game/vfx/vfx_141269f80.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/renderer/renderer_141806640.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d7c0.h"
#include "americas/src/sub_story/game/task/ai_1452fe1a0.h"
#include "americas/src/sub_story/game/audio/audio_145748ca0.h"

void sub_145849040(struct class_1466b19f0 *a1, void *a2)
{
    uint32_t v1, v2, v3, v4, v5, v8;
    struct s_145849040_32 *v6;
    uint16_t v7;
    uint8_t local_178[16];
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
    v2 = a1->f0x1f0_32;
    *(uint32_u *)&local_168[240] = v2;
    *(uint32_u *)&local_168[244] = a1->f0x1f4_32;
    *(uint128_t *)&local_168[256] = 0;
    *(uint128_t *)&local_168[272] = *(uint128_t *)(((char *)((void *)a1)) + 528);
    *(uint128_t *)&local_168[288] = 0;
    *(uint8_t *)&local_168[304] = a1->f0x230_8;
    if ((v1 >> 21) & 1) {
        if (((uint8_t)((v1 >> 17) & (v1 >> 21)) & 1) == 0) {
            v3 = v1;
            *(uint32_u *)&local_168[64] = v3 | 0x20000;
        }
    } else {
        v4 = v1 | 0x200000;
        *(uint32_u *)&local_168[64] = v4 | 0x20000;
    }
    v5 = (uint32_t)a1->f0x260_8 & 1;
    if (v5 == 0) {
        if ((uint8_t)sub_14180bd70(v2) == 0) {
            VCALL(a2, 138)(a2, local_178, !((v1 >> 10) & 1));
            sub_1452fe1a0(local_168, local_178);
        }
    }
    *(uint32_u *)&local_168[92] = 0;
    v6 = (struct s_145849040_32 *)sub_14130ca10();
    if (v6 == NULL) {
        return;
    }
    ((struct class_1466bf460 *)((struct class_1466bf460 *)v6))->ctor(((struct s_140fdecc0_1 *)(local_168)), 0, 0);
    v7 = v6->f0x2d4_16;
    if ((uint8_t)v5 == 0) {
        v8 = (uint32_t)v7 & 0xfffb;
    } else {
        v8 = (uint32_t)v7 | 4;
    }
    v6->f0x2d4_16 = ((v5 << 8) | (v8 & 0xfffffeff)) ^ 0x100;
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v6)), 0);
    return;
}
