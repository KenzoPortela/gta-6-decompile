#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14092e9a0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140040480.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/peds/peds_14025cec0.h"
#include "americas/src/sub_story/game/peds/peds_14025cfb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/audio/audio_140450730.h"
#include "americas/src/sub_story/game/audio/audio_140450900.h"
#include "americas/src/sub_story/game/weapons/weapons_14092eba0.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/control/control_1413956b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1413e8710.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144e710b0.h"
#include "americas/src/sub_story/game/frontend/frontend_144ec8b40.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"

void sub_14092e9a0(struct s_14092eaa0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2;

    v1 = (void *)a1 + 3400;
    sub_140004b40(v1);
    v2 = sub_14092eaa0(a1);
    v3 = (void *)a1 + 3200;
    if ((uint8_t)v2 != 0) {
        sub_1413e8710(a1, v3);
    } else if ((uint8_t)sub_14092ea20(v3) != 0) {
        sub_14025cfb0(v3);
        sub_144e710b0((void *)a1 + 3312);
        sub_144e710b0((void *)a1 + 3352);
    }
    sub_144d9dab0(v1); return;
}

int32_t sub_14092ea20(struct s_14092ea20_0 *a1)
{
    uint64_t rsi;
    uint64_t v1;
    uint32_t v2, v3;

    v1 = sub_14092ea70(a1->f0x60_32);
    v2 = (rsi & 0xffffffffffffff00) | 1;
    if (v1 != 0) {
        return v2;
    }
    if ((uint8_t)sub_145311e80((void *)a1 + 32) == 0) {
        v3 = a1->f0x64_32;
        if (v3 != 0) {
            if (sub_1413975d0(v3) != 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}

uint64_t sub_14092ea70(uint32_t a1)
{
    if (a1 != 0) {
        sub_144ec8b40();
        return sub_14092eba0(sub_140c1a840(), a1);
    }
    return 0;
}

int32_t sub_14092eaa0(struct s_14092eaa0_0 *a1)
{
    uint64_t rbx;
    struct s_14092eaa0_32 *v1;
    uint32_t v2, v4;
    struct s_14092eaa0_33 *v3;
    struct s_14092eaa0_34 *v5;
    uint64_t v6;

    v1 = (struct s_14092eaa0_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0xbaf16a37);
    if (v1 == NULL) {
        v1 = (struct s_14092eaa0_32 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x86618858);
        rbx = (rbx & 0xffffffffffffff00) | 1;
        if (v1 == NULL) goto L_b2;
    }
    if ((uint8_t)sub_144f9fed0(v1) != 0) {
        rbx = (rbx & 0xffffffffffffff00) | 1;
    } else {
        v2 = v1->f0x70_32;
        rbx = (rbx & 0xffffffffffffff00) | ((v2 == 33) | (v2 - 2 < 5));
    }
L_b2:
    v3 = (struct s_14092eaa0_33 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x7741f176);
    if (v3 == NULL) {
        v3 = (struct s_14092eaa0_33 *)sub_140040480(*(uint64_u *)&g_14a9b3e18, 0x7741f176);
        if (v3 == NULL) goto L_b4;
    }
    if ((((uint8_t)rbx | (uint8_t)sub_144f9fed0(v3)) & 1) == 0) {
        v4 = v3->f0x70_32;
        if (v4 - 2 >= 5 && v4 != 33) {
            return 0;
        }
    }
L_b4:
    v5 = *(ptr_u *)&g_14a02d008;
    v6 = sub_140450900(v5->f0x8_64, v5->f0x10_16, 0xa69693e6);
    if ((uint8_t)v6 != 0) {
        return (v6 & 0xffffffffffffff00) | 1;
    }
    return sub_144edd090(a1->f0x8_64, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
}
