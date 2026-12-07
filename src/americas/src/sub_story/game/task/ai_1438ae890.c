#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ae890.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/audio/audio_140321750.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/audio/audio_1405c6480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/peds/peds_140e1ff90.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"
#include "americas/src/sub_story/game/audio/audio_1451e71e0.h"

void sub_1438ae890(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v5, v6, v8;
    struct s_1438ae890_33 *v2;
    struct s_1438ae890_34 *v4;
    struct s_1438ae890_35 *v7;
    uint64_t v9, v11;
    struct s_1438ae890_36 *v10;
    struct s_1438ae890_37 *v12;
    int32_t v13, v15;
    struct s_1405c74a0_0 *v14;

    if (*(uint64_u *)(a1->f0x210_64 + 48) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1->f0x140_32) {
        return;
    }
    v2 = (struct s_1438ae890_33 *)sub_140579090();
    a1->f0x140_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
    v3 = a1->f0x14c_32;
    if (v3 != 0x1ffff) {
        v4 = *(ptr_u *)&g_14a02ceb0;
        v5 = v3 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((v3 ^ v6) > 0x1ffff) {
            v7 = NULL;
        } else {
            v8 = v4->f0x30_32;
            if ((v6 & v8) != v8) {
                v7 = NULL;
            } else {
                v7 = (struct s_1438ae890_35 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    } else {
        v7 = NULL;
    }
    v9 = sub_1451e71e0(v7);
    if ((uint32_t)v9 == -1) {
        return;
    }
    v10 = (struct s_1438ae890_36 *)v7->f0x48_64;
    v11 = (uint32_t)v9;
    v12 = (struct s_1438ae890_37 *)v10->f0x18_64;
    if (v12 != NULL) {
        if (v12->f0x25_8 == 1) {
            if ((uint8_t)sub_140e00d30(a1) == 0) {
                a1->f0x380_8 = 1;
            }
        }
    }
    if ((uint8_t)sub_140e00a80(a1, a1->f0x210_64, v10, (uint32_t)v9, 0xffffffff, 0, 0) != 0) {
        return;
    }
    if (a1->f0x380_8 == 1) {
        a1->f0x380_8 = 0;
        return;
    }
    if ((uint8_t)sub_140e009d0(a1) != 0) {
        return;
    }
    v13 = v2->f0x18_32;
    v14 = (struct s_1405c74a0_0 *)sub_140e00980(a1);
    if (v14 != NULL) {
        if ((uint8_t)sub_1405c74a0(v14, 0) != 0) {
            if ((uint8_t)sub_140e21360(v14) != 0) {
                v13 = v2->f0x1c_32;
            }
        }
    }
    v15 = a1->f0x37c_32 + 1;
    a1->f0x37c_32 = v15;
    if (v15 % v13 != 0) {
        return;
    }
    a1->f0x380_8 = 1;
    sub_14130d930(a1->f0x220_64);
    sub_141393060(a1->f0x220_64);
    if ((uint8_t)sub_140e00a80(a1, a1->f0x220_64, v10, (uint32_t)v9, 0xffffffff, 0, 0) != 0) {
        if ((uint8_t)sub_140e014d0(a1) == 0) {
            sub_1438add80((void *)a1 + 528, (void *)a1 + 544); return;
        }
        a1->f0x380_16 = 256;
        return;
    }
    a1->f0x380_8 = 0;
    return;
}
