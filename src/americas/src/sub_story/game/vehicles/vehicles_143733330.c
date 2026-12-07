#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143733330.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141aca480.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464eea50 *sub_143733330(void)
{
    struct class_1464eea50 *v1;

    v1 = (struct class_1464eea50 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(48, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464eea50;
        sub_140438820((void *)v1 + 24);
    }
    return v1;
}
