#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1455ca9e0.h"
#include "americas/src/sub_story/game/network/network_1441d6070.h"

int32_t sub_1455ca9e0(struct s_1455ca9e0_0 *a1)
{
    uint64_t rax;

    if (__builtin_expect(!!(a1 != NULL), 0)) {
        return sub_1441ddfb0((uint32_t)((rax & 0xffffffffffffff00) | a1->f0x40_8), a1->f0x44_32);
    }
    return 0;
}
