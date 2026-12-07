#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1420294f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

void *sub_1420294f0(uint32_t a1, uint8_t a2)
{
    struct s_1420294f0_32 *v1;
    struct s_1420294f0_33 *v2;
    void *v3;
    uint32_t v4, v5, v6, v7, v8, v9;

    v1 = (struct s_1420294f0_32 *)sub_144eb3750(a1);
    if (v1 != NULL) {
        if (a2 == 0) {
            return (void *)v1;
        }
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return (void *)v1;
        }
        v2 = (struct s_1420294f0_33 *)sub_144eb3780(a1);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (void *)v2 + 64;
    } else {
        v2 = (struct s_1420294f0_33 *)sub_144eb3780(a1);
        if (v2 == NULL) {
            return NULL;
        }
        v3 = (void *)v2 + 64;
        if (a2 == 0) {
            v4 = (uint32_t)sub_144db6280(v2->f0x8_64);
            v5 = v4 + (v4 == 0);
            v6 = 1;
            do {
                if (v5 == v6) {
                    return NULL;
                }
                v1 = (struct s_1420294f0_32 *)sub_144db6390(v3, v6);
                v6 = v6 + 1;
            } while (v1 == NULL);
            return (void *)v1;
        }
    }
    v7 = (uint32_t)sub_144db6280(v2->f0x8_64);
    v8 = v7 + (v7 == 0);
    v9 = 1;
    for (;;) {
        if (v8 == v9) {
            return NULL;
        }
        v1 = (struct s_1420294f0_32 *)sub_144db6390(v3, v9);
        if (v1 == NULL) goto continue_1420295b1;
        if ((uint8_t)sub_144e238f0(v1->f0x9c_32) != 0) {
            return (void *)v1;
        }
    continue_1420295b1:
        v9 = v9 + 1;
    }
}
