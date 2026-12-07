#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141acabc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_1406ccf10.h"
#include "americas/src/sub_story/game/audio/audio_140addfd0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/peds/peds_14541a710.h"

void sub_141acabc0(struct s_141acabc0_0 *a1, struct s_141acabc0_1 *a2)
{
    struct s_141acabc0_32 *v1;
    struct s_141acac30_0 *v2;

    a1->f0xc_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x4_64 = 0;
    v1 = (struct s_141acabc0_32 *)sub_144da6540(a2->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_141acac30_0 *)v1->f0x10e8_64;
        if (v2 != NULL) {
            sub_141acac30(v2);
        }
    }
    sub_141acac40(a1);
    sub_14541a710(a2->f0x9c_32, (void *)a1 + 20, 0); return;
}

void sub_141acac30(struct s_141acac30_0 *a1)
{
    a1->f0x18_32 = 0x1ffff;
    a1->f0x2b_8 = 0;
    return;
}

void sub_141acac40(struct s_141acac40_0 *a1)
{
    uint8_t v1, v3;
    uint16_t v2;
    uint8_t local_c[4];

    v1 = a1->f0x10_8;
    if (v1 != 0) {
        v2 = a1->f0x12_16;
        v3 = a1->f0x11_8;
        *(uint8_t *)local_c = v1;
        *(uint8_t *)&local_c[1] = v3;
        *(uint16_u *)&local_c[2] = v2;
        ((int32_t (*)(FD_ANYARGS))sub_1406ccf10)(local_c, __noarg, (uint8_t)v2);
    }
    sub_140addfd0(*(uint64_u *)&g_14a9b3e18, 6, 0x6fa39f95);
    a1->f0x10_32 = 0;
    return;
}
