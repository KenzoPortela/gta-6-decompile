#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1457c1b20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004870.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/control/control_140613120.h"
#include "americas/src/sub_story/game/scene/scene_1406819e0.h"
#include "americas/src/sub_story/game/network/network_1406d3250.h"
#include "americas/src/sub_story/game/script/script_140844220.h"
#include "americas/src/sub_story/game/camera/camera_140ea1df0.h"
#include "americas/src/sub_story/game/control/control_141394270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/text/text_1453f7240.h"

void *sub_1457c1b20(struct class_146409f00 *a1)
{
    uint64_t v1, v10, v11;
    struct s_1457c1b20_33 *v2;
    float v3, v9;
    struct s_1457c1b20_32 *v4;
    struct s_1453f7240_0 *v5;
    void *v6;
    uint32_t v7;
    uint128_t v8, v12, v13, v14;
    uint8_t local_274[9];
    uint128_t local_268;
    uint128_t local_258;
    uint128_t local_248;
    uint128_t local_238;
    uint8_t local_228[32];
    uint8_t local_208[16];
    uint8_t local_1f8[384];

    v1 = sub_141394560(a1->f0x128_32);
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = a1->f0x4e4_f32;
        local_238 = *(uint128_t *)(a1->f0x10_64 + 112);
        sub_144dc3790(&local_238, &local_248);
        v4 = *(ptr_u *)&g_14a9ec5b0;
        *(ptr_u *)&local_208[8] = local_1f8;
        *(uint64_u *)local_208 = 48;
        v5 = (struct s_1453f7240_0 *)v4->f0x8_64;
        *(ptr_u *)local_228 = local_274;
        *(ptr_u *)&local_228[8] = (void *)sub_140004870;
        *(ptr_u *)&local_228[16] = (void *)sub_140004380;
        *(ptr_u *)&local_228[24] = (void *)sub_140004380;
        sub_140846950(v5, v1, local_208, local_228);
        v6 = *(ptr_u *)&local_208[8];
        v7 = *(uint32_u *)&local_208[4];
        if (v7 != 0) {
            v8 = local_248;
            v9 = v3 * v3;
            v10 = (uint64_t)v7 << 3;
            v11 = 0;
            for (;;) {
                v2 = *(ptr_u *)(v6 + v11);
                if (v2 == NULL) goto continue_b11;
                sub_1406d39d0(local_274);
                if ((uint8_t)sub_1406d39f0(v2->f0x9c_32, local_274) == 0 || (*(uint8_t *)&local_274[8] & 1) != 0) {
                    local_268 = *(uint128_t *)((void *)v2 + 112);
                    sub_144dc3790(&local_268, &local_258);
                    v12 = v_fsub32x4(v8, local_258);
                    v13 = v_shuffle32x4(v_fmul32x4(v12, v12), 0, 0, 1, 2, 7);
                    v14 = v_fadd32x4(v_shuffle32x4(v13, v13, 0, 2, 4, 6), v_shuffle32x4(v13, v13, 1, 3, 5, 7));
                    if (!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))) >= v9)) break;
                }
            continue_b11:
                v11 = v11 + 8;
                if (v10 == v11) {
                    v2 = NULL;
                    break;
                }
            }
            v6 = *(ptr_u *)&local_208[8];
        } else {
            v2 = NULL;
        }
        *(uint32_u *)&local_208[4] = 0;
        if ((void *)local_1f8 != v6 && v6 != NULL) {
            sub_144d9c130(v6);
        }
    }
    return (void *)v2;
}
