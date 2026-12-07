#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14184dc80.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/peds/peds_1400c7c00.h"
#include "americas/src/sub_story/game/peds/peds_140bb3770.h"
#include "americas/src/sub_story/game/physics/physics_144da54f0.h"
#include "americas/src/sub_story/game/physics/physics_144db77b0.h"
#include "americas/src/sub_story/game/audio/audio_144eb0a10.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa950.h"

void sub_14184dc80(struct s_14184dc80_0 *a1, struct s_144da54f0_1 *a2)
{
    void *v1;
    struct s_144da54f0_0 *v2;
    struct s_14184dc80_32 *v3;
    struct s_14184dc80_33 *v4;
    uint64_t v5, v6;
    uint8_t local_28[16];

    sub_14184dd60(a1->f0x8_64);
    v1 = (void *)a1->f0x8_64;
    v2 = (struct s_144da54f0_0 *)sub_14184dcf0(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14184dc80_32 *)sub_144db7870(v1);
    v4 = (struct s_14184dc80_33 *)v3->f0x80_64;
    v5 = v3->f0xa8_64;
    if (__builtin_expect(!!(v4 == NULL), 0)) {
        v6 = 0;
    } else {
        v6 = v4->f0x40_64;
    }
    *(uint64_u *)local_28 = v6;
    *(uint64_u *)&local_28[8] = v5;
    sub_144da54f0(v2, a2, 0, local_28);
    return;
}

uint64_t sub_14184dcf0(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_14184dcf0_32 *v3;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 0, 0x7dac06da) != 0) {
                return sub_144eb0a10(v3->f0x20_32, v3->f0x28_64, 0x7dac06da, 0);
            }
        }
    }
    return 0;
}

void sub_14184dd60(void *a1)
{
    uint64_t v1;
    uint8_t v2;
    struct s_140bb3980_0 *v3;

    v1 = sub_144db7870(a1);
    v2 = *(uint8_t *)(v1 + *(uint8_t *)&g_149fee6b8 + 192);
    if (v2 != 255) {
        v3 = *(ptr_u *)(v1 + ((uint64_t)v2 << 3) + 16);
        if (v3 != NULL) {
            if ((uint8_t)sub_144ffb390(v3, 0, 0x7dac06da) == 0) {
                sub_140bb3980(v3, 0x7dac06da, 1, 1, 0, 0);
            }
        }
    }
    return;
}
