#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144483000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_141490fd0.h"

int8_t sub_144483000(uint32_t a1)
{
    struct s_144483000_32 *v1;
    uint8_t v2, v9;
    void *v3;
    uint64_t v4, v5, v6, v7;
    bool v8;
    uint64_t local_8;

    local_8 = 0;
    if ((uint8_t)sub_141490fd0(a1, &local_8) == 0) {
        return 0;
    }
    v1 = (struct s_144483000_32 *)local_8;
    v2 = v1->f0x2c_8;
    if (v2 == 0) {
        return 0;
    }
    v3 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)&g_14a9e88c0 + ((uint64_t)v1->f0x14_16 << 3) + 3120) + 16);
    v4 = (int16_t)v1->f0x26_16;
    v5 = (uint64_t)v2 - 1;
    for (;;) {
        v6 = (uint64_t)(uint32_t)v4 << 5;
        v7 = v5 - 1;
        v8 = 3.0f > *(float_u *)(v3 + v6 + 8);
        v9 = v8;
        if (v8) {
            return v9;
        }
        if (v5 != 0) {
            v4 = v4 + 1;
            v5 = v7;
        } else {
            break;
        }
    }
    return v9;
}
