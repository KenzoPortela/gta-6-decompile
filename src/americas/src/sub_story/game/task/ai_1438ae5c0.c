#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438ae5c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000c2b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a1390.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/task/ai_14050c850.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140dfeae0.h"
#include "americas/src/sub_story/game/streaming/streaming_140e4d0b0.h"
#include "americas/src/sub_story/game/peds/peds_14130d6d0.h"
#include "americas/src/sub_story/game/control/control_141392b20.h"
#include "americas/src/sub_story/game/task/ai_1438ad4f0.h"

void sub_1438ae5c0(struct class_14651a0e0 *a1)
{
    uint32_t v1, v3, v5, v6, v8, v9;
    struct s_1438ae5c0_33 *v2;
    struct s_1438ae5c0_34 *v4;
    struct s_1438ae5c0_35 *v7;
    struct s_1438ae5c0_36 *v10;

    if (*(uint64_u *)(a1->f0x208_64 + 48) != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_14abbef40;
    if (v1 < a1->f0x13c_32) {
        return;
    }
    v2 = (struct s_1438ae5c0_33 *)sub_140579090();
    a1->f0x13c_32 = (uint32_t)sub_140e4d270(v2->f0x24_32, v2->f0x28_32) + v1;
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
                v7 = (struct s_1438ae5c0_35 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
            }
        }
    } else {
        v7 = NULL;
    }
    v9 = v7->f0x10_32;
    sub_140e00990(a1, 2);
    if ((uint8_t)sub_140e00a80(a1, a1->f0x208_64, v7->f0x48_64, v9, 0xffffffff, 0, 0) == 0) {
        sub_1438add80((void *)a1 + 528, (void *)a1 + 544);
        a1->f0x380_16 = 1;
    } else {
        v10 = (struct s_1438ae5c0_36 *)a1->f0x220_64;
        if (v10->f0x30_64 != 0) {
            sub_14130d930(v10);
            sub_141393060(a1->f0x220_64); return;
        }
    }
    return;
}
