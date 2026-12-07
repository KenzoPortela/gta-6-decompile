#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_143d52610.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/network/network_14149a140.h"
#include "americas/src/sub_story/game/network/network_141a52150.h"
#include "americas/src/sub_story/game/script/script_141bde350.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/peds/peds_1458c5420.h"

void sub_143d52610(struct s_143d52610_0 *a1, int32_t a2)
{
    sub_143d52630(a1, (uint32_t)*(int16_u *)(*(uint64_u *)*(uint64_u *)(a1->f0x20_64 + 248) + ((int64_t)a2 << 1))); return;
}

void sub_143d52630(struct s_143d52630_0 *a1, uint32_t a2)
{
    uint32_t v1, v3;
    void *v2;
    uint64_t v4, v6;
    struct s_14149a140_0 *v5;

    v1 = a1->f0x9c_32;
    v2 = (void *)sub_144f1bf10(v1);
    if (v2 == NULL) {
        v3 = v1;
    } else {
        v4 = sub_141a528a0(*(uint64_u *)(a1->f0x20_64 + 248), a2, 0, 629);
        if ((uint32_t)(v4 - 81) > 13) {
            v3 = v1;
        } else {
            sub_141bde350(v2, (uint32_t)v4);
            v3 = a1->f0x9c_32;
        }
    }
    v5 = *(ptr_u *)(sub_144e25990(v3) + 24);
    v6 = sub_144e25cf0(v5, a2);
    if ((uint16_t)v6 != 0xffff) {
        sub_14149a140(v5, (uint32_t)v6, (__clobbered_r8 & 0xffffffffffffff00) | 1);
        sub_1458c5540(a1, (uint16_t)v6); return;
    }
    return;
}
