#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141b39760.h"
#include "americas/src/sub_story/game/peds/peds_140003a10.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/stats/stats_14026af60.h"
#include "americas/src/sub_story/game/scene/scene_1404b09f0.h"
#include "americas/src/sub_story/game/task/ai_14069ccb0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140b7bb80.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

struct s_141b39760_1 *class_1465e2240::vf7(struct s_141b39760_1 *a2, void *a3)
{
    struct s_140b7bb80_0 *v1;
    uint8_t local_58[41];

    a2->f0x0_32 = 4;
    a2->f0x4_64 = 0x3f40000000000000;
    a2->f0x10_64 = 0;
    a2->f0x18_8 = 0;
    if ((uint8_t)this->sub_141b39810(a3) != 0) {
        v1 = ((struct s_1404b09f0_33 *)(*(ptr_u *)(((char *)(a3)) + ((uint64_t)*(uint8_t *)(((char *)(a3)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16)));
        *(ptr_u *)local_58 = (void *)&g_1465e8940;
        *(uint32_u *)&local_58[8] = 4;
        *(uint64_u *)&local_58[12] = 0x3f40000000000000;
        *(uint64_u *)&local_58[24] = 0;
        *(uint8_t *)&local_58[32] = 1;
        *(uint8_t *)&local_58[40] = 0;
        sub_140b7bb80(v1, ((uint64_t)(local_58)), 0);
        *(v256_u *)a2 = *(v256_u *)&local_58[8];
    }
    return a2;
}

int32_t class_1465e2240::sub_141b39810(void *a2)
{
    void *v1;
    struct s_141b39810_32 *v2;
    uint32_t v3;

    v1 = ((char *)((void *)this)) + 32;
    sub_140004b40(((struct s_140004b40_0 *)(v1)));
    v2 = (struct s_141b39810_32 *)sub_14069fdd0(this->f0xc_32, ((void *)(this->f0x10_64)), ((uint64_t)(a2)));
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = ((uint64_t)a2 & 0xffffffffffffff00) | ((v2->f0x8_8 & 0x10) >> 4);
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(v1)));
    return v3;
}
