#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1428cb210.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"
#include "americas/src/sub_story/game/audio/audio_140048c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/renderer/renderer_140643cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_140968410.h"
#include "americas/src/sub_story/game/streaming/applyInheritance.h"
#include "americas/src/sub_story/game/control/control_145352350.h"

void sub_1428cb210(struct s_1428cb210_0 *a1, void *a2, uint8_t a3, uint64_t a4)
{
    struct s_14128ba10_0 *v1;
    void *v2, *v4;
    int32_t v3;
    uint8_t local_128[264];

    v1 = (struct s_14128ba10_0 *)sub_140643cd0();
    sub_14128ba10(v1, local_128, 256, a2, &g_14678d1bb, 0);
    a1->f0x114_8 = a3;
    if (a4 == 0) {
        a4 = sub_140968480(local_128, a3);
    }
    a1->f0x8_64 = a4;
    v2 = (void *)a1 + 16;
    sub_145352510(v2, local_128, 256);
    v3 = (uint32_t)strlen(v2);
    if (v3 >= 1) {
        v4 = v2 + (uint32_t)(v3 - 1);
        if (*(uint8_t *)v4 == 47) {
            *(uint8_t *)v4 = 0;
        }
    }
    return;
}
