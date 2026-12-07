#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14213ccd0.h"
#include "americas/src/sub_story/game/system/system_140007b80.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/audio/audio_140074070.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_1401035a0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6690.h"
#include "americas/src/sub_story/game/peds/peds_1450e0d10.h"
#include "americas/src/sub_story/game/camera/camera_1450e1520.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_14213ccd0(struct s_14213ccd0_0 *a1, void *a2, int32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v4;
    struct s_14213ccd0_32 *v3;
    struct s_14213ccd0_33 *v5;
    struct s_14213ccd0_36 *v6;
    bool v7, v12;
    uint32_t v8, v10;
    struct s_14213ccd0_34 *v9, *v11;
    struct s_14213ccd0_35 *v13;
    uint8_t local_48[16];

    v1 = a1->f0x0_64;
    v2 = a1->f0x8_64;
    *(uint64_u *)local_48 = v1;
    *(uint64_u *)&local_48[8] = v2;
    if (v1 == 0) {
        return 0;
    }
    v3 = (struct s_14213ccd0_32 *)sub_14526e340(local_48);
    if (a3 == -1 || v3 == NULL) {
        return 0;
    }
    v4 = sub_1450e1520(v3->f0x9c_32);
    if (v4 == 0) {
        return 0;
    }
    if (a3 < 0 || ((uint32_t)((uint64_t)1551 >> ((uint8_t)a3 & 0x3f)) & 1) == 0) {
        v5 = (struct s_14213ccd0_33 *)&g_14ab6c948;
    } else {
        v5 = (struct s_14213ccd0_33 *)(v4 + (int64_t)*(int32_u *)(g_14670ec90 + ((uint64_t)(uint32_t)a3 << 2)) * 40 + 136);
    }
    sub_1450e1440(local_48, 0);
    if (a4 != 0) {
        v6 = (struct s_14213ccd0_36 *)v5->f0x8_64;
        v7 = v6 == NULL;
        *(uint128_t *)local_48 = *(uint128_u *)(v7 ? (uint64_t)&g_14abb6900 : (uint64_t)v6);
        if (v7) {
            v8 = 0;
        } else {
            v8 = v6->f0x28_32;
        }
        v9 = (struct s_14213ccd0_34 *)v5->f0x0_64;
        v10 = *(uint128_u *)(v9 != NULL ? (uint64_t)v9 : (uint64_t)&g_14abb6900) == *(uint128_u *)local_48;
    } else {
        v11 = (struct s_14213ccd0_34 *)v5->f0x0_64;
        v12 = v11 != NULL;
        *(uint128_t *)local_48 = *(uint128_u *)(v12 ? (uint64_t)v11 : (uint64_t)&g_14abb6900);
        if (v12) {
            v8 = v11->f0x28_32;
            v10 = 1;
        } else {
            v8 = 0;
            v10 = 1;
        }
    }
    if (*(uint64_u *)local_48 != 0 && *(uint64_u *)&local_48[8] != 0) {
        *(uint32_u *)a2 = v8;
        return v10;
    }
    if (a3 > 1) {
        return 0;
    }
    v13 = (struct s_14213ccd0_35 *)sub_144ef6690(v3->f0x20_64);
    if (v13 == NULL) {
        v8 = 0;
    } else {
        v8 = v13->f0x20_32;
    }
    *(uint32_u *)a2 = v8;
    return v10;
}
