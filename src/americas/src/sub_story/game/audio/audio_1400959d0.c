#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400959d0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_144f28db0.h"
#include "americas/src/sub_story/game/audio/audio_144f29910.h"

void sub_1400959d0(struct class_1465053a0 *a1)
{
    struct s_1400959d0_32 *v1;
    float v2;
    bool v3;

    a1->vt->vf14(a1, 1);
    v1 = (struct s_1400959d0_32 *)sub_144e91330(a1);
    if (v1 == NULL) {
        a1->vt->vf14(a1, 0); return;
    }
    v2 = a1->f0x7c_f32;
    v3 = f32_unordered(v2, 0.0f);
    if (!f32_lessgreater(v2, 0.0f) && !v3) {
        sub_144f28db0(a1, 0);
        sub_144f29910(a1); return;
    }
    if (v1->f0x50_64 != 0) {
        v1->f0x70_f32 = v2 + v1->f0x70_f32;
    }
    if (v1->f0x58_64 != 0) {
        v1->f0x74_f32 = a1->f0x7c_f32 + v1->f0x74_f32;
    }
    if (v1->f0x60_64 != 0) {
        v1->f0x78_f32 = a1->f0x7c_f32 + v1->f0x78_f32;
    }
    sub_144f28db0(a1, 0);
    sub_144f29910(a1); return;
}
