#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145d20d50.h"
#include "americas/src/sub_story/game/renderer/renderer_142f08050.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463acc20 *sub_145d20d50(void)
{
    struct class_1463acc20 *v1;

    v1 = (struct class_1463acc20 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0xffff0000;
        v1->f0xc_8 = 1;
        v1->vt = (void *)&g_1463acc20;
        v1->f0x10_32 = 0;
        *(v256_u *)((void *)v1 + 24) = v256(0, 0, 0, 0);
    }
    return v1;
}
