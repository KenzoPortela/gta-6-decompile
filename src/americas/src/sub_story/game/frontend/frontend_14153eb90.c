#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14153eb90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c10.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404dd7c0.h"
#include "americas/src/sub_story/game/script/script_14093dff0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/scene/scene_140c17f80.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e6b00.h"
#include "americas/src/sub_story/game/frontend/frontend_144d9db40.h"
#include "americas/src/sub_story/game/renderer/renderer_145426b00.h"

int32_t sub_14153eb90(struct class_1463c04f0 *a1)
{
    struct s_1413e6b00_2 *v1;
    uint32_t v2, v6;
    struct s_140c17fb0_0 *v3;
    struct s_14153eb90_32 *v4;
    struct s_145426b00_1 *v5;
    struct s_14093dff0_0 *v7;
    uint64_t v8, v10;
    struct s_14093dff0_0 *v9;

    v1 = (struct s_1413e6b00_2 *)sub_1410faa20(a1->f0x270_64);
    if (v1 == NULL) {
        v2 = 1;
    } else {
        v3 = (struct s_140c17fb0_0 *)a1->f0x10_64;
        v4 = (struct s_14153eb90_32 *)a1->f0x18_64;
        if (v4 == NULL) {
            v5 = NULL;
        } else {
            v5 = (struct s_145426b00_1 *)sub_140fcd130(v4->f0x1e0_64);
        }
        v6 = (uint32_t)sub_140a603c0(v3, v4);
        sub_14153ec80((void *)a1 + 272, v3, v1, v5, a1->f0x2d0_8 >> 7, v6);
        v7 = (struct s_14093dff0_0 *)a1->f0x128_64;
        if ((uint8_t)sub_144d9db40(v7) != 0) {
            v8 = sub_14093dff0(v7);
            if (v8 != 0) {
                a1->f0x278_32 = *(uint32_u *)(v8 - 4);
            }
        }
        v9 = (struct s_14093dff0_0 *)a1->f0x148_64;
        if ((uint8_t)sub_144d9db40(v9) != 0) {
            v10 = sub_14093dff0(v9);
            if (v10 != 0) {
                a1->f0x27c_32 = *(uint32_u *)(v10 - 4);
            }
        }
        v2 = a1->f0x278_32 == 0;
    }
    return v2;
}

void sub_14153ec80(struct s_1413e6b00_0 *a1, struct s_1413e6b00_1 *a2, struct s_1413e6b00_2 *a3, struct s_145426b00_1 *a4, uint8_t a5, uint32_t a6)
{
    sub_1413e6b00(a1, a2, a3, a4, a6, a5, 0);
    return;
}
