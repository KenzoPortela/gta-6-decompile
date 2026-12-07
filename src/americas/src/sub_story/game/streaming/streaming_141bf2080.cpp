#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2080.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/camera/camera_1417ebe90.h"
#include "americas/src/sub_story/game/streaming/streaming_141bf2130.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"

uint64_t class_1466ccba0::vf4()
{
    struct s_1402f1ec0_0 *v1;
    struct s_141bf2080_32 *v2;
    uint32_t v3, v5, v8;
    void *v4, *v6;
    uint64_t v7;
    struct s_141bf2130_0 *v9;
    uint8_t local_3c[4];

    v1 = (struct s_1402f1ec0_0 *)sub_144dc2c90(this->f0x18_32, ((struct s_1414e0810_1 *)(this->f0x20_64)));
    if (v1 != NULL) {
        sub_1402f1ec0(v1);
    }
    v2 = (struct s_141bf2080_32 *)this->f0x8_64;
    sub_140019da0(v2->f0x9c_32, local_3c);
    v3 = this->f0x34_32;
    if (v3 == 0) {
        return (uint64_t)v2;
    }
    v4 = ((char *)((void *)this)) + 72;
    v5 = *(uint32_u *)&g_14a9516a8;
    v6 = *(ptr_u *)&g_14a9516b0;
    v7 = 0;
    v8 = v3;
    do {
        v9 = (struct s_141bf2130_0 *)sub_1417ebf80(v5, v6, *(uint32_u *)v4);
        if (v9 != NULL) {
            sub_141bf2130(v9, local_3c);
            v8 = this->f0x34_32;
            v5 = *(uint32_u *)&g_14a9516a8;
            v6 = *(ptr_u *)&g_14a9516b0;
        }
        v7 = v7 + 1;
        v2 = (struct s_141bf2080_32 *)(uint64_t)v8;
        v4 = ((char *)(v4)) + 64;
    } while (v7 < (uint64_t)v2);
    return (uint64_t)v2;
}
