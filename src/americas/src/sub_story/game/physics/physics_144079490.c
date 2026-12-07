#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"

int8_t sub_144079490(struct s_144079490_0 *a1, void *a2, struct s_144079490_2 *a3, void *a4, uint8_t a5)
{
    uint8_t v1;
    void *v2, *v4;
    uint64_t v3;
    struct s_144079490_33 *v5, *v6;

    v1 = a5;
    if (a2 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)a2;
    if (v2 == NULL) {
        v3 = a3->f0x68_32;
    } else {
        v3 = (uint32_t)sub_144fc1290(30, v2);
    }
    v4 = (void *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, v3);
    if (v1 == 0) {
        VCALL(a3, 3)(a3, a2, a4);
        return 1;
    }
    v5 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v6 = (struct s_144079490_33 *)(v5 != NULL ? (uint64_t)v5 : (uint64_t)a1 + 104);
    if (v4 != NULL || ((uint32_t)v6->f0x10_64 & 0x40000) == 0) {
        if (v4 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144d9f880(a3, v4) == 0) {
            return 0;
        }
    }
    VCALL(a3, 3)(a3, a2, a4);
    return 1;
}
