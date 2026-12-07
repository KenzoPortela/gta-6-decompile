#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442c6db0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/scene/scene_140070340.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/peds/peds_143a402d0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/text/text_145440dc0.h"
#include "americas/src/sub_story/game/physics/physics_14556f6e0.h"

int32_t sub_1442c6db0(struct s_144ecff10_0 *a1, uint32_t a2)
{
    struct s_1442c6db0_32 *v1;
    struct s_1442c6db0_33 *v2;
    struct s_1442c6db0_34 *v3;
    struct s_1442c6db0_35 *v4;
    void *v5;
    uint128_t v6;
    struct s_1442c6db0_36 *v7;
    uint32_t v8;
    uint64_t local_80;
    uint128_t local_78;
    uint8_t local_68[32];
    uint8_t local_48[16];

    v1 = (struct s_1442c6db0_32 *)sub_144ecff10(a1);
    if (v1 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_145440dc0(v1->f0x9c_32) == 0) {
        v2 = (struct s_1442c6db0_33 *)sub_144ecff10(a1);
        local_80 = 0;
        if (v2 != NULL) {
            v3 = (struct s_1442c6db0_34 *)sub_144d9f7c0(v2->f0x9c_32);
            if (v3 != NULL) {
                v4 = (struct s_1442c6db0_35 *)v3->f0x6e70_64;
                if (v4 != NULL) {
                    *(uint32_u *)local_48 = a2;
                    *(ptr_u *)local_68 = local_48;
                    *(ptr_u *)&local_68[8] = (void *)sub_14556f6e0;
                    *(ptr_u *)&local_68[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_48[8] = &local_80;
                    *(ptr_u *)&local_68[24] = (void *)sub_140004380;
                    sub_144ecfc10(v4->f0x14_32, v4->f0x18_64, local_68);
                    v5 = (void *)local_80;
                    if (v5 != NULL) {
                        v6 = *(uint128_t *)(v5 + 64);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(v6, 0)) & 7) != 0) {
                            local_78 = *(uint128_t *)((void *)v1 + 112);
                            sub_144dc3790(&local_78, local_68);
                            return (uint32_t)!(as_f32((uint32_t)v_shuffle64x2(v6, v6, 1, 2)) > *(float_u *)&local_68[8]) + 1;
                        }
                    }
                }
            }
        }
    }
    v7 = (struct s_1442c6db0_36 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v7 == NULL) {
        v8 = 0;
    } else {
        v8 = v7->f0x6ec8_32;
    }
    return v8;
}
