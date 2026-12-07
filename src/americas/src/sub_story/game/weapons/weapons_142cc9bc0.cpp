#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_142cc9bc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/audio/audio_140080b90.h"
#include "americas/src/sub_story/game/audio/audio_1401774e0.h"
#include "americas/src/sub_story/game/animation/animation_1406817a0.h"
#include "americas/src/sub_story/game/peds/peds_1409af340.h"
#include "americas/src/sub_story/game/peds/peds_140dbd340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142710880.h"
#include "americas/src/sub_story/game/peds/peds_1430196b0.h"
#include "americas/src/sub_story/game/task/ai_144ef6110.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/camera/camera_14529f910.h"

void class_146363dc0__vf19(uint64_t a1, struct s_142cc9bc0_1 *a2)
{
    struct s_142cc9bc0_32 *v1;
    uint32_t v2, v5, v6, v9, v12;
    struct s_142cc9bc0_34 *v3;
    struct s_142cc9bc0_33 *v4;
    struct s_142cc9bc0_35 *v7;
    struct s_142cc9bc0_36 *v8;
    uint64_t v10;
    struct s_142cc9bc0_37 *v11;
    struct s_1450cb0e0_0 *v13;
    uint8_t local_190[56];
    uint64_t local_158;
    uint64_t local_58;

    v1 = (struct s_142cc9bc0_32 *)a2->f0x108_64;
    v2 = v1->f0x0_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_142cc9bc0_34 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v7 = (struct s_142cc9bc0_35 *)sub_144f200a0(v1->f0x68_32);
    if (v3 == NULL || v7 == NULL) {
        return;
    }
    v8 = (struct s_142cc9bc0_36 *)sub_144f68b80(v7->f0x9c_32);
    if (v8 != NULL) {
        v9 = (uint32_t)sub_143019a70(v8->f0x5504_32, ((struct s_141273170_0 *)(v8->f0x5508_64)));
        if (v9 != 0) {
            v10 = v9;
            goto L_b11;
        }
    }
    v11 = (struct s_142cc9bc0_37 *)sub_144ef6110(v3->f0x9c_32);
    if (v11 == NULL) {
        return;
    }
    v12 = v11->f0x128_32;
    if (v12 == 0) {
        return;
    }
    v10 = v12;
L_b11:
    ((struct class_14628f0c0 *)((struct class_14628f0c0 *)&local_158))->ctor_2(v7, v10);
    sub_140dbdf50(((struct s_140185da0_0 *)(local_190)));
    sub_140dbe000(((struct class_14625c0a0 *)(&local_158)), ((struct s_140057960_0 *)(local_190)));
    local_158 = (uint64_t)&g_1467149b0;
    v13 = (struct s_1450cb0e0_0 *)local_58;
    if (v13 != NULL) {
        sub_1450cb0e0(v13, &local_58);
    }
    local_58 = 0;
    ((struct class_146209880 *)((struct class_146209880 *)&local_158))->dtor();
    return;
}
