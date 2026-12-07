#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1420dcc10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e71260.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"

int8_t class_146621610::vf4(struct s_14004dc20_0 *a2)
{
    struct s_1420dcc10_32 *v1;
    struct s_1420dcc10_33 *v2;
    struct s_1420dcc10_34 *v3;
    void *v4;
    uint64_t v5;

    v1 = (struct s_1420dcc10_32 *)sub_144e6ea00(a2, this->f0x10_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1420dcc10_33 *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 != NULL) {
        v3 = (struct s_1420dcc10_34 *)sub_144e71260(v2->f0x1ea8_32, v2->f0x1eb0_64);
        if (v3 != NULL) {
            v4 = (void *)v3->f0x78_64;
            if (v4 != NULL) {
                v5 = sub_145272f60(((char *)(v4)) + 24, 1, 2);
                if ((uint8_t)v5 != 0) {
                    return 1;
                }
            }
        }
    }
    return 0;
}
