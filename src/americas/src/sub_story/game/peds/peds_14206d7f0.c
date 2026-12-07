#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14206d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/peds/peds_1401e8e10.h"
#include "americas/src/sub_story/game/audio/audio_140423560.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140aa7ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"

int8_t sub_14206d7f0(struct class_146522430 *a1, struct s_14206d7f0_1 *a2)
{
    struct s_14206d7f0_33 *v1;
    struct s_14206d7f0_34 *v2;
    uint64_t v3, v5, v6;
    uint32_t v4;
    struct s_14206d7f0_35 *v7;
    uint8_t v8;

    if (__builtin_expect(!!(sub_140aaaec0(a2->f0x20_32) == 0), 1)) {
        return 0;
    }
    if (*(uint8_t *)(sub_140aaaec0(a2->f0x20_32) + 48) != 2) {
        return 0;
    }
    v1 = (struct s_14206d7f0_33 *)a1->f0x828_64;
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_14206d7f0_34 *)sub_144e63d10(v1->f0x9c_32);
    if ((v2->f0xb79_8 & 8) != 0) {
        v3 = sub_1450021b0(v2->f0x688_64);
    } else {
        v3 = 0;
    }
    if (v3 == sub_140aaaec0(a2->f0x20_32)) {
        return 0;
    }
    v4 = a2->f0x20_32;
    v5 = (uint32_t)(uint16_t)v4 << 4;
    v6 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + v5;
    if (*(uint16_u *)(v6 + 8) != (uint16_t)(v4 >> 16)) {
        return 0;
    }
    v7 = *(ptr_u *)v6;
    if (v7 != NULL && v7->f0x10_32 != 0) {
        v8 = 1;
        if (__builtin_expect(!!((v7->f0xfb_8 & 0x40) != 0), 1)) {
            return v8;
        }
    }
    return 0;
}
