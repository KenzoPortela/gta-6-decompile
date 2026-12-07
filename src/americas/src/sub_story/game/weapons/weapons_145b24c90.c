#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145b24c90.h"
#include "americas/src/sub_story/game/audio/audio_14067a9d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145b24c90(void)
{
    if (*(uint64_u *)&g_147bdbff8 == 0) {
        *(uint64_u *)&g_147bdbff8 = sub_145b24cb0();
    }
    return;
}

struct s_145b24cb0_16 *sub_145b24cb0(void)
{
    struct s_145b24cb0_16 *v1;

    v1 = (struct s_145b24cb0_16 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        *(v256_u *)&v1->f0x30_64 = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v1 = v256(0, 0, 0, 0);
        v1->f0x38_64 = 127;
        v1->f0x30_64 = 0xffffffff00000000;
        v1->f0x40_32 = 0;
        v1->f0x4c_32 = 1000;
    }
    return v1;
}
