#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1421c3a50.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/vfx/vfx_1403a85f0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_1412ec180.h"
#include "americas/src/sub_story/game/network/network_141c86590.h"
#include "americas/src/sub_story/game/script/script_1421c3b20.h"
#include "americas/src/sub_story/game/network/network_145129810.h"

struct s_141c86590_16 *sub_1421c3a50(uint32_t a1, void *a2, struct s_1421c3a50_2 *a3, uint32_t a4)
{
    struct s_141c86590_16 *v1;
    void *v2;
    uint64_t v3;
    uint8_t local_68[32];
    uint8_t local_40[32];

    *(uint32_u *)local_68 = a1;
    *(ptr_u *)&local_68[8] = a3;
    *(ptr_u *)local_40 = local_68;
    *(ptr_u *)&local_40[8] = (void *)sub_1421c3b20;
    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
    v1 = (struct s_141c86590_16 *)sub_141c86590(local_40, a4, 0);
    v2 = (void *)(((uint64_t)a3 + 15) & 0xfffffffffffffff0);
    *(v256_u *)local_68 = *(v256_u *)a2;
    v3 = a3->f0x40_64;
    if (v3 != 0) {
        ((fn_t)v3)(v2);
    }
    if (v2 != NULL) {
        *(v256_u *)v2 = *(v256_u *)local_68;
    }
    a3->f0x30_64 = (uint64_t)sub_145129810;
    a3->f0x38_64 = (uint64_t)sub_1403a85f0;
    a3->f0x40_64 = (uint64_t)sub_140004380;
    a3->f0xa8_64 = sub_1412ec210();
    a3->f0xb0_64 = (uint64_t)v1;
    return v1;
}
