#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141b82640.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/renderer/renderer_141416b90.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"
#include "americas/src/sub_story/game/vfx/vfx_145d984a0.h"

int8_t sub_141b82640(struct class_146516590 *a1)
{
    uint32_t v1;

    v1 = a1->f0x300_32;
    if (v1 == 3 || v1 == 0) {
        return 1;
    }
    return sub_141b82660(a1);
}

int8_t sub_141b82660(struct class_146516590 *a1)
{
    struct s_141b82660_32 *v1;
    bool v2;
    struct s_141b82660_33 *v3;
    uint64_t v4, v5, v6;
    uint8_t v7;

    v1 = (struct s_141b82660_32 *)a1->f0x10_64;
    v2 = v1 == NULL;
    if (__builtin_expect(!!(v2), 0)) {
        if (a1->f0x300_32 != 2) {
            return 0;
        }
    } else {
        v3 = (struct s_141b82660_33 *)sub_1450f21c0(v1->f0x9c_32);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ead4e0(v3->f0x8_64, v3->f0x28_64) != 0) {
                return 0;
            }
        }
        if (a1->f0x300_32 != 2) {
            return 0;
        }
        if (!v2) {
            v4 = sub_144e6ea40(v1->f0x9c_32);
            if (v4 != 0) {
                v5 = sub_140066b50(sub_144e6e9f0(v4), 0x11552430a);
                if (__builtin_expect(!!((uint8_t)v5 != 0), 0)) {
                    return 1;
                }
            }
        }
    }
    v6 = sub_145d984a0(a1->f0x2f0_32);
    v7 = 1;
    if ((uint32_t)v6 > 4999) {
        return 0;
    }
    return v7;
}
