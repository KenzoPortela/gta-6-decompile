#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_1418ab780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/text/text_1401d63c0.h"
#include "americas/src/sub_story/game/audio/audio_1411a5670.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/control/control_14501bdd0.h"

void sub_1418ab780(struct s_1418ab780_0 *a1, void *a2)
{
    struct s_1418ab7f0_0 *v1;
    uint8_t local_38[32];

    sub_140004b40(&g_14ab77b98);
    v1 = (struct s_1418ab7f0_0 *)sub_14501bdd0(*(uint64_u *)&g_14ab77bd8, *(uint8_t *)&g_14ab7a315, a1->f0x0_16, a1->f0x2_8);
    if (v1 != NULL) {
        *(v256_u *)local_38 = *(v256_u *)a2;
        sub_1418ab7f0(v1, local_38);
    }
    sub_144d9dab0(&g_14ab77b98); return;
}

void sub_1418ab7f0(struct s_1418ab7f0_0 *a1, void *a2)
{
    uint32_t v1, v2, v3;
    void *v4, *v5;
    uint64_t v6;

    v1 = a1->f0x84_32;
    if (__builtin_expect(!!(v1 == a1->f0x80_32), 0)) {
        v2 = (v1 > 1 ? v1 >> 1 : 1) + v1;
        if (v2 < 3) {
            v3 = v1;
            v4 = (void *)a1 + 144;
        } else {
            v4 = (void *)sub_144d9c140(8, (uint64_t)v2 << 5);
            v3 = a1->f0x84_32;
        }
        if (v3 != 0) {
            memcpy(v4, a1->f0x88_64, (uint64_t)v3 << 5);
        }
        v5 = (void *)a1->f0x88_64;
        if (((v5 == NULL) | ((uint64_t)a1 + 144 == (uint64_t)v5)) == 0) {
            sub_144d9c130(v5);
        }
        a1->f0x88_64 = (uint64_t)v4;
        a1->f0x80_32 = v2;
        v6 = a1->f0x84_32;
    } else {
        v6 = v1;
        v4 = (void *)a1->f0x88_64;
    }
    a1->f0x84_32 = v6 + 1;
    *(v256_u *)(v4 + ((uint64_t)(uint32_t)v6 << 5)) = *(v256_u *)a2;
    return;
}
