#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140831a60.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/renderer/renderer_140180b50.h"
#include "americas/src/sub_story/game/peds/peds_14019bd30.h"
#include "americas/src/sub_story/game/scene/scene_14025f410.h"
#include "americas/src/sub_story/game/scene/scene_14213aaf0.h"
#include "americas/src/sub_story/game/scene/scene_143d155d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144ebf7f0.h"
#include "americas/src/sub_story/game/audio/audio_144f855e0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/audio/audio_1451a56d0.h"

int32_t sub_140831a60(struct s_140831a60_0 *a1, struct s_140831a60_1 *a2)
{
    struct s_140831aa0_0 *v1;

    v1 = (struct s_140831aa0_0 *)sub_144fe39f0(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    return sub_140831aa0(v1, a2->f0x2_16, a2->f0x4_8);
}

int8_t sub_140831aa0(struct s_140831aa0_0 *a1, uint16_t a2, uint8_t a3)
{
    uint64_t v1, v2, v5;
    uint32_t v3;
    struct s_140831aa0_33 *v4;

    v1 = a1->f0x8_64 & 0xfffffffffffffff0;
    v2 = sub_140180b50(*(uint64_u *)(*(uint64_u *)&g_14ab56e30 + 64), *(uint16_u *)(v1 + 194));
    if (__builtin_expect(!!((uint8_t)v2 == 0), 0)) {
        return 1;
    }
    if (a1->f0x5d0_8 != 0) {
        return 0;
    }
    if (sub_14019bd30(a1->f0x80_64) != 0) {
        return 0;
    }
    if (sub_144ebf7f0(a1->f0x88_64) != 0) {
        return 0;
    }
    if (sub_144ebf7f0(a1->f0x90_64) != 0) {
        return 0;
    }
    v3 = *(uint32_u *)(v1 + 156);
    v4 = (struct s_140831aa0_33 *)sub_144f855e0(v3);
    if (((a2 == 44) & (a3 == 3)) == 0 && *(uint8_t *)&g_14a1519f1 == 1) {
        if (v4 == NULL) {
            v5 = sub_14213aaf0(v3);
            return (uint8_t)v5 ^ 1;
        }
        if ((uint8_t)sub_143d155d0(v4->f0x1e0_8) == 0) {
            v5 = sub_14213aaf0(v3);
            return (uint8_t)v5 ^ 1;
        }
    }
    if (sub_1451a56d0(a1->f0x78_64) == 0) {
        if ((uint8_t)sub_144dc1de0(v3) == 0) {
            v5 = sub_14213aaf0(v3);
            return (uint8_t)v5 ^ 1;
        }
    }
    return 0;
}
