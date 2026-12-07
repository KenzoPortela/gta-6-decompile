#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141fd7de0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400c0460.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141d55530.h"
#include "americas/src/sub_story/game/scene/scene_144dd1230.h"

void sub_141fd7de0(struct s_141fd7de0_0 *a1)
{
    uint32_t v1, v2, v5, v6, v7, v8;
    struct s_141fd7de0_33 *v3;
    float v4;

    v1 = a1->f0x14_32;
    v2 = (uint32_t)((v1 & 0xfffbffff) + ((uint64_t)(v1 & 0x20000) << 1)) & *(uint32_u *)&g_147c32c70;
    a1->f0x14_32 = v2;
    if (0.0f > a1->f0x4b4_f32) {
        a1->f0x4b4_32 = 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)(a1->f0x28_64 + 342) != 1), 1)) {
        return;
    }
    v3 = (struct s_141fd7de0_33 *)sub_144dd1230(*(uint32_u *)((a1->f0x8_64 & 0xfffffffffffffff0) + 156));
    if (v3 != NULL) {
        v4 = v3->f0x44_f32;
        if (v4 == 1.0f) goto L_b7;
    }
    if (a1->f0x4c0_32 == 0) {
        v5 = a1->f0x10_32 & 0xffff7fff;
        a1->f0x10_32 = v5;
        if ((v2 >> 11) & 1) {
            a1->f0x4e4_32 = *(uint32_u *)&g_14abbef40;
            v6 = v5;
        } else {
            v6 = v5;
        }
        a1->f0x14_32 = (v2 & 0xfffff7ff) | ((v6 >> 4) & 0x800);
        return;
    }
L_b7:
    v7 = a1->f0x10_32 | 0x8000;
    a1->f0x10_32 = v7;
    if (__builtin_expect(!!((v2 >> 11) & 1), 1)) {
        v6 = v7;
    } else {
        v8 = *(uint32_u *)&g_14abbef40;
        if (v8 <= a1->f0x4e4_32 + 500) {
            v6 = v7;
        } else {
            a1->f0x4e8_32 = v8;
            v6 = v7;
        }
    }
    a1->f0x14_32 = (v2 & 0xfffff7ff) | ((v6 >> 4) & 0x800);
    return;
}
