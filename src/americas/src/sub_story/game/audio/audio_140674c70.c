#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140674c70.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/physics/physics_140674cd0.h"

int32_t sub_140674c70(struct s_140674c70_0 *a1)
{
    uint64_t rsi;
    uint32_t v1;
    struct s_140674c70_32 *v2;

    v1 = (rsi & 0xffffffffffffff00) | 1;
    if (((uint32_t)a1->f0x18_16 & 0x131) != 0 || a1->f0x6c_32 != 0 || a1->f0x5c_32 != 0 || a1->f0x7c_32 != 0) {
        return v1;
    }
    v2 = (struct s_140674c70_32 *)a1->f0x40_64;
    if (v2 != NULL) {
        if ((uint8_t)sub_140674cd0(v2->f0x7d0_32, v2->f0x7d8_64, 0) != 0 || v2->f0x34_32 != 0) {
            return v1;
        }
    }
    return 0;
}
