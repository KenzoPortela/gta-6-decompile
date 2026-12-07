#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_14364aa90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/frontend/frontend_141fedd80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_146483760__vf4(uint64_t a1, void *a2, struct s_14364aa90_2 *a3)
{
    struct s_14364aa90_33 *v1;
    uint32_t v2;
    void *v3;
    struct s_14364aa90_34 *v4;

    v1 = (struct s_14364aa90_33 *)sub_144f96a30(*(uint64_u *)(a3->f0x20_64 + 136));
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (void *)v1->f0x10_64;
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = (struct s_14364aa90_34 *)sub_141fedd80(v3);
            if (v4 == NULL) {
                v2 = 0;
            } else {
                v2 = v4->f0x10_32;
            }
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
