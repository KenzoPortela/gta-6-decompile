#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422e9d80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/physics/physics_1401d85a0.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/script/script_140650680.h"
#include "americas/src/sub_story/game/script/script_14100bc70.h"
#include "americas/src/sub_story/game/control/control_14100c980.h"
#include "americas/src/sub_story/game/streaming/streaming_1412ec0c0.h"
#include "americas/src/sub_story/game/script/script_1414c1400.h"
#include "americas/src/sub_story/game/text/text_14153f2e0.h"
#include "americas/src/sub_story/game/text/text_1415422c0.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac20.h"
#include "americas/src/sub_story/game/weapons/weapons_141f6ac30.h"
#include "americas/src/sub_story/game/script/script_1422e79e0.h"
#include "americas/src/sub_story/game/peds/peds_1459266f0.h"

uint64_t sub_1422e9d80(struct s_1422e9d80_0 *a1, struct s_1422e9d80_1 *a2, void *a3)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1422e9d80_32 *v4;
    int32_t v5;
    uint64_t v6, v10, v11, v12;
    void *v7;
    struct s_1422e9d80_33 *v8;
    struct s_1422e9d80_34 *v9;
    uint32_t local_28c;
    uint8_t local_288[8];
    uint8_t local_280[296];
    uint8_t local_158[304];

    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_158))->ctor_2(((void *)(a1->f0x0_64 + 32)), ((struct s_1403873b0_32 *)(a1->f0x8_64)));
    *(ptr_u *)local_158 = (void *)&g_1461ab970;
    *(ptr_u *)&local_158[232] = (void *)&g_1461aba60;
    *(ptr_u *)&local_158[240] = (void *)&g_1461aba88;
    *(ptr_u *)&local_158[248] = (void *)&g_1461aba98;
    *(uint64_u *)&local_158[296] = 0xffffffff00000000;
    *(uint128_u *)&local_158[280] = 0;
    *(uint64_u *)local_288 = 0xffff0000000000;
    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_288)), ((struct s_1412ec0c0_1 *)(a2)));
    v1 = *(uint8_t *)&local_288[4];
    v2 = a2->f0x18_32;
    *(uint8_t *)&local_288[5] = 255;
    *(uint8_t *)&local_288[4] = (v1 & 0x80) | 3;
    *(uint32_u *)local_288 = v2;
    sub_1414c1400(((struct s_1414c1410_0 *)(local_158)), *(uint64_u *)a1->f0x10_64, *(uint32_u *)a1->f0x18_64, a3, ((uint64_t)(local_288)));
    ((struct class_1461ab970 *)((struct class_1461ab970 *)local_158))->vf15(&local_28c);
    v3 = local_28c;
    if (v3 != 0) {
        v4 = (struct s_1422e9d80_32 *)a1->f0x8_64;
        v5 = v4->f0xd0_32;
        v4->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 2) + 16) = v3;
        v6 = (int32_t)v4->f0xd0_32;
        v4->f0x0_64 = (uint64_t)v4 + 16;
        v4->f0x8_64 = v6;
    }
    ((struct class_1461abab0 *)((struct class_1461abab0 *)local_280))->ctor(((void *)(a1->f0x0_64 + 32)), ((struct s_1403873b0_32 *)(a1->f0x8_64)));
    v7 = (void *)sub_141f6ac20(((struct class_1461ab580 *)(local_158)));
    v8 = (struct s_1422e9d80_33 *)sub_1459266f0(((struct s_14100ccd0_0 *)(a1->f0x20_64)), v7, ((struct s_1403873b0_32 *)(a1->f0x8_64)), local_288, a1->f0x0_64);
    if (v8 != NULL) {
        sub_141541f40(((struct s_1422ea210_0 *)(local_280)), v7, 0xbe9e0d90, v8->f0x8_64, v8->f0x10_64);
        sub_140598550(((struct s_140598160_0 *)(a1->f0x0_64 + 8)), local_280, a1->f0x8_64);
        v9 = (struct s_1422e9d80_34 *)a1->f0x28_64;
        v10 = a1->f0x20_64;
        v11 = v9->f0x0_64;
        v12 = v9->f0x8_64;
        if (v11 == 0) {
            ((fn_t)v12)(v10);
        } else {
            ((fn_t)v12)(v11, v10);
        }
        sub_140598160(((struct s_140598160_0 *)(a1->f0x0_64 + 8)));
    }
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_280))->ctor();
    sub_141f6ac30(((struct class_1461ab970 *)(local_158)));
    return ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_158))->ctor();
}
