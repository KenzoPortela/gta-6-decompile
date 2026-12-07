#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14133db90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1401272f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_1406f88e0.h"
#include "americas/src/sub_story/game/scene/scene_141014620.h"
#include "americas/src/sub_story/game/streaming/streaming_141556be0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void sub_14133db90(struct s_14133db90_0 *a1)
{
    struct s_14133db90_32 *v1;
    void *v2;
    struct s_14133dc60_0 *v3;
    struct s_14133db90_33 *v4;

    v1 = (struct s_14133db90_32 *)sub_141014680(a1->f0xa8_64);
    if (v1 == NULL) {
        return;
    }
    v2 = (void *)sub_144dd30b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_14133dc60_0 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xf48be66a);
    if (v3 != NULL) {
        sub_14133dc60(v3, a1->f0x5c_32);
    }
    v4 = (struct s_14133db90_33 *)sub_144dd9c70(VCALL(v2, 44)(v2), 0xe41402ca);
    if (v4 != NULL) {
        v4->f0x2a8_32 = *(uint32_u *)&g_14abbef40;
        sub_14133dc30(v4->f0x218_64); return;
    }
    return;
}

void sub_14133dc30(void *a1)
{
    uint8_t local_1;

    if (a1 != NULL) {
        local_1 = 1;
        sub_1401272f0(a1 + 16);
    }
    return;
}

void sub_14133dc60(struct s_14133dc60_0 *a1, uint128_t a2)
{
    sub_141556be0(a1);
    sub_1406f8ab0(a1->f0x40_64, 0xff072e72, a2); return;
}
