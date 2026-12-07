#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140c891e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_140072810.h"
#include "americas/src/sub_story/game/audio/audio_144e587b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144ed5a70.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

int8_t class_1464f7190::vf4(struct s_14004dc20_0 *a2)
{
    return sub_140c89200(((struct s_1400016d0_33 *)(sub_144e587b0(a2, this->f0x10_32))));
}

int8_t sub_140c89200(struct s_140c89200_0 *a1)
{
    struct s_140072980_0 *v1;
    uint64_t v2;
    struct s_140c89200_32 *v3;
    struct s_140c89200_33 *v4;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_140072980_0 *)sub_144f1bf10(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = sub_144ed5a70(a1, 9);
    if ((uint32_t)v2 == -1) {
        return 0;
    }
    v3 = (struct s_140c89200_32 *)sub_140072980(v1, (uint32_t)v2);
    v4 = (struct s_140c89200_33 *)sub_1400729e0(v1, (uint32_t)v2);
    if (v3 != NULL) {
        if ((v3->f0x5a_8 & 0x40) != 0 || (*(uint8_t *)(v3->f0x8_64 + 24) & 4) != 0) {
            return 1;
        }
    }
    if (v4 != NULL) {
        if ((v4->f0x5a_8 & 0x40) != 0) {
            return 1;
        }
        v4 = (struct s_140c89200_33 *)v4->f0x8_64;
        if ((v4->f0x18_8 & 4) != 0) {
            return 1;
        }
    }
    return 0;
}
