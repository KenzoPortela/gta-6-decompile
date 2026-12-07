#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_140488dc0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/animation/animation_145218bf0.h"
#include "americas/src/sub_story/game/audio/audio_145266e80.h"

void sub_140488dc0(struct s_144e25680_0 *a1, uint32_t a2)
{
    sub_140488de0(a1, a2, 0); return;
}

void sub_140488dd0(struct s_144e25680_0 *a1, uint32_t a2, uint64_t a3)
{
    sub_140488de0(a1, a2, (a3 & 0xffffffffffffff00) | 1); return;
}

void sub_140488de0(struct s_144e25680_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t local_48[33];

    v1 = (void *)sub_144e258f0(a1);
    if (v1 != NULL) {
        VCALL(v1, 138)(v1, 0, 0, 0, 0, 0);
    }
    *(uint128_t *)local_48 = 0;
    *(uint32_u *)&local_48[16] = 0xffffffff;
    *(uint8_t *)&local_48[32] = 0;
    if ((uint8_t)sub_144e25680(a1, a2, local_48) != 0 && *(uint8_t *)&local_48[32] == 0) {
        if ((uint8_t)sub_145266e90(a1, a2) != 0) {
            sub_145218bf0(a1);
            sub_140488e90(*(uint64_u *)local_48, *(uint32_u *)&local_48[16], ((uint64_t)a3 & 0xffffffffffffff00) | ((uint8_t)a3 ^ 1), 1); return;
        }
    }
    return;
}

void sub_140488e90(struct s_144e25a70_0 *a1, int32_t a2, uint32_t a3, uint8_t a4)
{
    struct s_140489190_0 *v1;
    uint64_t v2;

    if (a2 != -1) {
        v1 = (struct s_140489190_0 *)sub_144e25a70(a1, (uint32_t)a2);
        v2 = sub_144e25cf0(v1, (uint32_t)a2);
        sub_140489190(v1, (uint16_t)v2, a3, (__clobbered_r9 & 0xffffffffffffff00) | 2, 1, a4);
    }
    return;
}
