#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1427f1030.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/camera/camera_140440660.h"
#include "americas/src/sub_story/game/control/control_140c192b0.h"
#include "americas/src/sub_story/game/network/network_140e18c40.h"
#include "americas/src/sub_story/game/stats/stats_14220ca30.h"
#include "americas/src/sub_story/game/streaming/streaming_1422a69d0.h"
#include "americas/src/sub_story/game/audio/audio_142a85be0.h"

void sub_1427f1030(struct s_1427f1030_0 *a1, void *a2)
{
    struct s_140c1bba0_0 *v1;
    uint64_t v2;
    uint32_t v3;
    struct s_1427f10f0_0 *v4;
    uint8_t local_1d;
    uint32_t local_1c;

    sub_14220ecf0(&local_1d);
    if (*(uint8_t *)a2 != local_1d) {
        return;
    }
    v1 = *(ptr_u *)&g_14ab56e38;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)(sub_140c1bba0(v1) + 80);
    }
    sub_142a88010(a1, &local_1c, v2);
    v3 = local_1c;
    a1->f0x3f0_32 = v3;
    v4 = (struct s_1427f10f0_0 *)sub_142a85fb0(a1, v3);
    if (v4 != NULL) {
        sub_1427f10f0(v4); return;
    }
    return;
}

uint64_t sub_1427f10b0(struct s_142a85bf0_0 *a1, void *a2)
{
    uint64_t rax;
    uint8_t v1;
    uint64_t v2;
    uint8_t local_19;

    sub_14220ecf0(&local_19);
    v1 = *(uint8_t *)a2;
    v2 = (rax & 0xffffffffffffff00) | v1;
    if (v1 != local_19) {
        return v2;
    }
    return sub_142a884d0(a1, (void *)a1 + 1008);
}

void sub_1427f10f0(struct s_1427f10f0_0 *a1)
{
    uint32_t v1;
    struct s_140c1bb10_0 *v2;

    v1 = a1->f0x6c_32;
    v2 = (struct s_140c1bb10_0 *)sub_140c1a850(*(uint64_u *)&g_14999abd0, v1);
    if (v2 != NULL) {
        sub_140c1bb10(v2, 0x7e761cd8);
        a1->f0x6c_32 = v1;
    }
    return;
}
