#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1439885e0.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"

int8_t sub_1439885e0(uint64_t a1)
{
    struct s_1439885e0_32 *v1;

    v1 = *(ptr_u *)((a1 & 0xfffffffffffffff0) + 32);
    if (v1 != NULL) {
        if (v1->f0x1c8_32 == 4) {
            return 1;
        }
    }
    return 0;
}
