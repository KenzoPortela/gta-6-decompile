#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14339dde0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/renderer/renderer_140b6ab70.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14108ad20.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

void sub_14339dde0(struct s_14339dde0_0 *a1)
{
    struct s_14339dde0_32 *v1;
    uint8_t local_28[24];

    v1 = (struct s_14339dde0_32 *)sub_14108d5b0(a1->f0x0_32, 0);
    if (v1 == NULL) {
        return;
    }
    sub_144e911f0(v1, local_28, (void *)a1 + 16);
    v1->f0x3bc_32 = ((uint32_t)a1->f0x54_8 << 13) | (v1->f0x3bc_32 & 0xffffdfff);
    v1->f0x394_32 = a1->f0x50_32;
    sub_140b6c9d0(v1); return;
}
