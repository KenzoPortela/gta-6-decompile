#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144079550.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_140057650.h"
#include "americas/src/sub_story/game/physics/physics_1400f2190.h"
#include "americas/src/sub_story/game/physics/physics_144079490.h"
#include "americas/src/sub_story/game/peds/peds_144d9f880.h"
#include "americas/src/sub_story/game/audio/audio_144e95360.h"

int8_t sub_144079550(struct s_144079550_0 *a1, void *a2, struct s_144079550_2 *a3, uint64_t a4, uint8_t a5)
{
    uint8_t v1;
    void *v2;
    struct s_144079550_33 *v3, *v4;

    v1 = a5;
    if (a2 == NULL) {
        return 0;
    }
    v2 = (void *)sub_144e95f70(a1->f0x48_32, a1->f0x50_64, *(uint32_u *)a2);
    if (v1 == 0) {
        VCALL(a3, 2)(a3, a2, a4);
        return 1;
    }
    v3 = *(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 4696);
    v4 = (struct s_144079550_33 *)(v3 != NULL ? (uint64_t)v3 : (uint64_t)a1 + 104);
    if (v2 != NULL || ((uint32_t)v4->f0x10_64 & 0x40000) == 0) {
        if (v2 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_144d9f880(a3, v2) == 0) {
            return 0;
        }
    }
    VCALL(a3, 2)(a3, a2, a4);
    return 1;
}
