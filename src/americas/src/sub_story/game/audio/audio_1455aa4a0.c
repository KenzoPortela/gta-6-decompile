#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455aa4a0.h"
#include "americas/src/sub_story/game/system/system_1400187b0.h"

void *sub_1455aa4a0(uint64_t a1, uint64_t a2, struct s_1455aa4a0_2 *a3)
{
    uint64_t v1;

    v1 = (uint64_t)a3 + (a3->f0x4_32 & 0xfffffffe) + 16;
    if (__builtin_expect(!!(v1 >= a1 + a2), 1)) {
        return NULL;
    }
    return (void *)v1;
}
