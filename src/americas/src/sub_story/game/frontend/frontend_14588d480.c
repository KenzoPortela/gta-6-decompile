#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588d480.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/renderer/renderer_140b5bec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/frontend/frontend_14192bda0.h"
#include "americas/src/sub_story/game/system/system_141b98d50.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61aa0.h"
#include "americas/src/sub_story/game/frontend/frontend_142e61b30.h"
#include "americas/src/sub_story/game/task/ai_143422b80.h"
#include "americas/src/sub_story/game/frontend/frontend_1446928f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144692930.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/audio/audio_144ef66b0.h"
#include "americas/src/sub_story/game/task/ai_145311f50.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14588d480(struct class_14665b220 *a1)
{
    struct s_14588d480_33 *v1, *v11, *v20;
    float v2;
    uint8_t v3, v9;
    uint128_t v4;
    uint32_t v5, v13, v16;
    struct s_14588d480_36 *v6;
    bool v7;
    uint16_t v8;
    struct s_14588d480_37 *v10;
    struct s_144ef66b0_0 *v12;
    uint64_t v14, v15, v17, v19;
    struct s_140c59c70_0 *v18;
    uint128_t local_58;
    uint8_t local_48[16];

    sub_144ecf9d0(a1);
    v1 = (struct s_14588d480_33 *)a1->f0x10_64;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v2 = a1->f0x1f4_f32 - *(float_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4768);
    a1->f0x1f4_f32 = v2;
    if (0.0f > v2) {
        v3 = a1->f0x1b8_8;
        if ((v3 & 2) == 0) {
            v4 = *(uint32_u *)&g_149e3f21c;
            local_58 = *(uint128_t *)((void *)v1 + 112);
            sub_144dc3790(&local_58, local_48);
            sub_14192bda0(v1, local_48, v4, a1, 1, (v3 & 8) == 0);
            a1->f0x1f4_32 = *(uint32_u *)&g_14a94ff6c;
        }
    }
    v5 = v1->f0x9c_32;
    v6 = (struct s_14588d480_36 *)sub_144dd7540(v5);
    v7 = v6 != NULL;
    if (v7) {
        v8 = v6->f0x10_32;
        if (((uint8_t)v8 & 0x20) != 0 && v6->f0x898_64 != 0) {
            v9 = 0;
            goto L_b8;
        }
        if ((v8 >> 11) & 1 && v6->f0x8e8_64 != 0) {
            v9 = 0;
            goto L_b8;
        }
    }
    if ((uint8_t)sub_144e72530(v5) != 0) {
        v9 = 0;
    } else {
        v10 = (struct s_14588d480_37 *)a1->f0x18_64;
        if (v10 == NULL) {
            v9 = 1;
        } else {
            v9 = (v10->f0xd0_32 & 0x7ff) != 207;
        }
    }
L_b8:
    if ((uint8_t)sub_14192c0c0(v1, sub_141b99120(a1), v9, a1, 1) == 0) {
        if (v6 != NULL && (v6->f0x11_8 & 8) != 0 && v6->f0x8e8_64 != 0) {
            v11 = (struct s_14588d480_33 *)a1->f0x10_64;
            v12 = (struct s_144ef66b0_0 *)v11->f0x20_64;
            v13 = v11->f0x9c_32;
            v14 = sub_141b990e0(v12, v13);
            v15 = sub_1446928f0(v12, v13);
            v16 = a1->f0xd0_32 & 0x1fc0000;
            if ((uint8_t)v15 != 0 || (uint8_t)v14 == 0) {
                if (v16 != 0) {
                    v17 = 0;
                    sub_14546c910(a1, v17);
                    sub_144ecf9b0(); return;
                }
            } else if (v16 != 0xc0000) {
                v17 = 3;
                sub_14546c910(a1, v17);
                sub_144ecf9b0(); return;
            }
        }
        if ((a1->f0x1b8_8 & 1) == 0) {
            sub_144ecf9b0(); return;
        }
        if ((uint32_t)sub_144dc06c0(a1->f0x1f8_32) < 3000) {
            sub_144ecf9b0(); return;
        }
        sub_144692930(a1->f0x10_64);
        sub_144ecf9b0(); return;
    }
    v18 = (struct s_140c59c70_0 *)sub_145311f50(v1->f0x9c_32);
    if (v18 != NULL) {
        sub_140b5c340(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab760a0 + 1088) + 1632), v18);
        sub_140c59c70(v18);
    }
    if (v7 && (v6->f0x10_8 & 0x20) != 0 && v6->f0x898_64 != 0) {
        if ((uint8_t)sub_142e61aa0(v1) != 0) {
            v17 = 2;
            sub_14546c910(a1, v17);
            sub_144ecf9b0(); return;
        }
        v19 = sub_142e61b30(v1);
    } else {
        v20 = (struct s_14588d480_33 *)a1->f0x10_64;
        v19 = sub_141b990e0(v20->f0x20_64, v20->f0x9c_32);
    }
    if ((uint8_t)v19 == 0) {
        v17 = 1;
    } else {
        v17 = 2;
    }
    sub_14546c910(a1, v17);
    sub_144ecf9b0(); return;
}
