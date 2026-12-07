#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14058ec70.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/task/ai_140d6b460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/scene/scene_145309ff0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb93a0.h"

void sub_14058ec70(struct class_1461f5dd0 *a1)
{
    struct s_14058ec70_33 *v1;
    bool v2;
    struct s_14058ec70_34 *v3;
    uint64_t v4;

    v1 = (struct s_14058ec70_33 *)sub_140d6b730(*(uint32_u *)(a1->f0x20_64 + 156), 0, 0);
    v2 = v1 == NULL;
    if (!v2) {
        if (!(a1->f0x10_f32 > 5.0f)) {
            v3 = (struct s_14058ec70_34 *)v1->f0x3f0_64;
            if (v3 == NULL) {
                return;
            }
            if ((v3->f0x3b_8 & 1) == 0) {
                return;
            }
            if ((uint8_t)sub_145bb93a0(v1, 0.66f) != 0) {
                if ((a1->f0x3d_8 & 1) != 0) {
                    v4 = 9;
                    sub_145309ff0(a1, v4); return;
                }
                if ((int8_t)a1->f0x38_8 > -1) {
                    v4 = 4 - (uint32_t)(uint8_t)sub_14114fdc0(v1);
                    sub_145309ff0(a1, v4); return;
                }
                v4 = ((uint64_t)(uint8_t)sub_14149f390(v1, 0, 0) << 2) + 1;
                sub_145309ff0(a1, v4); return;
            }
            return;
        }
    }
    if ((int8_t)a1->f0x38_8 >= 0) {
        v4 = 4 - (uint32_t)(uint8_t)sub_14114fdc0(v1);
        sub_145309ff0(a1, v4); return;
    }
    if (!v2) {
        if ((uint8_t)sub_14149f390(v1, 0, 0) != 0) {
            v4 = 5;
            sub_145309ff0(a1, v4); return;
        }
    }
    v4 = 1;
    sub_145309ff0(a1, v4); return;
}
