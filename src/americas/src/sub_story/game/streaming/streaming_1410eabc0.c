#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410eabc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_1451edd10.h"
#include "americas/src/sub_story/game/renderer/renderer_14528e1d0.h"
#include "americas/src/sub_story/game/peds/peds_1453b2fd0.h"

void *sub_1410eabc0(uint32_t a1, uint32_t a2, void *a3, uint8_t a4)
{
    struct s_1410eabc0_32 *v1;
    struct s_1410eabc0_33 *v2, *v6;
    uint8_t v3;
    uint64_t v4;
    struct s_1410eabc0_34 *v5;

    v1 = (struct s_1410eabc0_32 *)sub_144eb3780(a1);
    if (v1 == NULL) {
        return NULL;
    }
    if ((uint8_t)sub_1451edeb0(v1->f0x8_64, a2) == 0) {
        return NULL;
    }
    v2 = (struct s_1410eabc0_33 *)sub_144db6390((void *)v1 + 64, a2);
    v3 = v2 == NULL;
    if (((a4 ^ 1) | v3) == 0) {
        v4 = sub_1453b2fd0(v2->f0x9c_32, 0, 0);
    } else {
        v4 = 0;
    }
    if ((v3 | (uint8_t)v4) == 1) {
        v5 = (struct s_1410eabc0_34 *)sub_14528e870((void *)v1 + 280, a2);
        if (v5 != NULL) {
            v6 = (struct s_1410eabc0_33 *)v5->f0x10_64;
            v2 = v6 != NULL ? v6 : v2;
        }
    }
    return v2 != a3 ? (void *)v2 : NULL;
}
