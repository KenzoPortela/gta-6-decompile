#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f31d80.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/renderer/renderer_14010ab40.h"
#include "americas/src/sub_story/game/renderer/renderer_1415caa50.h"

int32_t sub_145f31d80(struct s_145f31d80_0 *a1)
{
    uint32_t v1;
    void *v2;
    struct s_145f31d80_35 *v3;

    if ((int32_t)a1->f0x1060_32 < 0 || a1->f0x844_32 == 0) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)(*(uint64_u *)(a1->f0x28_64 + 56) + 152);
        v3 = (struct s_145f31d80_35 *)sub_1415cab80(*(uint64_u *)(*(uint64_u *)(v2 + ((uint64_t)*(uint8_t *)(v2 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40));
        v1 = !(lshr32((uint32_t)*(uint8_t *)(v3->f0x30_64 + 715), (uint32_t)(a1->f0x1060_32 == 1)) & 1);
    }
    return v1;
}
