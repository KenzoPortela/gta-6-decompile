#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145d23ee0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/streaming/streaming_140461c60.h"
#include "americas/src/sub_story/game/audio/audio_1411607c0.h"
#include "americas/src/sub_story/game/network/network_14121f370.h"
#include "americas/src/sub_story/game/renderer/renderer_1417773b0.h"
#include "americas/src/sub_story/game/audio/audio_142040ce0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"

void sub_145d23ee0(struct s_141160a80_0 *a1, struct s_145d23ee0_1 *a2, struct s_141778750_2 *a3, uint8_t a4, uint32_t a5, uint64_t a6)
{
    struct s_145d23ee0_36 *v1;
    uint32_t v2;
    struct s_145d23ee0_32 *v3;
    struct s_145d23ee0_33 *v4;
    struct s_145d23ee0_34 *v5;
    struct s_145d23ee0_35 *v6;

    v1 = (struct s_145d23ee0_36 *)a6;
    v2 = a5;
    if (v2 != 0) {
        v3 = (struct s_145d23ee0_32 *)sub_141160a80(a1, v2, 1);
        if (v3 != NULL) {
            if (v3->f0x58_f32 >= 0.0f) {
                return;
            }
        }
    }
    v4 = *(ptr_u *)&g_14ab7f650;
    v5 = (struct s_145d23ee0_34 *)sub_141778700(v4->f0x58_64, v4->f0x60_16, a2, a3);
    if (v5 == NULL) {
        return;
    }
    if (a4 != 0) {
        return;
    }
    if (a2 == NULL || v1->f0x30_8 != 3 || (a2->f0x106_8 & 2) == 0) {
        return;
    }
    if (v5->f0x4c_f32 >= 0.0f) {
        v6 = (struct s_145d23ee0_35 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v6 != NULL) {
            if ((uint8_t)sub_144f14c70(v6->f0x14_32, 1) != 0) {
                return;
            }
        }
    }
    return;
}
