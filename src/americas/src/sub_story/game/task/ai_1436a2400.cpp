#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1436a2400.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_1404b8040.h"
#include "americas/src/sub_story/game/vfx/vfx_141238070.h"
#include "americas/src/sub_story/game/peds/peds_14161fd90.h"
#include "americas/src/sub_story/game/network/network_141b8ae70.h"
#include "americas/src/sub_story/game/peds/peds_14280ecf0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"

int32_t class_1464e22b0::vf50(void *a2)
{
    uint32_t v1, v4, v5, v10, v14;
    uint64_t v2, v11;
    struct s_1436a2400_32 *v3;
    void *v6, *v7, *v8, *v12, *v13;
    struct s_1436a2400_33 *v9;
    uint32_t local_28;
    uint32_t local_24;

    v1 = this->f0x58_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 == 0x1ffff) {
        return 33;
    }
    v3 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3))));
    if (v3 == NULL) {
        return 33;
    }
    v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
    if (((v4 >> 17) & 0x3ff) != v1 >> 22) {
        return 33;
    }
    v5 = v3->f0x30_32;
    if ((v4 & v5) != v5) {
        return 33;
    }
    v6 = (void *)v3->f0x0_64;
    if (v6 == NULL) {
        return 33;
    }
    v7 = ((char *)(v6)) + (uint32_t)v2 * v3->f0x8_32;
    if (*(uint8_t *)(((char *)(v7)) + 48) == 3) {
        v8 = ((char *)(v7)) + 156;
        v9 = (struct s_1436a2400_33 *)sub_144fab120(*(uint32_u *)v8);
        if (v9 == NULL || v9->f0xec_32 != 1) {
            return 94;
        }
        if (v9->f0x131_8 != 0) {
            return 203;
        }
        if (sub_1404b8040(((struct s_1400016d0_33 *)(*(uint64_u *)a2))) == 0) {
            return 69;
        }
        v10 = *(uint32_u *)v8;
        if ((uint8_t)sub_144e23920(v10) != 0) {
            return 224;
        }
        v11 = sub_144da10f0(v10);
        if (v11 != 0) {
            v12 = (void *)(v11 + 288);
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v12)), 428) != -1) {
                return 65;
            }
            if ((uint32_t)sub_144e92640(((struct s_1404e0980_0 *)(v12)), 102) != -1) {
                return 65;
            }
        }
    }
    local_24 = 4;
    local_28 = 0;
    v13 = (void *)sub_14161fd90();
    if ((uint8_t)sub_141238070(((uint64_t)(v7)), ((uint64_t)(&local_28)), ((uint64_t)(&local_24)))   == 0) {
        v14 = 239;
    } else {
        if (v13 != NULL) {
            if ((uint8_t)sub_14280ef50(v13, local_28, local_24) == 0) {
                return 223;
            }
        }
        v14 = 1;
    }
    return v14;
}
