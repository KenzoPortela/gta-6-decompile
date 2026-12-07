#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_1422e73f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_140386b20.h"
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

int32_t sub_1422e73f0(struct s_1422e73f0_0 *a1, struct s_1422e73f0_1 *a2, uint32_t a3, void *a4)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1422e73f0_32 *v4, *v12;
    int32_t v5;
    uint64_t v6, v9, v10, v11, v13, v14, v15;
    void *v7;
    struct s_1422e73f0_33 *v8;
    uint32_t local_16c;
    uint8_t local_168[8];
    uint8_t local_160[304];

    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_160))->ctor_2(((void *)(a1->f0x0_64 + 32)), ((struct s_1403873b0_32 *)(a1->f0x8_64)));
    *(ptr_u *)local_160 = (void *)&g_1461ab970;
    *(ptr_u *)&local_160[232] = (void *)&g_1461aba60;
    *(ptr_u *)&local_160[240] = (void *)&g_1461aba88;
    *(ptr_u *)&local_160[248] = (void *)&g_1461aba98;
    *(uint64_u *)&local_160[296] = 0xffffffff00000000;
    *(uint128_u *)&local_160[280] = 0;
    *(uint64_u *)local_168 = 0xffff0000000000;
    sub_1412ec0c0(((struct s_1412ec0c0_0 *)(local_168)), ((struct s_1412ec0c0_1 *)(a2)));
    v1 = *(uint8_t *)&local_168[4];
    v2 = a2->f0x18_32;
    *(uint8_t *)&local_168[5] = 255;
    *(uint8_t *)&local_168[4] = (v1 & 0x80) | 3;
    *(uint32_u *)local_168 = v2;
    sub_1414c1400(((struct s_1414c1410_0 *)(local_160)), *(uint64_u *)a1->f0x10_64, a3, a4, ((uint64_t)(local_168)));
    ((struct class_1461ab970 *)((struct class_1461ab970 *)local_160))->vf15(&local_16c);
    v3 = local_16c;
    if (v3 != 0) {
        v4 = (struct s_1422e73f0_32 *)a1->f0x8_64;
        v5 = v4->f0xd0_32;
        v4->f0xd0_32 = v5 + 1;
        *(uint32_u *)(((char *)((void *)v4)) + ((int64_t)v5 << 2) + 16) = v3;
        v6 = (int32_t)v4->f0xd0_32;
        v4->f0x0_64 = (uint64_t)v4 + 16;
        v4->f0x8_64 = v6;
    }
    v7 = (void *)sub_141f6ac20(((struct class_1461ab580 *)(local_160)));
    sub_1459266f0(((struct s_14100ccd0_0 *)(a1->f0x18_64)), v7, ((struct s_1403873b0_32 *)(a1->f0x8_64)), local_168, a1->f0x0_64);
    v8 = (struct s_1422e73f0_33 *)a1->f0x20_64;
    v9 = a1->f0x18_64;
    v10 = v8->f0x0_64;
    v11 = v8->f0x8_64;
    if (v10 == 0) {
        ((fn_t)v11)(v9);
    } else {
        ((fn_t)v11)(v10, v9);
    }
    v12 = (struct s_1422e73f0_32 *)a1->f0x8_64;
    if (v12->f0x8_64 != 0) {
        v13 = (int32_t)v12->f0xd0_32;
        v14 = v13 - 1;
        v12->f0xd0_32 = v14;
        v12->f0x0_64 = (uint64_t)v12 + 16;
        v12->f0x8_64 = v14;
        if ((uint32_t)v14 != 0) {
            v15 = v13 - 2;
            v12->f0xd0_32 = v15;
            v12->f0x8_64 = v15;
        }
    }
    sub_141f6ac30(((struct class_1461ab970 *)(local_160)));
    ((struct class_1461ab6c0 *)((struct class_1461ab6c0 *)local_160))->ctor();
    return 0;
}
