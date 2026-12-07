#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140f31860.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/system/system_140f318a0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"

struct s_140001440_32 *class_1465d7d90::vf1(struct s_14004dc20_0 *a2)
{
    struct s_140f31860_16 *v1;

    v1 = (struct s_140f31860_16 *)sub_144e6ea00(a2, 0);
    if (v1 == NULL) {
        return v1;
    }
    return ((struct s_140001440_32 *)(sub_140f318a0(v1->f0x9c_32, this->f0x10_32)));
}
