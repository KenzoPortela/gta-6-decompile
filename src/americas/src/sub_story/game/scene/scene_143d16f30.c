#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_143d16f30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/peds/peds_144edc640.h"
#include "americas/src/sub_story/game/peds/peds_144edc6e0.h"

int8_t sub_143d16f30(uint64_t a1)
{
    void *v1, *v2;
    struct s_143d16f30_32 *v3;
    uint64_t v4;
    uint8_t v5;

    v1 = (void *)(a1 & 0xfffffffffffffff0);
    v2 = v1 + 238;
    if ((*(uint8_t *)v2 & 0x40) != 0) {
        v3 = (struct s_143d16f30_32 *)sub_144edc640(*(uint32_u *)(v1 + 156));
        if (v3 != NULL) {
            v4 = sub_144edc6e0(v3->f0x1c_32, 1);
            if ((uint8_t)v4 != 0) {
                return 1;
            }
        }
        VCALL(v1, 102)(v1, 1);
        v5 = (*(uint8_t *)v2 & 0x40) >> 6;
    } else {
        v5 = 0;
    }
    return v5;
}
