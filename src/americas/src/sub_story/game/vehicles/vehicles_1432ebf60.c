#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1432ebf60.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/scene/scene_1404a43e0.h"
#include "americas/src/sub_story/game/scene/scene_1432ebd00.h"

void sub_1432ebf60(void *a1, uint32_t a2, uint8_t a3)
{
    struct s_1432ebf60_32 *v1;
    struct s_1432ebf60_33 *v2;
    int64_t v3;
    uint32_t v4;
    void *v5, *v6;

    v1 = *(ptr_u *)&g_148566288;
    v2 = (struct s_1432ebf60_33 *)v1->f0x10_64;
    v3 = sub_1432ebd00(v2->f0x14_32, v2->f0x18_64, v1->f0x3c_32, a2);
    if ((uint32_t)v3 <= 849) {
        v4 = (uint32_t)1 << ((uint8_t)v3 & 0x1f);
        v5 = a1 + ((uint64_t)((uint32_t)v3 >> 5) << 2);
        *(uint32_u *)v5 = *(uint32_u *)v5 | v4;
        v6 = v5 + 108;
        *(uint32_u *)v6 = (-(uint32_t)a3 & v4) | (*(uint32_u *)v6 & ~((uint32_t)1 << ((uint32_t)v3 & 0x1f)));
    }
    return;
}
