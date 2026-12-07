#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_1410ff650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"

void sub_1410ff650(uint32_t a1)
{
    struct s_1410ff650_32 *v1;

    v1 = (struct s_1410ff650_32 *)sub_144f99170(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x19d4_8 = v1->f0x19d4_8 | 4;
    return;
}
