#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14201f260.h"
#include "americas/src/sub_story/game/script/script_1400c6d90.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"
#include "americas/src/sub_story/game/physics/physics_144fc59d0.h"

int32_t sub_14201f260(struct s_14201f260_0 *a1)
{
    if (a1->f0x68_64 == 0) {
        if ((uint8_t)sub_140c528f0((void *)a1 + 104, a1->f0x18_64, 25, 1) == 0) {
            return 0;
        }
    }
    return sub_144fc59d0((void *)a1 + 104);
}
