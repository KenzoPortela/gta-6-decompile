#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140e0e360.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/scene/scene_140070440.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/streaming/streaming_140609a20.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

void sub_140e0e360(struct s_140e0e410_1 *a1, void *a2, uint64_t a3)
{
    uint8_t local_120[258];

    *(uint32_u *)a2 = 0;
    if (a1 != NULL) {
        *(uint16_u *)local_120 = 0;
        *(uint8_t *)&local_120[2] = 1;
        *(v256_u *)&local_120[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_120[72] = 0;
        *(v256_u *)&local_120[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_120[112] = 0;
        *(v256_u *)&local_120[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_120[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_120, 0, a3);
        sub_144ed0120(local_120, 1, *(uint64_u *)&g_14ab56e38);
        sub_140e0e410(local_120, a1, a2);
    }
    return;
}

void sub_140e0e410(struct s_144e6e530_1 *a1, struct s_140e0e410_1 *a2, void *a3)
{
    uint16_t v1, v4;
    uint64_t v2, v3, v5;
    struct class_146600350 *v6;

    *(uint32_u *)a3 = 0;
    *(uint32_u *)a3 = a2->f0x0_32;
    v1 = a2->f0x10_16;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = 0;
    v4 = v1;
    do {
        v5 = a2->f0x8_64 + v2;
        v6 = *(ptr_u *)(v5 + 8);
        if (v6 == NULL) goto continue_b5;
        if (__builtin_expect(!!((uint8_t)sub_14519fae0(v6, a1) != 0), 0)) {
            *(uint32_u *)a3 = *(uint32_u *)v5;
            break;
        }
        v4 = a2->f0x10_16;
    continue_b5:
        v3 = v3 + 1;
        v2 = v2 + 16;
    } while (v3 < v4);
    return;
}
