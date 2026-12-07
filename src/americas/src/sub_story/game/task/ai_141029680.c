#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141029680.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/task/ai_1405274e0.h"
#include "americas/src/sub_story/game/scene/scene_1429712c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/task/ai_1452efd90.h"
#include "americas/src/sub_story/game/system/system_1454e70e0.h"

void *sub_141029680(void *a1, struct s_141029680_1 *a2, void *a3, uint8_t a4)
{
    uint128_t v1;
    uint64_t v2;
    uint32_t v3, v5;
    struct s_141029680_32 *v4;
    struct s_140527560_0 *v6;
    void *v7;
    struct s_141029680_33 *v8;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;
    uint128_t local_48;

    if (a2 == NULL) {
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)local_78;
        a2 = NULL;
    } else {
        v3 = a2->f0x9c_32;
        v4 = (struct s_141029680_32 *)sub_144e23c00(v3);
        if (v4 != NULL) {
            v5 = v4->f0x48_32;
            if ((uint8_t)sub_144e23d10(v5) != 0) {
                v6 = (struct s_140527560_0 *)sub_1452efd90(v5);
                if (v6 == NULL) goto L_1410296c3;
                local_48 = *(uint128_t *)a1;
                v7 = (void *)sub_140527560(v6, &local_48, a3, a4);
                return v7;
            }
        }
        v8 = (struct s_141029680_33 *)sub_144fa1860(v3);
        if (v8->f0x1788_32 != 0) {
            local_58 = *(uint128_t *)a1;
            v7 = (void *)sub_1429712c0(v8, &local_58, a3, a4);
            return v7;
        }
    L_1410296c3:
        v1 = *(uint128_t *)a1;
        v2 = (uint64_t)local_68;
    }
    *(uint128_t *)v2 = v1;
    v7 = (void *)sub_1454e70e0(v2, a2, a3, a4);
    return v7;
}
