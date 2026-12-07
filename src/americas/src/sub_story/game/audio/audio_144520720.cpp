#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144520720.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/script/script_1405db320.h"
#include "americas/src/sub_story/game/audio/audio_140bee0b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789040.h"
#include "americas/src/sub_story/game/streaming/streaming_141789060.h"
#include "americas/src/sub_story/game/system/system_141e6a030.h"
#include "americas/src/sub_story/game/audio/audio_144520360.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/audio/audio_1458a4c80.h"

int8_t class_146626150::vf8()
{
    return sub_144520740(((struct class_146627820 *)(*(uint64_u *)&g_14ab73228)), *(uint32_u *)(this->f0x18_64 + 20));
}

int8_t sub_144520740(struct class_146627820 *a1, uint32_t a2)
{
    return sub_144520750(((struct s_140bf5280_0 *)(((char *)((void *)a1)) + 304)), a2);
}

int8_t sub_144520750(struct s_144520750_0 *a1, uint32_t a2)
{
    uint64_t v1, v5, v6, v9;
    uint32_t v2, v7, v8;
    struct s_141789040_0 *v3;
    int32_t v4;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];

    v1 = ((uint64_t)(sub_140bf52f0(a1->f0x1c_32, ((void *)(a1->f0x20_64)))));
    if (v1 == 0) {
        return 0;
    }
    sub_144dd3330(((void *)(*(uint32_u *)(*(uint64_u *)v1 + 8))), &local_44);
    v2 = local_44;
    v3 = (struct s_141789040_0 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v2, 4);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (uint32_t)sub_141789060(v3);
    if (__builtin_expect(!!(v4 < 1), 1)) {
        return 0;
    }
    v5 = 0;
    v6 = (uint32_t)(v4 - 1);
    do {
        v7 = (uint32_t)(v5 + v6) >> 1;
        v8 = (uint32_t)sub_141789040(v3, v7);
        if (v8 < a2) {
            v5 = v7 + 1;
        } else {
            if (v8 <= a2) {
                sub_144520360(&local_48, v3, v7);
                if (local_48 + 2 < 3) break;
                *(uint64_u *)local_40 = 0;
                *(uint32_u *)&local_40[8] = 0;
                v9 = sub_1458a4db0(a1, &local_48, ((struct s_14001b020_1 *)(local_40)));
                if ((uint8_t)v9 == 0) break;
                return 1;
            }
            v6 = v7 - 1;
        }
    } while ((int32_t)v5 <= (int32_t)v6);
    return 0;
}
