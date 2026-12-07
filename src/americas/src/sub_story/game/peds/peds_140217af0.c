#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140217af0.h"
#include "americas/src/sub_story/game/peds/peds_144ed5c20.h"
#include "americas/src/sub_story/game/physics/physics_1453c4a80.h"

int32_t sub_140217af0(uint64_t a1, uint32_t a2)
{
    struct s_140217af0_32 *v1;

    v1 = (struct s_140217af0_32 *)sub_144ed5c20(a1 & 0xfffffffffffffff0);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1453c5110(v1->f0x3c_32, v1->f0x40_64, a2);
}
