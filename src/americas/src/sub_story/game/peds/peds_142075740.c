#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_142075740.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146529490 *sub_142075740(void)
{
    struct class_146529490 *v1;

    v1 = (struct class_146529490 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        v1->vt = (void *)&g_146529490;
        v1->f0x8_32 = 0;
    }
    return v1;
}
