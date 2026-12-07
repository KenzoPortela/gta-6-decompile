#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1430c8870.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/audio/audio_140668d50.h"
#include "americas/src/sub_story/game/renderer/renderer_14376f710.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void *sub_1430c8870(uint32_t a1, struct s_140669080_0 *a2)
{
    struct s_1430c8870_32 *v1;
    struct s_1430c8870_33 *v2;
    struct s_140668f90_0 *v3;
    uint64_t v4, v6;
    uint32_t v5;

    v1 = (struct s_1430c8870_32 *)sub_144e59150(a1);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_1430c8870_33 *)sub_144ef6450(v1->f0x15c_16);
    v3 = (struct s_140668f90_0 *)sub_140669080(a2, 0, 0);
    v4 = sub_14376fa00(v2->f0x1c_32);
    if (v4 == 0) {
        return NULL;
    }
    v5 = (uint32_t)sub_140668f90(v3);
    if (v5 > 2) {
        if (v5 != 3) {
            v6 = v4 + 28;
        } else {
            v6 = v4 + 16;
        }
    } else {
        v6 = v4 + 4;
    }
    return (void *)v6;
}
