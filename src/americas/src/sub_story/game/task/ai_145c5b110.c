#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_145c5b110.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140264ac0.h"
#include "americas/src/sub_story/game/peds/peds_140437800.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14089fde0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/task/ai_140ac7070.h"
#include "americas/src/sub_story/game/control/control_140d114c0.h"
#include "americas/src/sub_story/game/text/text_140f20360.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416071c0.h"
#include "americas/src/sub_story/game/system/system_141e816a0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/task/ai_144691d80.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb7510.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/camera/camera_1452be290.h"
#include "americas/src/sub_story/game/physics/physics_145451dc0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"

void sub_145c5b110(struct class_14652e0f0 *a1, struct s_145c5b110_1 *a2)
{
    struct s_14048ab40_0 *v1;
    struct s_145c5b110_32 *v2;
    uint32_t v3, v10, v12, v15, v17;
    uint64_t v4, v5, v6, v7, v16, v20;
    struct s_145c5b110_33 *v8;
    void *v9, *v13;
    struct s_145c5b110_34 *v11;
    struct s_140f204e0_0 *v14;
    struct s_145c5b110_35 *v18;
    int32_t v19;
    struct s_144691d80_0 *v21;
    uint8_t local_5a;
    uint8_t local_59;
    uint8_t local_58[16];
    uint128_t local_48;

    if ((a1->f0xc4_8 & 1) == 0) {
        sub_141e816a0(a1);
        if (a1->f0x898_32 != 0) {
            a1->f0x898_32 = 0;
        }
        *(uint128_t *)((void *)a1 + 1456) = 0;
        v1 = (struct s_14048ab40_0 *)a1->f0x3b8_64;
        if (v1 != NULL) {
            sub_14048aae0(v1);
            v2 = *(ptr_u *)&g_14a02df88;
            sub_1455060a0(v2, v1);
            if (v2->f0x18_64 != 0) {
                sub_140189080(v2, v1);
            }
        }
        a1->f0x3b8_64 = 0;
    }
    v3 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    if (a1->f0x788_32 != v3) {
        a1->f0x788_32 = v3;
    }
    v4 = a1->f0x820_64;
    if ((v4 >> 28) & 1) {
        v5 = v4 & 0xffffffffe7ffffff;
    } else {
        v5 = v4 & 0xfffffffff7ffffff;
    }
    v6 = (uint32_t)v4 & 0x18000000;
    v7 = v5 & 0x20000000;
    if (v7 != 0) {
        v5 = v5 & 0xffffffffd7ffffff;
    }
    if ((v6 | (v5 & 0x240000000) | v7) != 0) {
        a1->f0x820_64 = v5 & 0xfffffffdbfffffff;
    }
    v8 = (struct s_145c5b110_33 *)sub_1452c44c0(a2);
    if (v8 != NULL) {
        local_59 = 255;
        sub_140ac7480(v8, 0x92a5b9c0, sub_143b85380, a1, &local_59);
        local_5a = 255;
        sub_140ac7480(v8, 0xd07d1170, sub_143b855f0, a1, &local_5a);
        *(uint8_t *)local_58 = 0;
        sub_140264ac0(v8, 0xeaf5215, local_58, 0x8000);
        *(uint8_t *)local_58 = 0;
        sub_140264ac0(v8, 0xd8ee3ea1, local_58, 0x8000);
        v9 = (void *)v8 + 0x4088;
        sub_140d114c0(local_58, v9);
        sub_140438010(v8->f0x13d0_32, v8->f0x13e0_64, 0x1827e060);
        sub_140465670(*(uint64_u *)local_58);
        sub_140d114c0(local_58, v9);
        sub_140438010(v8->f0x13d0_32, v8->f0x13e0_64, 0xe3e1de96);
        sub_140465670(*(uint64_u *)local_58);
    }
    v10 = a2->f0x9c_32;
    v11 = (struct s_145c5b110_34 *)sub_144d9f7c0(v10);
    if (v11 == NULL) {
        v12 = v10;
    } else {
        v13 = (void *)v11 + 8144;
        sub_140ac7530(v13, sub_143b85610, a1);
        sub_1416075d0(v13, &g_14652f300, 1);
        sub_1416075d0(v13, &g_14652f304, 1);
        v11->f0x62c0_8 = v11->f0x62c0_8 & 0xfd;
        v12 = a2->f0x9c_32;
    }
    v14 = (struct s_140f204e0_0 *)sub_144dd79f0(v12);
    if (v14 != NULL) {
        sub_140f204e0(v14);
        if (a1->f0x950_32 != -1) {
            a1->f0x950_32 = 0xffffffff;
        }
    }
    v15 = a2->f0x9c_32;
    v16 = sub_144edb7b0(v15);
    if (v16 == 0) {
        v17 = v15;
    } else {
        sub_141023090(sub_145451dc0(v16), 0xc41d31d);
        v17 = a2->f0x9c_32;
    }
    v18 = (struct s_145c5b110_35 *)sub_144da10f0(v17);
    if (v18 == NULL || (int8_t)v18->f0x3c2_8 >= 0) {
        return;
    }
    v19 = v18->f0x3b8_32;
    if (v19 < 1) {
        return;
    }
    v20 = 0;
    for (;;) {
        if ((uint32_t)*(uint16_u *)((void *)v18 + (v20 << 2) + 850) << 16 == 0x1570000) break;
        v20 = v20 + 1;
        if ((uint64_t)v19 == v20) {
            return;
        }
    }
    v21 = (struct s_144691d80_0 *)sub_144eb7510(v18->f0x650_64, 343);
    if (v21 != NULL) {
        sub_143b84460(a1, local_58);
        local_48 = *(uint128_t *)local_58;
        sub_144691d80(v21, &local_48);
    }
    return;
}
