#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1442b1820.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_1442b1770.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6450.h"

void *class_1465d05a0::vf11(void *a2, struct s_14004dc20_0 *a3)
{
    struct s_1442b1820_32 *v1;
    uint32_t v2;
    struct s_1442b1820_33 *v3;

    v1 = (struct s_1442b1820_32 *)sub_144e6ea00(a3, this->f0x18_32);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_1442b1820_33 *)sub_144e59150(v1->f0x9c_32);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v2 = *(uint32_u *)(((char *)(sub_144ef6450(v3->f0x15c_16))) + 4);
        }
    }
    *(uint32_u *)a2 = v2;
    return a2;
}
