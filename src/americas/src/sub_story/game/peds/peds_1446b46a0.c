#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1446b46a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/task/ai_140fdf4b0.h"
#include "americas/src/sub_story/game/peds/peds_1446bf080.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1630.h"
#include "americas/src/sub_story/game/peds/peds_14546b690.h"

void sub_1446b46a0(struct class_14666b350 *a1)
{
    struct s_1446b46a0_32 *v1;
    uint64_t v2;
    struct s_1446b46a0_33 *v3;
    struct s_1450e1630_0 *v4;
    struct s_14546b690_1 *v5;
    uint32_t v6, v7, v9;
    struct s_1446b46a0_35 *v8;
    struct s_1450cb0e0_0 *v10;
    uint8_t local_38[24];

    sub_144ecf9d0(a1);
    v1 = (struct s_1446b46a0_32 *)a1->f0x10_64;
    v2 = sub_140fe0020(v1);
    v3 = (struct s_1446b46a0_33 *)sub_144dd7540(v1->f0x9c_32);
    v4 = (struct s_1450e1630_0 *)sub_144eb3780(*(uint32_u *)(a1->f0x118_64 + 156));
    if (v3 == NULL) {
        v5 = NULL;
    } else {
        v3->f0x54c_8 = v3->f0x54c_8 | 0x40;
        if ((v3->f0x10_8 & 0x20) == 0) {
            v5 = NULL;
        } else {
            v5 = (struct s_14546b690_1 *)v3->f0x898_64;
        }
    }
    if (v4 == NULL) {
        v6 = 0xffffffff;
    } else {
        v6 = (uint32_t)sub_1450e1630(v4, v2);
    }
    *(uint64_u *)local_38 = 0;
    *(uint8_t *)&local_38[12] = 1;
    *(uint64_u *)&local_38[16] = 0xffffffffffffffff;
    if (v2 == 0) {
        v7 = 0x1ffff;
    } else {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = (uint32_t)((v2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v7 = (*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) & 0xfffe0000) | v9;
    }
    *(uint32_u *)&local_38[8] = v7;
    sub_14546b690(local_38, v5);
    *(uint32_u *)&local_38[16] = v6;
    *(uint8_t *)&local_38[12] = 0;
    sub_14020d670(a1, sub_1446bf080(local_38), 0);
    v10 = *(ptr_u *)local_38;
    if (v10 != NULL) {
        sub_1450cb0e0(v10, local_38);
    }
    sub_144ecf9b0();
    return;
}
