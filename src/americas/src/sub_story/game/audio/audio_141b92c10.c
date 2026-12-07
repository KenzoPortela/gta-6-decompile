#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141b92c10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/system/system_1407833d0.h"
#include "americas/src/sub_story/game/peds/peds_1409b16a0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f033a0.h"
#include "americas/src/sub_story/game/audio/audio_144ea72a0.h"

void sub_141b92c10(struct s_141b92c10_0 *a1)
{
    void *v1, *v3, *v5;
    uint64_t v2;
    uint128_t v4, v6;
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;
    uint128_t local_48;
    uint128_t local_38;

    sub_1400fd6e0(&g_1476454b8);
    v1 = (void *)&g_147645500;
    v2 = 0;
    do {
        v3 = *(ptr_u *)v1;
        if (v3 == NULL) goto continue_b2;
        v4 = *(uint128_t *)(v3 + 96);
        local_78 = v4;
        v5 = (void *)a1->f0x18_64;
        if (v5 == NULL) goto continue_b2;
        v6 = *(uint128_t *)((void *)a1 + 144);
        local_48 = *(uint128_t *)((void *)a1 + 160);
        local_38 = v6;
        local_58 = v4;
        local_68 = v4;
        if ((uint8_t)sub_144ea88c0(&local_38, &local_48, &local_58, &local_68) == 0) goto continue_b2;
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 8))(v5, &local_78, &local_58, &local_68)   != 0) {
            sub_140f033a0((uint32_t)v2);
        }
    continue_b2:
        v1 = v1 + 8;
        v2 = v2 + 1;
    } while (v2 != 32);
    sub_140522430(&g_1476454b8);
    return;
}
