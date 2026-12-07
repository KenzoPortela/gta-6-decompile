#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace250.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_1412eab00.h"
#include "americas/src/sub_story/game/renderer/renderer_145895290.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ace300.h"

void *sub_145ace250(struct s_145ace250_0 *a1, uint8_t a2)
{
    void *v1;
    struct s_145ace300_0 *v2;
    uint64_t v3;
    uint64_t local_30;
    uint64_t local_28;

    v1 = (void *)a1->f0x1b8_64;
    if (v1 != NULL) {
        return v1;
    }
    if (a2 != 0 || (a1->f0xd0_32 & 0x1fc0000) != 0x140000) {
        local_28 = 0;
        local_30 = 0;
        sub_145ace2e0(a1, &local_28, &local_30);
        v2 = *(ptr_u *)&g_14ab7f650;
        v3 = sub_145895290(a1);
        v1 = (void *)sub_145ace300(v2, local_28, local_30, a1->f0x10_64, v3);
    } else {
        v1 = NULL;
    }
    return v1;
}
