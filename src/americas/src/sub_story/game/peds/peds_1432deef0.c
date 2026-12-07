#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1432deef0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463e77c0 *sub_1432deef0(void)
{
    struct class_1463e77c0 *v1;

    v1 = (struct class_1463e77c0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(80, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_1463e77c0;
        *(v256_u *)((void *)v1 + 16) = v256(0, 0, 0, 0);
        *(v256_u *)((void *)v1 + 44) = v256(0, 0, 0, 0);
    }
    return v1;
}
