#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145812830.h"
#include "americas/src/sub_story/game/streaming/streaming_14030ad90.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c4290.h"
#include "americas/src/sub_story/game/weapons/weapons_144237070.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

struct class_146641410 *sub_145812830(struct s_145812830_0 *a1)
{
    struct class_146641410 *v1;

    v1 = (struct class_146641410 *)sub_144f97130(32);
    if (v1 != NULL) {
        ((struct class_146641410 *)(v1))->ctor();
    }
    v1->f0x18_32 = ((uint32_t (*)(FD_ANYARGS))VCALL(a1, 3))(a1);
    v1->f0x8_32 = a1->f0x8_32;
    return v1;
}
