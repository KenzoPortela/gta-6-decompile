#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145c0be00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/frontend/frontend_1402956d0.h"
#include "americas/src/sub_story/game/control/control_14053f9c0.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/renderer/renderer_1415c30d0.h"
#include "americas/src/sub_story/game/task/ai_142c5a9d0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/audio/audio_144e52750.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int8_t sub_145c0be00(struct s_145c0be00_0 *a1, uint32_t a2, uint64_t a3, uint64_t a4)
{
    struct s_145c0be00_32 *v1;
    uint64_t v2, v3, v7, v11;
    struct s_140540b00_1 *v4;
    struct s_145c0be00_33 *v5;
    uint32_t v6;
    bool v8;
    uint8_t v9, v13;
    struct s_145c0be00_34 *v10;
    struct s_145c0be00_36 *v12;
    uint8_t local_50[24];

    v1 = ((struct s_1400095a0_32 *)(*(ptr_u *)&g_14abbf348));
    v2 = a2 >> 16;
    v3 = v1->f0x28_64 + ((uint32_t)(uint16_t)a2 << 4);
    if (*(uint16_u *)(v3 + 8) != (uint16_t)(a2 >> 16)) {
        v4 = NULL;
    } else {
        v5 = ((struct s_1400cb1a0_38 *)(*(ptr_u *)v3));
        if (v5 == NULL) {
            v4 = NULL;
        } else if ((v5->f0x154_8 & 1) == 0) {
            v4 = NULL;
        } else {
            v4 = (struct s_140540b00_1 *)v5->f0x48_64;
        }
    }
    v6 = a1->f0x9c_32;
    v7 = sub_144ef6280(v6);
    v8 = v7 == 0;
    if (v8) {
        v9 = 1;
    } else if (*(int8_t *)(v7 + 73) < 0) {
        v9 = 0;
    } else {
        v9 = *(int8_t *)(v7 + 213) > -1;
    }
    v10 = (struct s_145c0be00_34 *)sub_144fab120(v6);
    if ((a1->f0xe8_32 & 0x380000) == 0x180000) {
        v11 = sub_145c0bfa0(v6);
        if ((uint8_t)v11 != 0) goto L_b22;
        sub_140295de0(local_50);
        v11 = ((struct class_1462e6510 *)((struct class_1462e6510 *)a1))->vf113(v4, ((struct s_140001830_35 *)(local_50)), 1, 0, 0);
        if ((uint8_t)v11 == 0) goto L_b22;
        v11 = sub_1414fd870(a1->f0x9c_32);
        if ((int32_t)v11 <= 2) goto L_b22;
        v2 = __clobbered_rdx;
        v1 = (struct s_145c0be00_32 *)__clobbered_r8;
        a4 = __clobbered_r9;
    }
    v11 = sub_144e52750(((struct s_1400016d0_33 *)(a1)), ((void *)(v2)), ((uint64_t)(v1)), a4);
    if ((uint8_t)v11 == 0) {
        v12 = (struct s_145c0be00_36 *)sub_144f3ea40(((struct class_146628a10 *)(*(uint64_u *)(sub_144da10f0(a1->f0x9c_32) + 1616))), 428);
        if (v12 == NULL) {
            if (v10 != NULL) {
                v12 = (struct s_145c0be00_36 *)sub_144eadaa0(((struct s_140833560_38 *)(v10)));
                if ((uint8_t)(uint64_t)v12 != 0) {
                    v13 = v10->f0x1eb_8;
                    goto L_b21;
                }
            }
            v11 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
            if (v9 == 0) goto L_b22;
            return v11;
        }
        v13 = v12->f0x268_8;
    L_b21:
        v11 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
        if (((v13 ^ 1) & v9) != 0) {
            return v11;
        }
    }
L_b22:
    if (!v8) {
        v11 = (v11 & 0xffffffffffffff00) | 1;
        if ((*(uint8_t *)(v7 + 26) & 8) != 0 || (*(uint8_t *)(v7 + 166) & 8) != 0) {
            return v11;
        }
    }
    return 0;
}

int8_t sub_145c0bfa0(uint32_t a1)
{
    bool v1;

    v1 = (uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(sub_144da10f0(a1) + 848)), 348) != -1;
    return v1;
}
