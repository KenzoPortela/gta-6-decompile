#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1450261f0.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"

int8_t sub_1450261f0(struct s_1450261f0_0 *a1, uint32_t a2, uint8_t a3)
{
    struct s_1450261f0_0 *v1;

    for (;;) {
        v1 = (struct s_1450261f0_0 *)a1->f0x4a0_64;
        if (v1 != NULL) {
            a1 = v1;
        } else {
            break;
        }
    }
    return (*(uint8_t *)(a1->f0x1c8_64 + (uint64_t)a2 * 6 + 5) & a3) != 0;
}
