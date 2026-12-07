#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_144aa6980.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1411ffb00.h"

int8_t sub_144aa6980(uint32_t a1)
{
    struct s_144aa6980_32 *v1;
    uint8_t v2;
    struct s_144aa6980_33 *v3;

    v1 = (struct s_144aa6980_32 *)sub_1411ffe60(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144aa6980_33 *)v1->f0x10_64;
        v2 = v3->f0x30_32 == 4;
    }
    return v2;
}
