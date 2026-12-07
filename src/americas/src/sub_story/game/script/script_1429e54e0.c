#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429e54e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/system/system_140018d40.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dd5e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1407926a0.h"
#include "americas/src/sub_story/game/script/script_1429e54b0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dfd90.h"

void sub_1429e54e0(struct s_1429e54e0_0 *a1, uint64_t a2)
{
    void *v1, *v5, *v6, *v8;
    int32_t v2, v3;
    uint64_t v4, v7;
    struct s_1452dfd90_0 *v9;

    v1 = (void *)a1->f0x20_64;
    v2 = a1->f0x2c_32;
    v3 = (uint32_t)sub_1429e54b0(v1, (uint32_t)v2, a2);
    if (v3 < 0) {
        return;
    }
    v4 = (int64_t)v2 - 1;
    if ((uint32_t)v3 != (uint32_t)v4) {
        v5 = v1 + (v4 << 4);
        v6 = v1 + ((uint64_t)(uint32_t)v3 << 4);
        sub_140792ee0(v6, *(uint64_u *)v5);
        *(uint64_u *)(v6 + 8) = *(uint64_u *)(v5 + 8);
        v7 = v4;
        v1 = (void *)a1->f0x20_64;
    } else {
        v7 = (uint32_t)v3;
    }
    v8 = v1 + (v7 << 4);
    if (*(uint64_u *)v8 != 0) {
        sub_140004b40(&g_14abbf350);
        v9 = *(ptr_u *)v8;
        if (v9 != NULL) {
            sub_1452dfd90(v9, v8);
        }
        *(uint64_u *)v8 = 0;
        sub_144d9dab0(&g_14abbf350);
    }
    *(uint64_u *)(v8 + 8) = 0;
    a1->f0x2c_32 = v4;
    return;
}
