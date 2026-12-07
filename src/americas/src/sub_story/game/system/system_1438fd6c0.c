#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_1438fd6c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/renderer/renderer_140678010.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"

int32_t sub_1438fd6c0(struct s_144e25680_0 *a1, int32_t a2)
{
    struct s_1438fd6c0_32 *v1;
    uint64_t v2;
    uint8_t local_28[33];

    *(uint128_t *)local_28 = 0;
    *(uint32_u *)&local_28[16] = 0xffffffff;
    *(uint64_u *)&local_28[24] = 0xffffffff00000000;
    *(uint8_t *)&local_28[32] = 0;
    if ((uint8_t)sub_144e25680(a1, (uint32_t)a2, local_28) == 0 || *(uint8_t *)&local_28[32] != 0) {
        return 0;
    }
    v1 = (struct s_1438fd6c0_32 *)sub_144e26140(local_28);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (__clobbered_rcx & 0xffffffffffffff00) | v1->f0x1ac_8;
    }
    return sub_140679860(v2);
}
