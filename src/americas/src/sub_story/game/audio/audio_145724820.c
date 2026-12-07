#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145724820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140e68dc0.h"
#include "americas/src/sub_story/game/camera/camera_140f64010.h"
#include "americas/src/sub_story/game/control/control_14112d920.h"
#include "americas/src/sub_story/game/script/script_1419fd580.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e3fa30.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/peds/peds_1452e3590.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_145724820(struct s_145724820_0 *a1, struct s_145724820_1 *a2)
{
    uint32_t v1;
    void *v2, *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = a2->f0x9c_32;
    if (__builtin_expect(!!((uint8_t)sub_144e238f0(v1) != 0), 1)) {
        return;
    }
    if ((uint8_t)sub_144e3fa30(v1) != 0) {
        return;
    }
    v2 = (void *)a1->f0x408_64;
    if (v2 == a2) {
        if (*(uint32_u *)&g_14a9ae12c + a1->f0x410_32 > *(uint32_u *)&g_14abbef40) {
            return;
        }
    }
    if ((uint8_t)sub_140e697b0(*(uint32_u *)(a1->f0x268_64 + 156), a2) == 0) {
        v3 = (void *)a1 + 1024;
        sub_145724910(a2->f0x9c_32);
        if (__builtin_expect(!!(v2 == a2), 0)) {
            v4 = sub_1452e3590(a1->f0x268_64, a2);
            v5 = (*(uint32_u *)&g_14abbef40 < a1->f0x410_32 + *(uint32_u *)(g_14a9ae130 + ((uint64_t)((uint8_t)v4 ^ 1) << 2))) << 2;
        } else {
            v5 = 4;
        }
        a1->f0xf69_8 = (a1->f0xf69_8 & 0xfb) | v5;
        sub_144fdb1c0(v3, a2);
        a1->f0x410_32 = *(uint32_u *)&g_14abbef40;
    }
    return;
}

void sub_145724910(uint32_t a1)
{
    struct s_145724910_32 *v1;
    struct s_145724910_33 *v2;
    struct s_145724910_34 *v3;

    v1 = (struct s_145724910_32 *)sub_144fa1860(a1);
    if (v1 != NULL && (v1->f0xe59_8 & 0x40) != 0) {
        return;
    }
    v2 = (struct s_145724910_33 *)sub_144d9f7c0(a1);
    v3 = (struct s_145724910_34 *)sub_144e59150(a1);
    if (v2 != NULL) {
        if ((uint8_t)sub_144dc2170(v2->f0xf04_32) == 0) {
            if (__builtin_expect(!!((uint8_t)sub_145724990(sub_144ef6450(v3->f0x15c_16)) != 0), 0)) {
                sub_14112d920(1000, 0.5f, 0); return;
            }
        }
    }
    return;
}

int8_t sub_145724990(struct s_145724990_0 *a1)
{
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
        sub_1455db994();
    }
    return (a1->f0x98_8 & 4) >> 2;
}
