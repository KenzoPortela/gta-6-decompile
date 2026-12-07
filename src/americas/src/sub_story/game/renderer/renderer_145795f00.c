#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145795f00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/task/ai_14012d480.h"
#include "americas/src/sub_story/game/network/network_141667c00.h"
#include "americas/src/sub_story/game/audio/audio_14199f210.h"
#include "americas/src/sub_story/game/peds/peds_1430a9dd0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"

void sub_145795f00(struct class_1463c9130 *a1, struct s_145795f00_1 *a2)
{
    struct s_145795f00_32 *v1;
    void *v2;
    uint8_t local_1c[4];

    v1 = (struct s_145795f00_32 *)sub_144d9f7c0(a2->f0x9c_32);
    if (v1 != NULL) {
        v1->f0x1e06_8 = v1->f0x1e06_8 | 8;
        a1->f0x4fb_8 = a1->f0x4fb_8 | 4;
        sub_14199fb00(a1);
        if ((uint8_t)sub_145795f90(a1->f0x408_32) != 0) {
            v2 = (void *)v1 + 5264;
            if (as_f32((uint32_t)sub_144e2d5a0(v2, a2, local_1c, 2, 0)) > 3.0f) {
                sub_1430abc00(a1, 0); return;
            }
        }
    }
    return;
}

int8_t sub_145795f90(uint32_t a1)
{
    struct s_145795f90_32 *v1;
    uint8_t v2;

    v1 = (struct s_145795f90_32 *)sub_141668050(a1);
    if (v1 == NULL || (v1->f0x50_8 & 2) == 0) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
