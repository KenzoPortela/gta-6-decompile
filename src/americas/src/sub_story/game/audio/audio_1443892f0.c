#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443892f0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/camera/camera_14001bbd0.h"
#include "americas/src/sub_story/game/audio/audio_140092e40.h"
#include "americas/src/sub_story/game/stats/stats_14505b0d0.h"
#include "americas/src/sub_story/game/peds/peds_1450b0d70.h"

int8_t sub_1443892f0(struct s_1443892f0_0 *a1, uint64_t a2)
{
    void *v1;
    uint32_t local_2c;

    v1 = *(ptr_u *)(*(uint64_u *)(*(uint64_u *)a1->f0x20_64 + 8) + 24);
    sub_140019da0(a1->f0x40_32, &local_2c);
    sub_140092f40((void *)a1 + 48, local_2c, v1);
    if ((uint8_t)sub_14505bd10(a1->f0x30_32, a1->f0x38_64) != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 38))(a1, a2)   != 0) {
            sub_1450b1cc0(a1, a2);
            return 1;
        }
    }
    return 0;
}
