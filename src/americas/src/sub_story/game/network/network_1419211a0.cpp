#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1419211a0.h"
#include "americas/src/sub_story/game/peds/peds_140dc1420.h"
#include "americas/src/sub_story/game/text/text_1418a5520.h"
#include "americas/src/sub_story/game/network/network_1419211e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_146319b90 *sub_1419211a0(void)
{
    struct class_146319b90 *v1;

    v1 = (struct class_146319b90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(24, 8);
    if (v1 != NULL) {
        ((struct class_14630e7f0 *)((struct class_14630e7f0 *)v1))->ctor();
        v1->vt = ((struct class_146319b90_vtbl *)((void *)&g_146319b90));
        v1->f0x10_32 = 0;
    }
    return v1;
}
