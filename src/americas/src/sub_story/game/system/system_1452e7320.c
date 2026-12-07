#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1452e7320.h"
#include "americas/src/sub_story/game/task/ai_140062b20.h"
#include "americas/src/sub_story/game/task/ai_140062b50.h"
#include "americas/src/sub_story/game/audio/audio_140090b80.h"
#include "americas/src/sub_story/game/system/system_140513ea0.h"
#include "americas/src/sub_story/game/system/system_140513ee0.h"

int32_t sub_1452e7320(void)
{
    uint128_t v1;
    uint32_t v2, v3, v7, v10;
    float v4, v9;
    void *v5;
    uint64_t v6;
    struct s_1452e7320_32 *v8;

    v1 = sub_140513ea0();
    v2 = *(uint32_u *)&g_14a951ccc;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = as_f32((uint32_t)v1) * as_f32((uint32_t)v1);
        v5 = *(ptr_u *)&g_14a951cd0;
        v6 = 0;
        v3 = 0;
        v7 = v2;
        do {
            v8 = *(ptr_u *)(v5 + (v6 << 3));
            if (v8->f0xee_8 != 1 || !(v4 > v8->f0x100_f32)) goto continue_b4;
            v9 = (float)(int64_t)(uint64_t)(uint32_t)sub_140062b20(v8);
            v10 = v3 + (uint32_t)f32_to_i64_trunc(as_f32((uint32_t)sub_140062b50(v8)) * v9);
            if (v8->f0x114_8 != 1) {
                v3 = v10;
            } else {
                v3 = v10 - (uint32_t)sub_140513ee0(v8);
                v7 = *(uint32_u *)&g_14a951ccc;
                v5 = *(ptr_u *)&g_14a951cd0;
            }
        continue_b4:
            v6 = v6 + 1;
        } while (v6 < v7);
    }
    return v3;
}
