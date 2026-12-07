#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1402bc230.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/network/network_140283d30.h"
#include "americas/src/sub_story/game/control/control_1402bcb50.h"
#include "americas/src/sub_story/game/audio/audio_141559690.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d410.h"
#include "americas/src/sub_story/game/frontend/frontend_141b1d420.h"

void sub_1402bc230(struct s_1402bc230_0 *a1, uint32_t a2)
{
    struct s_1402bf270_16 *v1;
    uint8_t local_40[40];

    sub_141b1d420(local_40, a2, (void *)a1 + 200);
    v1 = (struct s_1402bf270_16 *)sub_1402bf270(local_40);
    while (v1 != NULL) {
        sub_141559690(v1, a1->f0x88_64);
        v1 = (struct s_1402bf270_16 *)sub_1402bf270(local_40);
    }
    sub_141b1d410(*(uint64_u *)&local_40[8], *(uint64_u *)&local_40[32]);
    return;
}
