#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140080cb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/stats/stats_1413ca6e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144ef60c0.h"
#include "americas/src/sub_story/game/task/ai_144ef6160.h"

int8_t sub_140080cb0(uint64_t a1, void *a2)
{
    void *v1;
    struct s_140080cb0_32 *v2;
    uint8_t v3, v5, v7;
    struct s_1400833d0_0 *v4;
    uint64_t v6, v8;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    if ((uint8_t)sub_144ef6160(v1) == 0) {
        if ((uint8_t)sub_144ef60c0(v1) == 0) {
            return 0;
        }
    }
    v2 = (struct s_140080cb0_32 *)sub_144dd7510(*(uint32_u *)(v1 + 156));
    if (v2 != NULL) {
        v3 = v2->f0xfa_8;
        if (v3 <= 6 && ((uint32_t)98 >> ((uint32_t)v3 & 0x1f)) & 1) {
            return 0;
        }
    }
    v4 = (struct s_1400833d0_0 *)VCALL(a2, 2)(a2);
    if (v4 == NULL) {
        v5 = __clobbered_rdx;
    } else {
        v6 = sub_1400833d0(v4);
        if ((uint8_t)v6 != 0) {
            v7 = 1;
            v5 = 0;
            return v7 & v5;
        }
        v8 = sub_1413ca6e0(v1, v4);
        v5 = 1;
        if ((uint8_t)v8 != 0) {
            v7 = 1;
            return v7 & v5;
        }
    }
    v7 = 0;
    return v7 & v5;
}
