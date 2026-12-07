#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141fb1010.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/physics/physics_140165f30.h"
#include "americas/src/sub_story/game/task/ai_140629100.h"
#include "americas/src/sub_story/game/audio/audio_14156e3d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142866c00.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"

void sub_141fb1010(struct s_141fb1010_0 *a1)
{
    struct s_141fb1010_32 *v1;
    uint32_t v2;
    struct s_141fb1010_33 *v3;
    struct s_141fb1010_34 *v4;
    void *v5;
    struct s_141fb1010_35 *v6;
    struct s_141fb1010_36 *v7;

    v1 = (struct s_141fb1010_32 *)a1->f0x8_64;
    v2 = v1->f0x9c_32;
    if (sub_144e58980(v2) == 0) {
        if ((int32_t)a1->f0x74_32 > -1) {
            sub_14156e3d0(a1); return;
        }
        return;
    }
    v3 = (struct s_141fb1010_33 *)sub_144da6540(v2);
    if (v3 == NULL) {
        if ((int32_t)a1->f0x74_32 > -1) {
            sub_14156e3d0(a1); return;
        }
        return;
    }
    v4 = (struct s_141fb1010_34 *)v3->f0x10c0_64;
    if (v4 == NULL) {
        if ((int32_t)a1->f0x74_32 > -1) {
            sub_14156e3d0(a1); return;
        }
        return;
    }
    v5 = (void *)v4->f0x1290_64;
    if (((v5 == v1) | (v5 == NULL)) != 0) {
        if ((int32_t)a1->f0x74_32 > -1) {
            sub_14156e3d0(a1); return;
        }
        return;
    }
    v6 = (struct s_141fb1010_35 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0xe7f2bad4);
    v7 = (struct s_141fb1010_36 *)sub_140629100(*(uint64_u *)&g_14a9b3e18, 0x4a03c1b7);
    if ((v6 != NULL && v6->f0x1f0_64 != 0) || (v7 != NULL && v7->f0x1f0_64 != 0)) {
        sub_142868500(a1, v5); return;
    }
    if ((int32_t)a1->f0x74_32 > -1) {
        sub_14156e3d0(a1); return;
    }
    return;
}
