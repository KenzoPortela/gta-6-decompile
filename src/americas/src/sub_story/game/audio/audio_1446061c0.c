#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1446061c0.h"
#include "americas/src/sub_story/game/renderer/renderer_143747b00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96b80.h"

uint64_t class_14664f1b0__vf4(void)
{
    struct s_1446061c0_32 *v1;
    struct s_1446061c0_33 *v2;
    uint32_t v3;

    v1 = (struct s_1446061c0_32 *)sub_144f96b80();
    if (v1 != NULL) {
        v2 = (struct s_1446061c0_33 *)v1->f0x20_64;
        if (v2 != NULL) {
            v3 = movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(v2->f0x3b8_64 + 32)));
            return ((uint64_t)v3 & 0xffffffffffffff00) | (uint8_t)((~(uint8_t)v3 & 7) != 0);
        }
    }
    return 0;
}
