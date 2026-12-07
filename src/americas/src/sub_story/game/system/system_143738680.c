#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_143738680.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/system/system_1408b8700.h"
#include "americas/src/sub_story/game/renderer/renderer_141187270.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1464ed5a0 *sub_143738680(void)
{
    struct class_1464ed5a0 *v1;

    v1 = (struct class_1464ed5a0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(112, 8);
    if (v1 != NULL) {
        v1->f0x8_64 = 0xffffffff;
        v1->vt = (void *)&g_1464ed5a0;
        v1->f0x1c_64 = 0;
        v1->f0x24_32 = 0;
        sub_1408b8700((void *)v1 + 40);
        sub_140438820((void *)v1 + 88);
    }
    return v1;
}
