#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143727e20.h"
#include "americas/src/sub_story/game/audio/audio_14128ddb0.h"

int8_t class_1464f2030__vf11(uint64_t a1, uint64_t a2, void *a3)
{
    struct s_143727e20_32 *v1;
    uint8_t v2;

    v1 = (struct s_143727e20_32 *)VCALL(a3, 39)(a3);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = (v1->f0x15b0_8 & 4) >> 2;
    }
    return v2;
}
