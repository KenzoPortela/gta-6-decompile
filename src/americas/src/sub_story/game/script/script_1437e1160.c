#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1437e1160.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/network/network_14194ced0.h"
#include "americas/src/sub_story/game/renderer/renderer_1437d7800.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

uint64_t sub_1437e1160(struct s_1405f0ff0_0 *a1, void *a2)
{
    struct class_146510130 *v1;
    void *v2;

    v1 = (struct class_146510130 *)sub_144d9c140(8, 40);
    v2 = (void *)v1 + 16;
    sub_1437d7800(v2, *(uint32_u *)a2);
    if (v1 != NULL) {
        v1->f0x8_64 = 0x100000001;
        v1->vt = (void *)&g_146510130;
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_1405f0ff0)(a1, v2, v1);
}
