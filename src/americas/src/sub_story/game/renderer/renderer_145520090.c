#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145520090.h"
#include "americas/src/sub_story/game/peds/peds_140448540.h"
#include "americas/src/sub_story/game/script/script_140448570.h"
#include "americas/src/sub_story/game/scene/scene_14166b220.h"
#include "americas/src/sub_story/game/task/ai_1420277f0.h"
#include "americas/src/sub_story/game/task/ai_142027830.h"
#include "americas/src/sub_story/game/renderer/renderer_142027a70.h"
#include "americas/src/sub_story/game/renderer/renderer_145348760.h"

int32_t class_14641aab0__vf1(struct class_14641aab0 *self, struct s_140448540_1 *a2)
{
    uint64_t rsi;
    uint32_t v1, v2, v4;
    uint64_t v3, v6, v7;
    struct class_14641abb0 *v5;

    v1 = self->f0x14_32;
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 == 0) {
        return v2;
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(self->f0x18_64 + (v3 << 3));
        v6 = (uint64_t)v5->vt->vf1;
        if (v6 == (uint64_t)class_14641ad10__vf1) {
            v7 = class_14641ad10__vf1((struct class_14641ad10 *)__noarg, a2);
        } else if (v6 == (uint64_t)class_14641abb0__vf1) {
            v7 = class_14641abb0__vf1(v5, a2);
        } else {
            if (__builtin_expect(!!(v6 != (uint64_t)class_14641ad30__vf1), 1)) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v6))(v5, a2)   == 0) break;
                v4 = self->f0x14_32;
                goto continue_b9;
            }
            v7 = class_14641ad30__vf1((struct class_14641ad30 *)__noarg, a2);
        }
        if ((uint8_t)v7 == 0) break;
    continue_b9:
        v3 = v3 + 1;
        if (__builtin_expect(!!(v3 >= v4), 1)) {
            return v2;
        }
    }
    return 0;
}
