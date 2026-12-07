#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1414b6a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/streaming/streaming_140315790.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/task/ai_1403c7d20.h"
#include "americas/src/sub_story/game/peds/peds_1408050b0.h"
#include "americas/src/sub_story/game/script/script_14089a6e0.h"
#include "americas/src/sub_story/game/peds/peds_1409c31d0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/script/script_1414b6bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_141a674b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141bd6fd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void sub_1414b6a30(struct s_1414b6a30_0 *a1, float a2, uint32_t a3, uint8_t a4)
{
    struct s_1414b6a30_32 *v1;
    struct s_1414b6a30_33 *v2;
    uint32_t v3, v7;
    void *v4, *v8, *v11;
    uint64_t v5, v9, v10;
    struct s_1414b6a30_35 *v6;
    struct s_1414b6a30_36 *v12;
    struct s_1414b6a30_34 *v13;

    v1 = (struct s_1414b6a30_32 *)sub_144d9f7c0(a1->f0x9c_32);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_1414b6a30_33 *)v1->f0x6e68_64;
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x44_32;
    v4 = (void *)v2->f0x48_64;
    if (a4 == 0) {
        v5 = sub_1409c4860(v3, v4, 0x8c788a3);
        ((uint64_t (*)(FD_ANYARGS))sub_14089ac80)(v2, 0x8c788a3, 0x8c788a3);
        if ((uint8_t)v5 != 0) {
            v6 = (struct s_1414b6a30_35 *)v1->f0x6e70_64;
            if (v6 != NULL) {
                v7 = v6->f0x14_32;
                if (v7 != 0) {
                    v8 = (void *)v6->f0x18_64;
                    v9 = (uint64_t)v7 << 3;
                    v10 = 0;
                    do {
                        v11 = (void *)sub_141bd6fd0(*(uint64_u *)(v8 + v10));
                        if (v11 != NULL) {
                            v12 = (struct s_1414b6a30_36 *)sub_144f97130(48);
                            sub_140805b00(v12);
                            v12->f0x0_f32 = f32_max_x86(0.0f, a2);
                            sub_1403c7d20(v11, v12, 1, 1);
                            break;
                        }
                        v10 = v10 + 8;
                    } while (v9 != v10);
                }
            }
        }
        if (a3 != 0) {
            v13 = (struct s_1414b6a30_34 *)sub_140dcee40(a1, a3);
            if (v13 != NULL) {
                v13->f0x8_8 = v13->f0x8_8 | 1;
                v13->f0x70_32 = as_u32(a2);
            }
        }
        sub_1414b6bb0(a1); return;
    }
    if ((uint8_t)sub_140315790(v3, v4, 0x8c788a3) != 0) {
        ((void (*)(FD_ANYARGS))sub_141a67730)(v2, 0x8c788a3, 0x8c788a3); return;
    }
    return;
}
