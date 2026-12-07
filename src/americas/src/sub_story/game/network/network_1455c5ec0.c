#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1455c5ec0.h"
#include "americas/src/sub_story/game/audio/audio_14002d130.h"

int8_t sub_1455c5ec0(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1455c5ec0_32 *v2;

    if ((a2 & 0x40) != 0) {
        return 1;
    }
    v1 = a1 & 0xfffffffffffffff0;
    if (v1 != 0) {
        v2 = *(ptr_u *)(v1 + 56);
        if (v2 != NULL) {
            return v2->f0x156_8 == 1;
        }
    }
    return 0;
}
