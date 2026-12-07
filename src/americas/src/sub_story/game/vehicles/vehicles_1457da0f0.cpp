#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457da0f0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_140379840.h"
#include "americas/src/sub_story/game/renderer/renderer_140647160.h"
#include "americas/src/sub_story/game/audio/audio_140be4f10.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/task/ai_141b5a8a0.h"
#include "americas/src/sub_story/game/task/ai_1449c19a0.h"
#include "americas/src/sub_story/game/task/ai_1449e1c50.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"

void sub_1457da0f0(struct class_1466a9750 *a1)
{
    uint32_t v1;
    uint64_t v2;
    struct s_1457da0f0_33 *v3;
    void *v4;
    float v5;
    uint8_t local_258[21];
    uint8_t local_238[216];
    uint8_t local_f8[212];

    sub_144ecf9d0(((struct class_1463ca1c0 *)(a1)));
    ((struct class_146714218 *)((struct class_146714218 *)local_238))->ctor();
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
    if ((uint8_t)sub_140e045e0(((struct s_140dff7a0_0 *)(((char *)((void *)a1)) + 624)), ((struct class_146714218 *)(local_238)), ((struct class_146714220 *)(local_f8))) != 0) {
        sub_144ecf9b0();
        return;
    }
    if (a1->f0x318_8 == 1) {
        v1 = *(uint32_u *)&local_238[64];
        if (!((v1 >> 10) & 1)) {
            *(uint32_u *)&local_238[64] = v1 | 0x400;
        }
    }
    v2 = a1->f0x280_64;
    if (v2 != 0) {
        v3 = (struct s_1457da0f0_33 *)sub_14130ca10();
        *(uint64_u *)local_258 = 0xf0000000e;
        *(uint64_u *)&local_258[8] = 0x500000005;
        *(uint32_u *)&local_258[16] = 1;
        *(uint8_t *)&local_258[20] = 0;
        ((struct class_1466b7fc0 *)((struct class_1466b7fc0 *)v3))->ctor_2(v2, ((struct s_140fdecc0_1 *)(local_238)), 0, 6, 0xffffffff, 0, 0, ((uint64_t)(local_258)));
        v3->f0x53e_8 = 1;
        v4 = ((char *)((void *)v3)) + 1104;
        v5 = *(float_u *)&local_238[212];
        if (!(v5 > 0.0f)) {
            sub_1449e1c50(((struct s_1449c4590_0 *)(v4)));
        } else {
            sub_1449c4590(((struct s_1449c4590_0 *)(v4)), v5);
        }
    } else {
        v3 = (struct s_1457da0f0_33 *)sub_141854320(*(uint8_t *)(a1->f0x10_64 + 250), ((struct s_140fdecc0_1 *)(local_238)), ((struct class_146714220 *)(local_f8)));
        if (v3 == NULL) {
            sub_144ecf9b0();
            return;
        }
    }
    sub_14020d670(((struct class_1463ca1c0 *)(a1)), ((struct class_1463ca1c0 *)(v3)), 0);
    sub_144ecf9b0();
    return;
}
