#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140fd77c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/control/control_14006e6b0.h"
#include "americas/src/sub_story/game/audio/audio_140090890.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/peds/peds_1407c38a0.h"
#include "americas/src/sub_story/game/audio/audio_141a9b620.h"
#include "americas/src/sub_story/game/audio/audio_144e529a0.h"
#include "americas/src/sub_story/game/audio/audio_144e52aa0.h"
#include "americas/src/sub_story/game/audio/audio_145050010.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

int8_t sub_140fd77c0(void)
{
    uint8_t local_1038[48];
    uint8_t local_1008[4096];

    __chkstk();
    sub_144e52aa0(local_1038, *(uint32_u *)(*(uint64_u *)&g_149f13f20 + 4392), local_1008, 4096);
    sub_140fd7810();
    sub_144e529a0(local_1038);
    return 1;
}

void sub_140fd7810(void)
{
    uint8_t v1;
    struct s_140fd7810_33 *v2;
    int32_t v3;
    uint64_t v4, v7, v9, v10, v12;
    uint16_t v5;
    void *v6;
    uint32_t v8;
    struct s_140fd7810_34 *v11;
    uint32_t local_a4;
    uint8_t local_a0[9];
    uint8_t local_81[89];

    if (*(uint8_t *)&g_149e68a1c != 1) {
        return;
    }
    v1 = *(uint8_t *)&g_14aa31a80;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    *(ptr_u *)&local_81[65] = (void *)sub_14043c940;
    *(ptr_u *)&local_81[73] = (void *)sub_140004380;
    local_a4 = 0;
    *(ptr_u *)&local_81[81] = (void *)sub_140004380;
    v2->f0x7ac_8 = 1;
    sub_141a9b770(local_a0, &g_14764b4d8, 1);
    v3 = *(uint32_u *)&g_149e655e4;
    if (v3 >= 1) {
        v4 = 0;
        do {
            v5 = *(uint16_u *)(g_149e655e8 + (v4 << 1));
            v6 = (void *)g_149e5b5d0 + ((uint32_t)v5 << 4);
            if (*(uint64_u *)v6 != 0) {
                sub_145050010(v6, v5, v1, &local_a4);
            }
            v4 = v4 + 1;
        } while ((uint64_t)v3 != v4);
    }
    sub_1404fa330(&g_14764b4d8, 0);
    if (*(uint8_t *)&local_a0[8] == 1) {
        sub_1402c59f0(*(uint64_u *)local_a0);
    }
    v7 = (uint64_t)local_81 & 0xfffffffffffffff0;
    if (*(uint32_u *)&g_149e635d4 != 0) {
        sub_1400fd6e0(&g_14764b4d8);
        v8 = *(uint32_u *)&g_149e635d4;
        if (v8 != 0) {
            v9 = (uint64_t)v8 << 1;
            v10 = 0;
            do {
                v11 = *(ptr_u *)(g_149e5b5d0 + ((uint32_t)*(uint16_u *)(g_149e635d8 + v10) << 4));
                if (v11 == NULL) goto continue_b15;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 29))(v11)   == 0) goto continue_b15;
                VCALL(v11, 28)(v11);
                if (v11->f0xa4_8 == 0) {
                    VCALL(v11, 30)(v11);
                }
            continue_b15:
                v10 = v10 + 2;
            } while (v9 != v10);
        }
        *(uint64_u *)&g_149e635d0 = 2048;
        sub_140522430(&g_14764b4d8);
    }
    ((fn_t)*(uint64_u *)&local_81[65])(v7);
    v12 = *(uint64_u *)&local_81[81];
    if (v12 != 0) {
        ((fn_t)v12)(v7);
    }
    return;
}
