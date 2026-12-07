#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_144fdeec0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"

void *sub_144fdeec0(void *a1)
{
    uint8_t v1;
    struct s_144fdeec0_32 *v2;
    struct s_144fdeec0_33 *v3;

    v1 = *(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192);
    if (v1 != 255) {
        v2 = *(ptr_u *)(a1 + ((uint64_t)v1 << 3) + 16);
        if (v2 != NULL) {
            return sub_144fdef10(v2->f0x88_64);
        }
    }
    v3 = *(ptr_u *)(a1 + 176);
    if (v3 == NULL || (v3->f0x154_8 & 1) == 0) {
        return NULL;
    }
    return (void *)v3->f0x48_64;
}

uint64_t sub_144fdef10(struct s_144fdef10_0 *a1)
{
    if (a1 == NULL || (a1->f0x24_8 & 0x20) != 0) {
        return 0;
    }
    return *(uint64_u *)a1->f0x8_64;
}
