#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144c9dee0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"

int8_t sub_144c9dee0(struct s_1451011c0_0 *a1)
{
    struct s_144c9dee0_32 *v1;
    uint8_t v2;
    uint64_t local_10;

    sub_1451011c0(a1, &local_10);
    v1 = (struct s_144c9dee0_32 *)local_10;
    if (v1 == NULL) {
        v2 = 1;
    } else {
        if ((v1->f0x20_8 & 1) != 0) {
            return sub_1448946f0(v1);
        }
        v2 = 0;
    }
    return v2;
}
