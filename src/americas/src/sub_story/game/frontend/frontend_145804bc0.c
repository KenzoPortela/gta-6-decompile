#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145804bc0.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/audio/audio_14127aaa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1419f8470.h"

int32_t sub_145804bc0(struct s_145804bc0_0 *a1)
{
    uint8_t v1;
    uint32_t v2;
    uint64_t v3;

    v1 = a1->f0x4_8;
    v2 = a1->f0x0_32;
    v3 = sub_1419f8470(v2, v1);
    if ((uint8_t)v3 == 0) {
        return sub_14127aaa0(v2, v1);
    }
    return (v3 & 0xffffffffffffff00) | 1;
}
