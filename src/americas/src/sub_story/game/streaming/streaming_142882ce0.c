#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142882ce0.h"
#include "americas/src/sub_story/game/renderer/renderer_141fd21f0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142882ce0_16 *sub_142882ce0(void)
{
    struct s_142882ce0_16 *v1;

    v1 = (struct s_142882ce0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0;
        v1->f0x10_32 = 0;
        v1->f0x18_64 = 0;
        v1->f0x20_32 = 0;
        *(uint64_u *)((void *)v1 + 40) = 0x200000001;
        *(uint64_u *)((void *)v1 + 48) = 0x800000004;
    }
    return v1;
}
