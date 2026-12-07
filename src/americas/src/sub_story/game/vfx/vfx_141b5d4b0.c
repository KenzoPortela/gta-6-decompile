#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_141b5d4b0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"

void sub_141b5d4b0(void *a1)
{
    void *v1, *v3;
    uint64_t v2;
    uint128_t local_28;

    sub_1400fd6e0(&g_1476454b8);
    v1 = (void *)&g_147645500;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b2;
        local_28 = *(uint128_t *)(v3 + 96);
        if (((uint8_t (*)(FD_ANYARGS))VCALL(a1, 22))(a1, &local_28)   != 0) {
            sub_140f033a0((uint32_t)v2);
        }
    continue_b2:
        v1 = v1 + 8;
        v2 = v2 + 1;
    } while (v2 != 32);
    sub_140522430(&g_1476454b8);
    return;
}
