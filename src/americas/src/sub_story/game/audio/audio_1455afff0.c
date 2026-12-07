#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455afff0.h"
#include "americas/src/sub_story/game/scene/scene_140fdd7d0.h"

void sub_1455afff0(struct s_1455afff0_0 *a1, uint8_t a2, uint64_t a3)
{
    uint32_t v1, v5;
    uint64_t v2;
    uint8_t v3;
    bool v4;

    v1 = (a3 & 0xffffffffffffff00) | a1->f0xce_8;
    for (;;) {
        if ((uint8_t)v1 >= a2) break;
        v2 = v1;
        v3 = atomic_cas8((uint64_t)&a1->f0xce_8, (uint8_t)v1, a2);
        v4 = (uint8_t)v1 == v3;
        v5 = v4 ? v2 : (v2 & 0xffffffffffffff00) | v3;
        if ((uint8_t)v1 == (uint8_t)v5) break;
        v1 = v5;
    }
    return;
}
