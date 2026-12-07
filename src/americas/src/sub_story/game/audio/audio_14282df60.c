#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14282df60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140007de0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_1401ce7c0.h"
#include "americas/src/sub_story/game/task/ai_1402eb170.h"
#include "americas/src/sub_story/game/scene/scene_1404a5f80.h"
#include "americas/src/sub_story/game/audio/audio_14062c2a0.h"
#include "americas/src/sub_story/game/audio/audio_14199e6a0.h"
#include "americas/src/sub_story/game/audio/audio_141d05500.h"
#include "americas/src/sub_story/game/peds/peds_141fae940.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/audio/audio_14282db50.h"
#include "americas/src/sub_story/game/renderer/renderer_144765d00.h"
#include "americas/src/sub_story/game/audio/audio_144767c00.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_145072400.h"
#include "americas/src/sub_story/game/task/ai_1452247f0.h"
#include "americas/src/sub_story/game/task/ai_1453d8230.h"

void sub_14282df60(struct s_14282df60_0 *a1)
{
    uint32_t v1, v5, v9;
    struct s_14282df60_32 *v2;
    struct s_14282df60_33 *v3;
    struct s_14282df60_34 *v4;
    struct s_14282df60_35 *v6;
    bool v7, v17, v21;
    uint8_t v8, v11, v20;
    struct s_14282df60_36 *v10, *v16;
    uint128_t v12, v13, v14;
    uint64_t v15, v18, v19;
    uint128_t local_118;
    uint128_t local_108;
    uint128_t local_f8;
    uint8_t local_e8[95];
    uint8_t local_88[72];

    v1 = a1->f0x9c_32;
    v2 = (struct s_14282df60_32 *)sub_144fab120(v1);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_14062de20(*(uint32_u *)v2->f0x1a0_64) == 0) {
        return;
    }
    if ((uint8_t)sub_1404a60b0(v1, 0, 1) == 0) {
        return;
    }
    v3 = *(ptr_u *)&g_14ab56e38;
    if (v3 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_14282df60_34 *)sub_144f68b80(v3->f0x9c_32);
    }
    v5 = a1->f0x9c_32;
    v6 = (struct s_14282df60_35 *)sub_1427febe0(a1, 0x90be5513);
    if (v6 == NULL) {
        v6 = (struct s_14282df60_35 *)sub_1427febe0(a1, 0xbb5daa65);
        if (v6 == NULL) {
            v6 = (struct s_14282df60_35 *)sub_1427febe0(a1, 0xaad60956);
            v7 = v6 == NULL;
            v8 = -(int32_t)v7 | 2;
        } else {
            v8 = 1;
        }
    } else {
        v8 = 0;
    }
    sub_144767c00(local_e8, v8);
    v9 = *(uint32_u *)local_e8;
    v10 = (struct s_14282df60_36 *)sub_1453d8230(a1->f0x9c_32);
    if (v4 == NULL || (uint8_t)(uint64_t)v10 != 0) {
        v11 = 0;
    } else {
        if ((int32_t)v4->f0x5f2c_32 <= 0) {
            if ((uint8_t)sub_1402eb170(v3) == 0) goto L_b24;
        }
        local_108 = *(uint128_t *)((void *)v3 + 112);
        sub_144dc3790(&local_108, local_e8);
        local_118 = *(uint128_t *)((void *)a1 + 112);
        sub_144dc3790(&local_118, &local_f8);
        v12 = v_fsub32x4(*(uint128_t *)local_e8, local_f8);
        v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
        v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
        if (6400.0f > as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7)))) {
            v15 = sub_144ef6280(v3->f0x9c_32);
            v16 = (struct s_14282df60_36 *)sub_144ef6280(a1->f0x9c_32);
            if (v15 != 0) {
                if ((*(uint8_t *)(v15 + 134) & 0x40) != 0 || (*(uint8_t *)(v15 + 274) & 0x40) != 0) goto L_b24;
            }
            if (v16 == NULL) {
                if (v6 != NULL) {
                    v11 = 1;
                    goto L_b25;
                }
            } else {
                if ((v16->f0x86_8 & 0x40) != 0) goto L_b24;
                v17 = (v16->f0x110_32 & 0x400000) == 0;
                v11 = v17;
                if (v6 != NULL) goto L_b25;
                if (!v17) goto L_b25;
            }
            v18 = sub_144766620(2);
            if ((int8_t)v18 < 0) {
                return;
            }
            sub_145224aa0(local_88, a1);
            sub_145072400(local_e8, local_88);
            *(uint64_u *)&local_e8[64] = 0x4248000041200000;
            *(uint64_u *)&local_e8[72] = 0xbf800000428c0000;
            *(uint32_u *)&local_e8[88] = 0xffffffff;
            *(uint16_u *)&local_e8[92] = 1;
            *(uint8_t *)&local_e8[94] = 1;
            *(uint64_u *)&local_e8[80] = 0x5dc3ecccccd;
            v19 = sub_141d05500(local_e8);
            sub_14282db50(*(uint32_u *)(g_146674790 + ((uint64_t)(uint8_t)v18 << 2)), (uint32_t)v19);
            sub_141fae940((uint32_t)v19);
            sub_1447667a0((uint8_t)v18, 1, v5);
            return;
        }
    L_b24:
        v11 = 0;
    }
L_b25:
    v20 = v9 == v5;
    v21 = v6 == NULL;
    if (!v21) {
        if (((v21 | v20) & v11) == 0) {
            sub_14199eac0(v6->f0x60_32);
            if (v9 == v5) {
                sub_14199e930(v8); return;
            }
        }
    }
    return;
}
