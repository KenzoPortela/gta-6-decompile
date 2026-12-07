#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14173f940.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

uint64_t sub_14173f940(struct s_14173f940_0 *a1)
{
    uint64_t v1;

    v1 = sub_14173f970(a1);
    a1->f0xcc_8 = a1->f0xcc_8 & 0xf4;
    a1->f0xc8_32 = 0x1ffff;
    return v1;
}

uint64_t sub_14173f970(void *a1)
{
    void *v1, *v3, *v4, *v5;
    uint64_t v2;
    struct s_1452dfd90_0 *v6;

    v1 = a1 + 136;
    v2 = 0xffffffffffffff80;
    v3 = v1;
    do {
        v4 = v1 + v2;
        v5 = *(ptr_u *)v4;
        if (v5 == NULL) goto continue_b2;
        v5 = (void *)VCALL(v5, 0)(v5, 1);
        if (*(uint64_u *)v4 == 0) goto continue_b2;
        sub_140004b40(&g_14abbf350);
        v6 = *(ptr_u *)v4;
        if (v6 != NULL) {
            sub_1452dfd90(v6, v4);
        }
        *(uint64_u *)v4 = 0;
        v5 = (void *)sub_144d9dab0(&g_14abbf350);
    continue_b2:
        *(uint32_u *)v3 = 1;
        v2 = v2 + 8;
        v3 = v3 + 4;
    } while (v2 != 0);
    return (uint64_t)v5;
}
