#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf73c0.h"
#include "americas/src/sub_story/game/system/system_142c24c50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14634cd70 *sub_145cf73c0(void)
{
    struct class_14634cd70 *v1;

    v1 = (struct class_14634cd70 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(32, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_14634cd70;
        v1->f0x8_32 = 0;
        v1->f0x10_64 = 0;
        v1->f0x18_32 = 0;
    }
    return v1;
}
