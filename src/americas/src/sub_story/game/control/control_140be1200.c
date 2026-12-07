#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_140be1200.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/scene/scene_144da3570.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/network/network_1450975b0.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"

int32_t sub_140be1200(void)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t local_18[16];

    if (*(uint32_u *)&g_14a15e01c == 0) {
        sub_144da3570(local_18);
        rax = sub_144da3550(*(uint64_u *)&local_18[8]);
        if ((uint8_t)rax == 0) {
            v1 = sub_140be1240();
            return v1;
        }
    }
    return (rax & 0xffffffffffffff00) | 1;
}

int32_t sub_140be1240(void)
{
    struct s_140be1240_32 *v1;
    uint32_t v2;
    uint64_t v3, v7, v9;
    struct s_140be1240_33 *v4;
    struct s_140be1240_34 *v5;
    struct s_140be1240_35 *v6;
    void *v8;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = sub_144f3a1d0(v2);
    v4 = (struct s_140be1240_33 *)sub_144da6540(v2);
    if (v4 == NULL) {
        return 0;
    }
    if (v3 == 0) {
        return 0;
    }
    v5 = (struct s_140be1240_34 *)v4->f0x10a8_64;
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0xcb2_8 > 63) {
        v6 = (struct s_140be1240_35 *)sub_1450975b0(v3 + 5136, 0);
        if (v6 == NULL) {
            return 0;
        }
        v7 = sub_14504f5a0(v6->f0x754_32, v6->f0x758_64);
        v8 = (void *)v6->f0x28_64;
        v9 = (uint32_t)v7;
        if (v8 == NULL) {
            return v9;
        }
        v9 = (v9 & 0xffffffffffffff00) | ((uint8_t)v7 | (uint8_t)sub_1450e1330(v8, 179));
        return v9;
    }
    return 0;
}
