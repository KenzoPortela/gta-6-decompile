#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_142515670.h"
#include "americas/src/sub_story/game/vfx/vfx_141984030.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct s_142515670_16 *sub_142515670(void)
{
    struct s_142515670_16 *v1;

    v1 = (struct s_142515670_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(288, 16);
    if (v1 != NULL) {
        v1->f0x0_64 = 0;
        v1->f0x8_32 = 0;
        v1->f0x54_32 = 0;
        sub_141984030((void *)v1 + 96);
    }
    return v1;
}
