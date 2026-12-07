#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_143649f90.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/peds/peds_140c7d2b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

void *class_1464837f0__vf4(uint64_t a1, void *a2, struct s_143649f90_2 *a3)
{
    struct s_143649f90_33 *v1;
    void *v2;
    struct s_143649f90_34 *v3;

    v1 = (struct s_143649f90_33 *)sub_144f96a30(*(uint64_u *)(a3->f0x20_64 + 136));
    if (v1 != NULL) {
        v2 = (void *)v1->f0x10_64;
        if (v2 != NULL) {
            v3 = (struct s_143649f90_34 *)sub_140c7d2b0(v2);
            if (v3 != NULL) {
                sub_140019da0(v3->f0x10_32, a2);
                return a2;
            }
        }
    }
    *(uint32_u *)a2 = 0;
    return a2;
}
