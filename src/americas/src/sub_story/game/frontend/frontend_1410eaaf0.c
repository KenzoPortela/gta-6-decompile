#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1410eaaf0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/audio/audio_14092db00.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

void *sub_1410eaaf0(struct s_1410eaaf0_0 *a1, void *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint8_t a6)
{
    uint8_t v1;
    uint32_t v2, v3;
    struct s_1410eaaf0_32 *v4;
    uint64_t v5;
    struct s_1410eaaf0_33 *v6;
    struct s_1410eaaf0_34 *v7;

    v1 = a6;
    v2 = a5;
    v3 = a1->f0x9c_32;
    v4 = (struct s_1410eaaf0_32 *)sub_144eb3780(v3);
    if (v4 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_14092e5c0(v4->f0x8_64, a4) == 0) {
        return NULL;
    }
    v5 = sub_1450e1760(sub_1450e1790(a1, a4), a3, v2);
    v6 = (struct s_1410eaaf0_33 *)sub_1410eabc0(v3, (uint32_t)v5, a2, 0);
    if (v6 == NULL) {
        return NULL;
    }
    v7 = (struct s_1410eaaf0_34 *)sub_144dd7540(v6->f0x9c_32);
    if (((v7 != NULL) & v1) != 1) {
        return v7 == NULL ? (void *)v7 : (void *)v6;
    }
    if ((uint8_t)sub_144e2e1d0(v7->f0x4e0_32) == 0) {
        return (void *)v6;
    }
    if (v7->f0x588_64 == (uint64_t)a2) {
        return (void *)v6;
    }
    return NULL;
}
