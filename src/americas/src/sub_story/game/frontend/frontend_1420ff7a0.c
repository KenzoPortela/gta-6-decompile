#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1420ff7a0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/game/text/text_140d07710.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/frontend/frontend_1420feb60.h"

void sub_1420ff7a0(struct s_1420ff7a0_0 *a1, struct s_1420ff7a0_1 *a2, struct s_1420ff7a0_2 *a3)
{
    uint32_t v1;
    uint64_t v2, v3;
    struct s_1407d50f0_0 *v4;
    struct s_1407d50f0_0 *v5, *v6;

    *(uint128_u *)a2 = 0;
    v1 = a3->f0x0_32;
    if (__builtin_expect(!!(v1 == 1), 1)) {
        v2 = a3->f0x8_64;
        if ((a1->f0x38_8 & 1) == 0) {
            sub_1420feb60(a1, a2, v2); return;
        }
        if (a1->f0x8_32 <= (uint32_t)v2) {
            sub_1420feb60(a1, a2, v2); return;
        }
        v3 = a1->f0x10_64 + ((uint64_t)(uint32_t)v2 << 4);
        v4 = *(ptr_u *)v3;
        if (v4 != NULL) {
            sub_1407d50f0(v4);
        }
        v5 = (struct s_1407d50f0_0 *)a2->f0x0_64;
        if (v5 != NULL) {
            sub_140d07710(v5);
        }
        *(uint128_u *)a2 = *(uint128_u *)v3;
        return;
    }
    a2->f0x8_64 = (uint64_t)a1;
    if (v1 != 0) {
        v6 = NULL;
    } else {
        v6 = (struct s_1407d50f0_0 *)a3->f0x8_64;
    }
    if (v6 != NULL) {
        sub_1407d50f0(v6);
    }
    a2->f0x0_64 = (uint64_t)v6;
    return;
}
