#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_142cc3680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/network/network_1407d3f40.h"
#include "americas/src/sub_story/game/camera/camera_140a4d440.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"

uint64_t sub_142cc3680(struct s_142cc3680_0 *a1)
{
    struct s_142cc3680_33 *v1;
    struct s_142cc3680_34 *v2;
    uint32_t v3, v5;
    struct s_142cc3680_35 *v4;
    void *v6;

    v1 = (struct s_142cc3680_33 *)sub_14526f780(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return (uint64_t)v1;
    }
    v2 = (struct s_142cc3680_34 *)v1->f0x1888_64;
    if (v2 == NULL) {
        return (uint64_t)v1;
    }
    v3 = v2->f0x2ae0_32;
    if (v3 == 0x1ffff) {
        return (uint64_t)v1;
    }
    v4 = *(ptr_u *)&g_14abb6918;
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return (uint64_t)v1;
    }
    if ((v5 & 0x7fe0000) == (v3 & 0xfffe0000) && v4->f0x0_64 != 0) {
        v6 = (void *)v1->f0x1880_64;
        if (v6 != NULL) {
            v1 = (struct s_142cc3680_33 *)sub_140a4d440(v6 + 32, a1->f0x8_32, a1->f0xc_32, 2000, 0, 0);
        }
    }
    return (uint64_t)v1;
}
