#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144c544d0.h"
#include "americas/src/sub_story/game/audio/audio_1400699b0.h"
#include "americas/src/sub_story/game/control/control_1421478c0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"

void sub_144c544d0(struct s_144c544d0_0 *a1)
{
    struct s_144c544d0_32 *v1;
    uint64_t local_10;

    if ((a1->f0x88_8 & 8) != 0) {
        sub_145227d00((void *)a1 + 80, &local_10);
        v1 = (struct s_144c544d0_32 *)local_10;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 17))(v1)   != 0) {
            v1->f0x315_8 = 1;
        }
    }
    return;
}
