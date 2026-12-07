#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a829e0.h"
#include "americas/src/sub_story/game/audio/audio_14008eee0.h"
#include "americas/src/sub_story/game/renderer/renderer_1425f6500.h"
#include "americas/src/sub_story/game/peds/peds_14546c720.h"

void sub_140a829e0(void)
{
    uint64_t v1, v4;
    struct s_140a829e0_32 *v2;
    void *v3;
    struct s_1425f6500_0 *v5;
    uint8_t local_28[16];

    if (*(uint8_t *)&g_1498f6f80 == 0 && *(int32_u *)&g_1498f70a0 <= 0) {
        return;
    }
    v1 = *(uint64_u *)&g_1498e6410;
    sub_14546c720(local_28, 0);
    v2 = *(ptr_u *)local_28;
    v3 = *(ptr_u *)&local_28[8];
    v4 = (~v1 << 8) | 0xff;
    while (v2 != v3) {
        if (v2 == NULL) goto continue_b10;
        v5 = (struct s_1425f6500_0 *)v2->f0x0_64;
        if (((v5 == NULL) | ((v2->f0xc_8 & 1) == 0)) != 0 || (v2->f0x18_8 & 1) != 0) goto continue_b10;
        if ((uint8_t)sub_1425f6500(v5) != 0) {
            v2->f0x10_64 = v2->f0x10_64 & v4;
        }
    continue_b10:
        v2 = (void *)v2 + 32;
    }
    *(uint8_t *)&g_1498f6f80 = 0;
    *(uint32_u *)&g_1498f70a0 = 0;
    return;
}
