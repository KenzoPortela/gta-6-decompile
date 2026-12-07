#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145cd82f0.h"
#include "americas/src/sub_story/game/network/network_141909c90.h"
#include "americas/src/sub_story/game/network/network_141909cd0.h"
#include "americas/src/sub_story/game/stats/stats_1429604e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1463064a0 *sub_145cd82f0(void)
{
    struct class_1463064a0 *v1;

    v1 = (struct class_1463064a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_1463057f0 *)((struct class_1463057f0 *)v1))->ctor();
        v1->vt = ((struct class_1463064a0_vtbl *)((void *)&g_1463064a0));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
