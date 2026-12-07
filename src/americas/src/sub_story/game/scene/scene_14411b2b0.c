#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14411b2b0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405d1f50.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"

uint64_t sub_14411b2b0(uint64_t a1, uint32_t a2, uint32_t a3)
{
    uint64_t rax;
    uint64_t v1;
    uint8_t v2;
    struct s_14411b2b0_32 *v3;

    v1 = a1 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48) == 2;
    if (((a2 == 11) & v2) != 1) {
        v3 = (struct s_14411b2b0_32 *)((rax & 0xffffffffffffff00) | v2);
    } else {
        v3 = (struct s_14411b2b0_32 *)sub_144f1bf10(*(uint32_u *)(v1 + 156));
        if (v3 != NULL) {
            if (v3->f0x24_32 > a3) {
                return ((uint64_t (*)(FD_ANYARGS))sub_1405d24e0)((uint64_t)a3 * 192 + v3->f0x30_64, 1);
            }
        }
    }
    return   (uint64_t)v3;
}
