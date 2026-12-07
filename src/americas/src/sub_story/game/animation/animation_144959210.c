#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144959210.h"
#include "americas/src/sub_story/game/audio/audio_1411b29b0.h"

int8_t sub_144959210(struct s_144959210_0 *a1)
{
    uint64_t rax;
    uint32_t v1, v2;
    uint16_t v3;
    int32_t v4;

    if (a1->f0x10_16 == 0) {
        return 1;
    }
    v1 = 0;
    do {
        v2 = *(uint32_u *)(a1->f0x8_64 + ((uint64_t)v1 << 4));
        if (v2 != 0xf75380f0 && v2 != 0x3380744a) {
            return 0;
        }
        v3 = a1->f0x10_16;
        v4 = v1 + 1;
        if (v4 < v3) {
            v1 = v4;
        } else {
            v1 = 0;
            a1 = NULL;
        }
    } while (v1 != 0 || a1 != NULL);
    rax = v3;
    return 1;
}
