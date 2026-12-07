#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efeb0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/control/control_1409f21f0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"

void sub_1457efeb0(uint32_t a1)
{
    struct s_1450718c0_0 *v1;
    struct s_1409f21f0_1 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1409f21f0_1 *)sub_1450718b0(v1, 0);
        if (v2 != NULL) {
            sub_1457efef0(v2, a1); return;
        }
    }
    return;
}

uint64_t sub_1457efef0(struct s_1409f21f0_1 *a1, uint32_t a2)
{
    void *v1;
    struct s_1457efef0_32 *v2;
    uint32_t v3;
    uint8_t local_20[16];

    v1 = (void *)sub_1409f21f0(local_20, a1, 0xf264d14a);
    v2 = *(ptr_u *)&local_20[8];
    if (v2 != NULL) {
        sub_1457eff40(v2, a2);
        v2->f0x18_8 = 1;
        v1 = *(ptr_u *)local_20;
        v3 = atomic_add32((uint64_t)v1, 0xffffffff);
    }
    return (uint64_t)v1;
}

void sub_1457eff40(struct s_1457eff40_0 *a1, uint32_t a2)
{
    a1->f0x20_32 = a2;
    a1->f0x24_16 = 257;
    return;
}
