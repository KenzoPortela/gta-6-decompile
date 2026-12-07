#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14384a9f0.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"

int8_t sub_14384a9f0(uint32_t a1)
{
    struct s_14384a9f0_32 *v1;
    uint8_t v2;

    v1 = (struct s_14384a9f0_32 *)sub_144eb3780(a1);
    if (!(v1 == NULL || (v1->f0x10_8 & 0x81) == 0)) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
