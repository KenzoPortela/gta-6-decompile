#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dfb240.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/audio/audio_14031fd40.h"
#include "americas/src/sub_story/game/audio/audio_1404fa0b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a2a120.h"
#include "americas/src/sub_story/game/audio/audio_141036930.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/vfx/vfx_141aef3f0.h"
#include "americas/src/sub_story/game/peds/peds_144dad4b0.h"

uint64_t sub_141dfb240(void)
{
    uint64_t v1, v5;
    uint8_t v2;
    struct s_141dfb240_32 *v3;
    struct s_141dfb240_33 *v4;

    v1 = sub_144db2ba0(&g_14aa36950);
    v2 = *(uint8_t *)&g_14ab75f30;
    *(uint8_t *)(g_14aa3ee52 + (uint8_t)v1) = 255;
    *(uint8_t *)&g_14aa3fc40 = v2;
    v3 = (struct s_141dfb240_32 *)sub_144db2b70(&g_14aa36950, 0);
    if (!(*(float_u *)&g_14ab74cc0 > 1e-5f)) {
        VCALL(v3, 1)(v3);
    } else {
        sub_1404fad10(v3, &g_14ab73c40);
        if (*(uint8_t *)&g_14ab75f2e == 0) {
            *(uint8_t *)(g_14aa3ee52 + (uint8_t)sub_144db2ba0(&g_14aa36950)) = 0;
        }
    }
    v4 = (struct s_141dfb240_33 *)sub_144db2b70(&g_14aa36950, 1);
    if (!(*(float_u *)&g_14ab75d70 > 1e-5f)) {
        return VCALL(v4, 1)(v4);
    }
    v5 = sub_1404fad10(v4, &g_14ab74cf0);
    if (*(uint8_t *)&g_14ab75f2e == 1) {
        v5 = (uint8_t)sub_144db2ba0(&g_14aa36950);
        *(uint8_t *)(g_14aa3ee52 + v5) = 1;
    }
    return v5;
}
