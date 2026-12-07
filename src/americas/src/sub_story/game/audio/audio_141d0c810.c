#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141d0c810.h"
#include "americas/src/sub_story/game/network/network_140005030.h"

struct s_141d0c810_0 *sub_141d0c810(struct s_141d0c810_0 *a1)
{
    uint64_t v1;

    a1->f0x0_32 = 0;
    a1->f0x4_32 = 0;
    v1 = 513;
    do {
        *(uint32_u *)((void *)a1 + (v1 << 2) - 2044) = v1 - 513;
        *(uint64_u *)((void *)a1 + (v1 << 3)) = 0;
        v1 = v1 + 1;
    } while (v1 != 1537);
    return a1;
}
