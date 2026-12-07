#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142effad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142effad0_16 *sub_142effad0(void)
{
    struct s_142effad0_16 *v1;

    v1 = (struct s_142effad0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(296, 8);
    if (v1 != NULL) {
        v1->f0x80_32 = 0;
        *(v256_u *)((void *)v1 + 96) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 64) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 136) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 168) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 200) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 232) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 264) = v256(0, 0, 0, 0);
    }
    return v1;
}
