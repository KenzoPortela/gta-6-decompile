#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1450021b0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/control/control_14044d9e0.h"

void *sub_1450021b0(uint32_t a1)
{
    uint64_t v1;
    struct s_1450021b0_33 *v2;

    v1 = *(uint64_u *)(*(uint64_u *)&g_14abbf348 + 40) + ((uint32_t)(uint16_t)a1 << 4);
    if (*(uint16_u *)(v1 + 8) == (uint16_t)(a1 >> 16)) {
        v2 = *(ptr_u *)v1;
        if (v2 != NULL && (v2->f0x154_8 & 1) != 0) {
            return (void *)v2->f0x48_64;
        }
    }
    return NULL;
}
