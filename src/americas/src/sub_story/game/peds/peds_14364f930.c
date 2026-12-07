#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14364f930.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146483460 *sub_14364f930(void)
{
    struct class_146483460 *v1;

    v1 = (struct class_146483460 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->f0x8_32 = 0;
        v1->vt = (void *)&g_146483460;
    }
    return v1;
}
