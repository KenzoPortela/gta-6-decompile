#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1426cf400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/streaming/streaming_140310a00.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/renderer/renderer_1451d0330.h"

int32_t sub_1426cf400(struct class_1462137f0 *a1, struct s_1426cf400_1 *a2)
{
    uint64_t rsi;
    struct s_1426cf400_32 *v1;
    uint64_t v2;
    uint32_t v3;
    void *v4;

    v1 = (struct s_1426cf400_32 *)sub_144fdf400(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = sub_1451d0330(v1->f0x8_64, (uint8_t)v1->f0x10_32);
        v3 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)v2 == 0) {
            return v3;
        }
        v4 = (void *)a1->vt->vf58(a1);
        if (v4 != NULL) {
            if ((uint8_t)sub_140310a00(a2->f0x9c_32, v4) != 0) {
                return v3;
            }
        }
    }
    return 0;
}
