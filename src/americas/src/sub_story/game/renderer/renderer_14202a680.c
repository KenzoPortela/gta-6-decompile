#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14202a680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/camera/camera_140fdc430.h"
#include "americas/src/sub_story/game/peds/peds_144e737c0.h"
#include "americas/src/sub_story/game/camera/camera_144edd090.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3e740.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"

int32_t sub_14202a680(struct s_14202a680_0 *a1, void *a2)
{
    uint64_t rbx;
    float v1;
    uint32_t v2;
    struct s_14202a680_32 *v3;
    uint64_t v4, v5, v6;
    uint8_t v7;
    struct s_14202a680_33 *v8;
    struct s_14202a680_34 *v9;
    struct s_14202a680_35 *v10;

    v1 = *(float_u *)&g_146d31440;
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if (v1 == 0.0f) {
        return v2;
    }
    v3 = (struct s_14202a680_32 *)sub_144f3e740(a1, 0);
    if (v3 == NULL) {
        return v2;
    }
    v4 = sub_144edd090(a1, (__clobbered_rdx & 0xffffffffffffff00) | 1, 1);
    v5 = (uint32_t)v4;
    v6 = sub_144f92d40(sub_145073c10(), 0, 0);
    if ((uint8_t)v4 != 0) {
        v7 = *(uint32_u *)(v3->f0x10_64 + 44) == 0xb7bbd827;
    } else {
        v7 = 0;
    }
    if (((uint8_t)v6 | v7) == 1) {
        v2 = (v5 & 0xffffffffffffff00) | 1;
        if (((uint8_t)v6 & v7) == 1) {
            *(uint8_t *)a2 = 1;
        }
    } else {
        v8 = (struct s_14202a680_33 *)sub_14504fd40(a1);
        if (v8 != NULL) {
            if ((uint8_t)sub_144e737c0(v8->f0x70_64, v8->f0x78_64, 9) != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
        v9 = (struct s_14202a680_34 *)sub_14504fd40(a1);
        if (v9 != NULL) {
            if ((uint8_t)sub_144e737c0(v9->f0x70_64, v9->f0x78_64, 2) != 0) {
                return (v5 & 0xffffffffffffff00) | 1;
            }
        }
        v10 = (struct s_14202a680_35 *)sub_144ef6280(a1->f0x9c_32);
        if (v10 != NULL) {
            v2 = (v5 & 0xffffffffffffff00) | 1;
            if ((int32_t)v10->f0x5c_32 < 0 || (int32_t)v10->f0xe8_32 < 0) {
                return v2;
            }
        }
        v2 = 0;
    }
    return v2;
}
