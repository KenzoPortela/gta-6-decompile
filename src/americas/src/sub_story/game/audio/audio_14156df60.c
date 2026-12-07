#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14156df60.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/control/control_140d20ef0.h"
#include "americas/src/sub_story/game/streaming/streaming_14369baa0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_14156df60(void *a1)
{
    uint32_t local_14;

    sub_14156dfd0(&local_14);
    sub_14156df90(a1, 0, local_14); return;
}

void sub_14156df90(void *a1, uint32_t a2, uint32_t a3)
{
    uint64_t v1;
    uint32_t v2;

    v1 = (uint64_t)a1 + ((uint64_t)a2 << 2) + 64;
    if (*(uint32_u *)v1 == a3) {
        return;
    }
    if (a3 == 0) {
        v2 = 0;
    } else {
        if (sub_14369c770(a3) == 0) {
            return;
        }
        v2 = a3;
    }
    *(uint32_u *)v1 = v2;
    return;
}

void sub_14156dfd0(void *a1)
{
    uint64_t v1, v5;
    uint32_t v2, v3;
    struct s_14156dfd0_32 *v4;
    struct class_146600350 *v6;
    uint8_t local_130[258];

    v1 = *(uint64_u *)&g_14ab56e38;
    if (v1 == 0) {
        *(uint32_u *)a1 = 0;
    } else {
        *(uint16_u *)local_130 = 0;
        *(uint8_t *)&local_130[2] = 1;
        *(v256_u *)&local_130[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_130[72] = 0;
        *(v256_u *)&local_130[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_130[112] = 0;
        *(v256_u *)&local_130[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_130[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_130, 0, v1);
        v2 = *(uint32_u *)&g_14a9b3e94;
        if (v2 == 0) {
            v3 = 0;
            *(uint32_u *)a1 = v3;
            return;
        }
        v4 = *(ptr_u *)&g_14a9b3e98;
        v5 = (uint64_t)v2 << 4;
        for (;;) {
            v6 = (struct class_146600350 *)v4->f0x0_64;
            if (v6 == NULL) break;
            if ((uint8_t)sub_14519fae0(v6, local_130) != 0) break;
            if (v5 == 16) {
                v3 = 0;
                *(uint32_u *)a1 = v3;
                return;
            }
            v4 = (void *)v4 + 16;
            v5 = v5 - 16;
        }
        v3 = v4->f0x8_32;
        *(uint32_u *)a1 = v3;
    }
    return;
}
