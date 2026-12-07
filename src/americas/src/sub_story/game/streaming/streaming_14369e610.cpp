#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e610.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a6f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_1464e8e50::vf50(void *a2)
{
    uint64_t v1, v5, v6;
    void *v2, *v3, *v4;
    struct s_14369e610_35 *v7;
    uint32_t v8;

    v1 = sub_140350420() + 32;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        return 180;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 4))(v2)   == 0) {
        return 180;
    }
    v3 = *(ptr_u *)v1;
    if (v3 != NULL) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 4))(v3)   != 0) {
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 12))(v3)   == 0) {
                return 181;
            }
        }
    }
    v4 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
    if (v4 == NULL) {
        return 407;
    }
    v5 = VCALL(v4, 1)(v4, 0x1f13c983);
    v6 = VCALL(v4, 1)(v4, 0xa2e92989);
    if ((uint8_t)v5 != 0 || (uint8_t)v6 != 0) {
        v7 = (struct s_14369e610_35 *)sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a2 + 156));
        if (v7 != NULL) {
            if (v7->f0x17e4_32 != 0) {
                return 229;
            }
        }
        v8 = 1;
    } else {
        v8 = 407;
    }
    return v8;
}
