#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c17260.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a3650.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1458ff540.h"

void sub_141c17260(struct s_1402a36e0_0 *a1, struct s_141c17260_1 *a2, uint32_t a3, uint64_t a4, uint32_t a5)
{
    struct s_1458ff540_0 *v1;
    uint32_t v2;
    uint64_t local_10;

    v1 = (struct s_1458ff540_0 *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = a5;
        if ((uint8_t)sub_1402a3650(a1, a3, v2, &local_10) != 0) {
            sub_1458ff540(v1, local_10);
        }
    }
    return;
}
