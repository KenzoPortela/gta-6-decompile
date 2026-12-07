#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ebf600.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_1427a6fc0.h"
#include "americas/src/sub_story/game/audio/audio_144e68080.h"
#include "americas/src/sub_story/game/audio/audio_144e68150.h"

int8_t sub_144ebf600(struct s_144ebf600_0 *a1, uint8_t a2)
{
    struct s_144ebf600_33 *v1;

    if (a1 == NULL || (*(uint32_u *)(a1->f0x20_64 + 1032) & 0x4000080) != 0) {
        return 0;
    }
    v1 = (struct s_144ebf600_33 *)sub_144e68150(a1->f0x9c_32);
    if (v1 != NULL) {
        v1 = (struct s_144ebf600_33 *)sub_140049790(v1->f0x324_32, v1->f0x328_64, 0xbc96a7e5);
        if ((uint8_t)(uint64_t)v1 != 0) {
            return 0;
        }
    }
    if (a2 != 0) {
        v1 = (struct s_144ebf600_33 *)sub_144e68080(a1);
        if ((uint8_t)(uint64_t)v1 == 0) {
            return 0;
        }
    }
    return 1;
}
