#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_145ceba30.h"
#include "americas/src/sub_story/game/streaming/streaming_140466640.h"
#include "americas/src/sub_story/game/stats/stats_140466f00.h"
#include "americas/src/sub_story/game/system/system_140f9ea60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1457a21c0.h"

struct class_14632db90 *sub_145ceba30(void)
{
    struct class_14632db90 *v1;

    v1 = (struct class_14632db90 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(56, 8);
    if (v1 != NULL) {
        ((struct class_146325730 *)((struct class_146325730 *)v1))->ctor();
        v1->vt = ((struct class_14632db90_vtbl *)((void *)&g_14632db90));
        v1->f0x28_64 = 0;
        v1->f0x30_32 = 0;
    }
    return v1;
}
