#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141757fa0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/audio/audio_140d83970.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

void sub_141757fa0(void *a1, struct s_141757fa0_1 *a2)
{
    uint32_t v1;
    struct s_141757fa0_32 *v2;
    uint64_t v3, v6;
    struct s_1402648b0_0 *v4;
    uint16_t v5;
    uint8_t local_29;

    v1 = a2->f0x9c_32;
    v2 = (struct s_141757fa0_32 *)sub_144eda820(v1);
    v3 = sub_144e6ea40(v1);
    if (v3 != 0) {
        v4 = (struct s_1402648b0_0 *)sub_144e6e9f0(v3);
        if (v2 != NULL) {
            if ((uint8_t)sub_1450aa1a0(v1, 1) != 0) {
                v5 = v2->f0x10_32 & 0x40;
                v6 = sub_1402648b0(v4, 0x648cde51);
                local_29 = (((uint8_t)(v5 >> 6) << 1) | (uint8_t)sub_141758040((uint32_t)v6)) + 2;
                sub_140d83df0(a1 + 240, &local_29, 0xf910df50, a2);
            }
        }
    }
    return;
}

int8_t sub_141758040(uint32_t a1)
{
    return ((a1 - 3) & 0xfffffffd) == 0;
}
