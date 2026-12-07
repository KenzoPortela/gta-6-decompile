#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417873f0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5b20.h"
#include "americas/src/sub_story/game/renderer/renderer_1417874e0.h"
#include "americas/src/sub_story/game/script/script_144c10ce0.h"

void sub_1417873f0(struct class_146308290 *a1)
{
    uint64_t local_28;
    uint8_t local_20[32];

    local_28 = (uint64_t)a1;
    *(ptr_u *)local_20 = &local_28;
    *(ptr_u *)&local_20[8] = (void *)sub_144c10ce0;
    *(ptr_u *)&local_20[16] = (void *)sub_1401167b0;
    *(ptr_u *)&local_20[24] = (void *)sub_140004380;
    sub_141787430(local_20);
    return;
}

void sub_141787430(struct s_141787430_0 *a1)
{
    int32_t v1;
    int64_t v2;
    uint64_t v3, v4, v5, v7, v8;
    void *v6, *v9;

    if ((uint8_t)sub_1417874e0() != 0) {
        return;
    }
    v1 = *(uint32_u *)&g_147efe954 - 1;
    if (v1 < 0) {
        return;
    }
    v2 = (uint64_t)(uint32_t)v1 + 1;
    v3 = ~(uint64_t)(uint32_t)v1 << 3;
    for (;;) {
        v4 = a1->f0x0_64;
        v5 = v2 << 3;
        v6 = *(ptr_u *)(*(uint64_u *)&g_147efe958 + v5 - 8);
        v7 = a1->f0x8_64;
        if (v4 == 0) {
            v8 = ((fn_t)v7)(v6);
        } else {
            v8 = ((fn_t)v7)(v4, v6);
        }
        if ((uint8_t)v8 == 0) goto continue_b6;
        v9 = (void *)(*(uint64_u *)&g_147efe958 + v5);
        memmove(v9 - 8, v9, v3 + ((uint64_t)*(uint32_u *)&g_147efe954 << 3));
        *(uint32_u *)&g_147efe954 = *(uint32_u *)&g_147efe954 - 1;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v6, 3))(v6)   != 0) {
            VCALL(v6, 0)(v6, 1);
        }
    continue_b6:
        if (v2 > 1) {
            v2 = v2 - 1;
            v3 = v3 + 8;
        } else {
            break;
        }
    }
    return;
}
