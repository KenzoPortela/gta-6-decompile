#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141f8b4f0.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/system/system_1400e8a70.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

void sub_141f8b4f0(struct s_141f8b4f0_0 *a1, void *a2)
{
    struct s_141f8b4f0_32 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)&g_147bc5d90;
    if (v1 == NULL) {
        __trap("bp");
    }
    v2 = ((uint64_t)a2 - v1->f0x18_64) / v1->f0x20_32;
    a1->f0xe_16 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_144db6ef0)(v2, __noarg);
    return;
}
