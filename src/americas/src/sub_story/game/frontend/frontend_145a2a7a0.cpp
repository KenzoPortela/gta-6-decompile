#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145a2a7a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/task/ai_1402ba4e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404c8390.h"
#include "americas/src/sub_story/game/audio/audio_1413adb60.h"
#include "americas/src/sub_story/game/audio/audio_1413adb80.h"
#include "americas/src/sub_story/game/frontend/frontend_143b9ed50.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

uint128_t class_1465335a0::vf7(void *a2)
{
    struct s_145a2a7a0_32 *v1;
    uint128_t v2;
    float v3;
    uint32_t local_18;
    uint32_t local_14;

    v1 = ((struct s_14003d350_38 *)(*(ptr_u *)(((char *)(a2)) + ((uint64_t)(this->f0x1c_32 == 0) << 3) + 24)));
    if (v1 == NULL || v1->f0x30_8 != 3) {
        v2 = 0;
    } else {
        sub_145a2a810(((struct s_1400016d0_33 *)(v1)), this->f0x18_32, &local_14, &local_18, ((uint64_t)(((char *)(a2)) + 40)));
        v3 = as_f32(local_18);
        v2 = (uint128_t)(uint32_t)-(int32_t)(v3 != 0.0f) & (uint128_t)as_u32(as_f32(local_14) / v3);
    }
    return v2;
}

void sub_145a2a810(struct s_145a2a810_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;
    uint64_t v2;
    struct s_145a2a810_32 *v3;
    float v4;
    uint8_t local_40[8];

    v1 = (void *)a5;
    *(uint32_u *)a3 = 0;
    *(uint32_u *)a4 = 0;
    sub_1413adb60(((struct s_1401da720_35 *)(local_40)));
    if (a2 != 2) {
        if (a2 != 0) {
            if (a2 != 3) {
                if (a2 != 1) {
                    return;
                }
                sub_1404c8390(a1, a3, a4);
                return;
            }
            v2 = ((uint64_t)(sub_1450dbe50(a1->f0x9c_32)));
            if (v2 == 0) {
                return;
            }
            v3 = (struct s_145a2a810_32 *)sub_144df8430(((void *)(v2)));
            *(uint32_u *)a3 = v3->f0x40_32;
            v4 = as_f32(v3->f0x38_32);
        } else {
            sub_1404c8390(a1, a3, a4);
            if (v1 == NULL) {
                return;
            }
            if ((uint32_t)sub_1413adb80(*(uint64_u *)v1, ((struct s_140001830_35 *)(local_40))) == 6) {
                return;
            }
            *(float_u *)a3 = *(float_u *)a3 + *(float_u *)local_40;
            v4 = *(float_u *)a4 + *(float_u *)&local_40[4];
        }
    } else {
        if (v1 == NULL) {
            return;
        }
        if ((uint32_t)sub_1413adb80(*(uint64_u *)v1, ((struct s_140001830_35 *)(local_40))) == 6) {
            return;
        }
        *(uint32_u *)a3 = *(uint32_u *)local_40;
        v4 = *(float_u *)&local_40[4];
    }
    *(float_u *)a4 = v4;
    return;
}
