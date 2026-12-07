#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1458f6460.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"

int8_t sub_1458f6460(uint64_t a1, uint8_t a2)
{
    uint64_t v1;
    struct s_1458f6460_32 *v2;

    if ((a2 & 1) != 0) {
        v1 = a1 & 0xfffffffffffffff0;
        if (v1 != 0) {
            v2 = *(ptr_u *)(v1 + 32);
            if (v2 != NULL) {
                return v2->f0x60_64 == 0xb93e52d4dd9036ff;
            }
        }
    }
    return 0;
}
