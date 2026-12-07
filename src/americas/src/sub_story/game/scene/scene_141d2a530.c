#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141d2a530.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/network/network_141d40120.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_141d2a530(void *a1, void *a2)
{
    uint32_t v1, v3, v4;
    struct s_141d2a530_32 *v2;
    struct s_141d2a530_33 *v5;
    uint64_t v6, v7;
    struct class_146600350 *v8;
    uint8_t local_140[258];

    v1 = *(uint32_u *)a2;
    v2 = (struct s_141d2a530_32 *)sub_141d40120(v1);
    if (v2 == NULL) {
        *(uint32_u *)a1 = 0;
    } else {
        v3 = v2->f0x4_32;
        if (v3 == 0) {
            v4 = v1;
            *(uint32_u *)a1 = v4;
            return;
        }
        v5 = (struct s_141d2a530_33 *)v2->f0x8_64;
        v6 = (uint64_t)v3 << 4;
        do {
            v7 = *(uint64_u *)&g_14ab56e38;
            *(uint16_u *)local_140 = 0;
            *(uint8_t *)&local_140[2] = 1;
            *(uint16_u *)&local_140[72] = 0;
            *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
            *(uint32_u *)&local_140[112] = 0;
            *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
            *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
            sub_144ed0120(local_140, 0, v7);
            v8 = (struct class_146600350 *)v5->f0x0_64;
            if (v8 == NULL) goto continue_b5;
            if ((uint8_t)sub_14519fae0(v8, local_140) != 0) {
                *(uint32_u *)a1 = v5->f0x8_32;
                return;
            }
        continue_b5:
            v5 = (void *)v5 + 16;
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = *(uint32_u *)a2;
        *(uint32_u *)a1 = v4;
    }
    return;
}
