#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14360d630.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146479690 *sub_14360d630(void)
{
    struct class_146479690 *v1;

    v1 = (struct class_146479690 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146479690;
        v1->f0x30_64 = 0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
    }
    return v1;
}
