#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144bdfc80.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/physics/physics_14033e6a0.h"
#include "americas/src/sub_story/game/text/text_1403dd5e0.h"
#include "americas/src/sub_story/game/peds/peds_140445590.h"
#include "americas/src/sub_story/game/vfx/vfx_141267370.h"
#include "americas/src/sub_story/game/vfx/vfx_141fc7af0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1428552d0.h"
#include "americas/src/sub_story/game/peds/peds_144bbc750.h"
#include "americas/src/sub_story/game/physics/physics_144fcd1c0.h"
#include "americas/src/sub_story/game/peds/peds_144fdec90.h"
#include "americas/src/sub_story/game/peds/peds_145049640.h"
#include "americas/src/sub_story/game/peds/peds_145168730.h"
#include "americas/src/sub_story/game/stats/stats_1457638a0.h"

void sub_144bdfc80(uint32_t a1, uint32_t a2)
{
    struct s_144bdfc80_32 *v1;
    struct s_144bdfc80_33 *v2;
    struct s_144bdfc80_34 *v3;
    uint32_t v4, v6;
    struct s_1403dd960_0 *v5;
    struct s_144bdfc80_35 *v7;
    struct s_144bbc750_0 *v8;

    v1 = (struct s_144bdfc80_32 *)sub_144fcd1c0(a1);
    if (v1 == NULL) {
        return;
    }
    if (v1->f0xcb_8 != 1) {
        return;
    }
    sub_14285ba10(v1, (uint8_t)a2);
    v2 = (struct s_144bdfc80_33 *)sub_145168730(a1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_144bdfc80_34 *)sub_144fdec90(v2->f0x38_64);
    if (v3 == NULL) {
        return;
    }
    v4 = v3->f0x9c_32;
    v5 = (struct s_1403dd960_0 *)sub_1403ddb40(v4);
    if (v5 != NULL) {
        sub_1457638a0(v5, (uint8_t)a2 ^ 1);
        v6 = v3->f0x9c_32;
    } else {
        v6 = v4;
    }
    v7 = (struct s_144bdfc80_35 *)sub_145049640(v6);
    if (v7 != NULL) {
        v8 = (struct s_144bbc750_0 *)v7->f0x20_64;
        if (v8 != NULL) {
            sub_144bbc750(v8, v7, (uint8_t)a2 ^ 1);
        }
    }
    sub_141267370(v3, 463, ((uint64_t)a2 & 0xffffffffffffff00) | ((uint8_t)a2 ^ 1)); return;
}
