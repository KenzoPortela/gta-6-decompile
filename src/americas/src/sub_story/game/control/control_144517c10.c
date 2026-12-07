#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_144517c10.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_1403d3dc0.h"
#include "americas/src/sub_story/game/control/control_1409e4c30.h"
#include "americas/src/sub_story/game/audio/audio_140a335f0.h"
#include "americas/src/sub_story/game/control/INPUT.h"

int32_t sub_144517c10(uint32_t a1)
{
    struct s_144517c10_32 *v1;
    uint32_t v2;
    struct s_144517c10_33 *v3;
    uint32_t local_c;

    v1 = (struct s_144517c10_32 *)sub_1409e4c30(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = (struct s_144517c10_33 *)sub_140a335f0(0);
        sub_140bb77e0(v3->f0x308_64, v3->f0x2a45_8, &local_c, v1->f0x2e8_16, v1->f0x2ea_8);
        v2 = local_c;
    }
    return v2;
}
