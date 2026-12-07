#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14369e500.h"
#include "americas/src/sub_story/game/stats/stats_140350420.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/streaming/streaming_14369a6f0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t class_1464e8e50::vf48(void *a2, int32_t a3)
{
    struct s_14369e500_36 *v1;
    void *v2, *v6, *v7;
    uint64_t v3;
    uint8_t v4;
    uint32_t v5;

    if (a3 > 228) {
        if (a3 == 229) {
            v1 = (struct s_14369e500_36 *)sub_144f3a1d0(*(uint32_u *)(*(uint64_u *)a2 + 156));
            if (v1 == NULL) {
                return 1;
            }
            if (v1->f0x17e4_32 != 0) {
                return 229;
            }
            return 1;
        }
        if (a3 != 407) {
            return 1;
        }
        v2 = *(ptr_u *)(((char *)(sub_145073c10())) + 568);
        if (v2 == NULL) {
            return 407;
        }
        v3 = VCALL(v2, 1)(v2, 0x1f13c983);
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xa2e92989);
        if ((uint8_t)v3 != 0) {
            return 1;
        }
        v5 = 407;
    } else if (a3 == 180) {
        v6 = *(ptr_u *)(sub_140350420() + 32);
        if (v6 == NULL) {
            return 180;
        }
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v6, 4))(v6);
        v5 = 180;
    } else {
        if (a3 != 181) {
            return 1;
        }
        v7 = *(ptr_u *)(sub_140350420() + 32);
        if (v7 == NULL) {
            return 1;
        }
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v7, 4))(v7)   == 0) {
            return 1;
        }
        v4 = ((uint8_t (*)(FD_ANYARGS))VCALL(v7, 12))(v7);
        v5 = 181;
    }
    if (v4 == 0) {
        return v5;
    }
    return 1;
}
