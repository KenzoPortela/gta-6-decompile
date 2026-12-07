#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a1e0.h"
#include "americas/src/sub_story/game/system/system_1425ca0c0.h"
#include "americas/src/sub_story/game/system/system_1425ca1c0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_14587a230.h"

struct class_146202ff8 *sub_14587a1e0(void)
{
    struct class_146202ff8 *v1;

    v1 = (struct class_146202ff8 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(160, 16);
    if (v1 != NULL) {
        ((struct class_146202f98 *)((struct class_146202f98 *)v1))->ctor();
        v1->vt = ((struct class_146202ff8_vtbl *)((void *)&g_146202ff8));
        v1->f0x90_64 = 0;
        v1->f0x97_32 = 0;
    }
    return v1;
}
