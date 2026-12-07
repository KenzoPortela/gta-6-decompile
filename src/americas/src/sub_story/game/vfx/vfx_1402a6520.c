#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/camera/camera_140445690.h"
#include "americas/src/sub_story/game/audio/audio_144ef36c0.h"
#include "americas/src/sub_story/game/network/network_14512aea0.h"

uint64_t sub_1402a6520(struct s_144ef3fe0_0 *a1, struct s_1402a6520_1 *a2, uint32_t a3)
{
    uint8_t v1;
    uint64_t v2, v3;
    uint8_t local_38[16];

    *(uint128_t *)local_38 = 0;
    if (a3 == 2) {
        v1 = 0;
    } else if (a3 != 1) {
        v1 = 1;
    } else if ((uint8_t)sub_144ef4040(a1) != 0) {
        v1 = 1;
    } else {
        v1 = (uint8_t)sub_144ef3fe0(a1);
    }
    sub_14512aea0(a1, local_38, 2);
    v2 = *(uint64_u *)local_38;
    if (((v2 != 0) | v1) == 0) {
        sub_140445690(a1, local_38);
        v2 = *(uint64_u *)local_38;
    }
    v3 = *(uint64_u *)&local_38[8];
    a2->f0x0_32 = v2;
    a2->f0x4_32 = (uint32_t)(v2 >> 32);
    a2->f0x8_32 = v3;
    a2->f0xc_32 = (uint32_t)(v3 >> 32);
    return v2;
}
