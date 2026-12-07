#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14097b510.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_144f87000.h"

void sub_14097b510(struct s_144f872a0_0 *a1, void *a2)
{
    uint8_t v1, v2, v3, v4, v5, v6;

    v1 = *(uint8_t *)a2;
    v2 = (((uint8_t)sub_144f872a0(a1, 0) ^ v1) & 1) ^ v1;
    *(uint8_t *)a2 = v2;
    v3 = ((-(uint8_t)sub_144f872a0(a1, 1) ^ v1) & 2) ^ v2;
    *(uint8_t *)a2 = v3;
    v4 = ((-(uint8_t)sub_144f872a0(a1, 2) ^ v1) & 4) ^ v3;
    *(uint8_t *)a2 = v4;
    v5 = ((-(uint8_t)sub_144f872a0(a1, 3) ^ v1) & 8) ^ v4;
    *(uint8_t *)a2 = v5;
    v6 = ((-(uint8_t)sub_144f872a0(a1, 4) ^ v1) & 0x10) ^ v5;
    *(uint8_t *)a2 = v6;
    *(uint8_t *)a2 = ((-(uint8_t)sub_144f872a0(a1, 5) ^ v1) & 0x20) ^ v6;
    return;
}
