#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406d72a0.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"

uint64_t sub_1406d72a0(uint64_t a1, struct s_1406d72a0_1 *a2, uint32_t a3)
{
    struct s_1406d72a0_32 *v1;

    if (__builtin_expect(!!(a3 == 1), 1)) {
        return a2->f0x18_64;
    }
    if (a3 == 0) {
        v1 = (struct s_1406d72a0_32 *)a2->f0x20_64;
        if (v1 != NULL) {
            return v1->f0x30_8 == 3 ? (uint64_t)v1 : 0;
        }
    }
    return 0;
}
