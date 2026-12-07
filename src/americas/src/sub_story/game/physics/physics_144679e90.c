#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144679e90.h"
#include "americas/src/sub_story/game/camera/camera_140b971c0.h"
#include "americas/src/sub_story/game/peds/peds_1427866b0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

void sub_144679e90(uint32_t a1)
{
    struct s_144679e90_32 *v1;

    v1 = (struct s_144679e90_32 *)sub_14526f780(a1);
    if (v1 == NULL) {
        return;
    }
    v1->f0x15cc_8 = v1->f0x15cc_8 & 0xfd;
    sub_1427866b0((void *)v1 + 7024); return;
}
