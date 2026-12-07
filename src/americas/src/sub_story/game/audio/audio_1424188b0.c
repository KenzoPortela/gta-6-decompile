#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1424188b0.h"
#include "americas/src/sub_story/game/camera/camera_140088c70.h"
#include "americas/src/sub_story/game/audio/audio_14241cac0.h"

uint64_t sub_1424188b0(struct s_14241cac0_0 *a1, uint32_t a2, void *a3)
{
    uint64_t v1;
    uint8_t local_40[24];

    if (a2 == 0xc87f59f7) {
        *(uint64_u *)&local_40[16] = 0;
        sub_14241cac0(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)&local_40[16];
    } else if (a2 != 0xfde1558) {
        v1 = 0;
    } else {
        *(uint64_u *)local_40 = 0;
        sub_14241cac0(a1, local_40);
        *(uint32_u *)a3 = 17;
        v1 = *(uint64_u *)local_40;
    }
    return v1;
}
