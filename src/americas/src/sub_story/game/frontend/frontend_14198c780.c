#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14198c780.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007340.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_14047e480.h"
#include "americas/src/sub_story/game/frontend/frontend_1405902f0.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/control/control_1409f1ee0.h"
#include "americas/src/sub_story/game/control/control_1409f21f0.h"
#include "americas/src/sub_story/game/camera/camera_141b713d0.h"
#include "americas/src/sub_story/game/streaming/streaming_1422fd1e0.h"
#include "americas/src/sub_story/game/camera/camera_1450718b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1457efeb0.h"

void sub_14198c780(struct s_14198c7f0_0 *a1)
{
    struct s_14198c780_32 *v1;
    struct s_1422fd830_0 *v2;
    uint32_t v3;
    uint64_t v4;
    uint32_t local_18;
    uint32_t local_14;

    v1 = (struct s_14198c780_32 *)sub_14198c7f0(a1);
    if (v1 == NULL || v1->f0x4_32 != 6) {
        sub_14198c820(0); return;
    }
    v2 = *(ptr_u *)&g_149e24db8;
    sub_14047e790(v2, &local_18, v1->f0x8_32);
    v3 = v1->f0x14_32;
    if (__builtin_expect(!!(v3 != 0), 0)) {
        sub_14047e790(v2, &local_14, v3);
        v4 = local_14;
    } else {
        v4 = local_18;
    }
    sub_1457efeb0(v4); return;
}

void *sub_14198c7f0(struct s_14198c7f0_0 *a1)
{
    int32_t v1;

    v1 = a1->f0x30_32;
    return (void *)(v1 == -1 ? 0 : (v1 >= a1->f0x8_16 ? 0 : (uint64_t)(uint32_t)v1 * 24 + a1->f0x0_64));
}

void sub_14198c820(uint8_t a1)
{
    struct s_1450718c0_0 *v1;
    struct s_1409f21f0_1 *v2;

    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 != NULL) {
        v2 = (struct s_1409f21f0_1 *)sub_1450718b0(v1, a1);
        if (v2 != NULL) {
            sub_14198c850(v2); return;
        }
    }
    return;
}

uint64_t sub_14198c850(struct s_1409f21f0_1 *a1)
{
    void *v1;
    struct s_14198c850_32 *v2;
    uint32_t v3;
    uint8_t local_18[16];

    v1 = (void *)sub_1409f21f0(local_18, a1, 0xf264d14a);
    v2 = *(ptr_u *)&local_18[8];
    if (v2 != NULL) {
        v2->f0x18_8 = 0;
        sub_14198c890(v2);
        v1 = *(ptr_u *)local_18;
        v3 = atomic_add32((uint64_t)v1, 0xffffffff);
    }
    return (uint64_t)v1;
}

void sub_14198c890(struct s_14198c890_0 *a1)
{
    a1->f0x20_32 = 0xffffffff;
    a1->f0x24_16 = 256;
    return;
}
