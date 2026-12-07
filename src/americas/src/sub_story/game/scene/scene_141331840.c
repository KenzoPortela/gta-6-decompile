#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_141331840.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/renderer/renderer_1404386e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_1429e54b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

int8_t sub_141331840(struct s_141331840_0 *a1, struct s_140792ee0_1 *a2)
{
    int32_t v1, v3;
    uint8_t v2;
    void *v4, *v5;
    struct s_1452dfd90_0 *v6;

    v1 = a1->f0x2c_32;
    if ((int32_t)sub_1429e54b0(a1->f0x20_64, (uint32_t)v1, a2) > -1 || v1 > 255) {
        return 0;
    }
    if ((uint8_t)sub_1404386e0(a1) == 0) {
        v2 = 0;
    } else {
        v3 = a1->f0x2c_32;
        v4 = (void *)a1->f0x20_64;
        a1->f0x2c_32 = v3 + 1;
        v5 = v4 + ((int64_t)v3 << 4);
        if (*(uint64_u *)v5 != 0) {
            sub_140004b40(&g_14abbf350);
            v6 = *(ptr_u *)v5;
            if (v6 != NULL) {
                sub_1452dfd90(v6, v5);
            }
            *(uint64_u *)v5 = 0;
            sub_144d9dab0(&g_14abbf350);
        }
        *(uint64_u *)(v5 + 8) = 0;
        sub_140792ee0(v5, a2);
        v2 = 1;
    }
    return v2;
}
