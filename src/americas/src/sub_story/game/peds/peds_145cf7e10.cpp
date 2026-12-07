#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145cf7e10.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b1120.h"
#include "americas/src/sub_story/game/renderer/renderer_14013d990.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/network/network_14255ca20.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e2c5b0.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"

int8_t class_146342a00::vf141()
{
    struct s_145cf7e10_32 *v1;
    uint8_t v2;
    void *v3, *v9;
    uint32_t v4, v6, v8, v10, v13, v14, v16;
    uint64_t v5, v11, v12;
    struct s_145cf7e10_34 *v7, *v15, *v17;
    uint32_t local_3c;
    uint8_t local_38[16];

    v1 = (struct s_145cf7e10_32 *)sub_1450aae30(((struct s_1402a1a50_0 *)(this)));
    v2 = 1;
    if (v1 == NULL) {
        return v2;
    }
    v3 = (void *)v1->f0x28_64;
    if (v3 == NULL) {
        return v2;
    }
    if ((uint8_t)sub_1450aae20(v1->f0xc4_32) != 0) {
        if ((uint8_t)sub_1401eac70(this) == 0) {
            return 0;
        }
    }
    v4 = *(uint32_u *)(((char *)(v3)) + 4);
    v5 = this->f0x10_64 + 156;
    v6 = *(uint32_u *)v5;
    v7 = (struct s_145cf7e10_34 *)sub_144e2dfb0(v6);
    if ((uint8_t)(uint64_t)v7 != 0) {
        v8 = *(uint32_u *)&g_149fefaf8;
        local_3c = 0xc4147181;
        if (v8 == 0) {
            if (v4 == 1) {
                return 1;
            }
            return 0;
        }
        v9 = *(ptr_u *)&g_149fefb00;
        v10 = v8 - 1;
        v11 = v10 & 0xc4147181;
        for (;;) {
            v12 = v11 << 3;
            v13 = *(uint32_u *)(((char *)(v9)) + v12);
            if (v13 == 0xc4147181) break;
            if (v13 != 0) goto continue_145cf7ed5;
            if (v4 == 1) {
                return 1;
            }
            return 0;
        continue_145cf7ed5:
            v11 = (uint32_t)((v12 + 8) >> 3) & v10;
        }
        sub_14013dc10(((struct s_140003fc0_0 *)(&g_149fefaf8)), ((struct s_1400155c0_1 *)(local_38)), &local_3c);
        v14 = *(uint32_u *)(*(uint64_u *)local_38 + ((uint64_t)*(uint32_u *)&local_38[12] << 3) + 4);
        if ((int32_t)v14 < 0 || !((*(uint32_u *)(((char *)(v3)) + ((uint64_t)(v14 >> 5) << 2) + 24) >> (v14 & 0x1f)) & 1)) {
            if (v4 == 1) {
                return 1;
            }
            return 0;
        }
        v15 = (struct s_145cf7e10_34 *)sub_144f3a1d0(*(uint32_u *)v5);
        if (v15 == NULL) {
            return 1;
        }
        v16 = v15->f0x654_32;
        if (((v15->f0x644_32 != 0) & (v16 == 0)) != 0) {
            return 0;
        }
        v17 = (struct s_145cf7e10_34 *)sub_142562050(v16, ((void *)(v15->f0x658_64)));
        if ((uint8_t)(uint64_t)v17 != 0) {
            return 1;
        }
        return 0;
    }
    if (v4 == 1) {
        v2 = 1;
    } else if ((uint8_t)sub_144e238f0(v6) != 0 || v4 != 9) {
        v2 = 0;
    } else {
        v2 = 1;
    }
    return v2;
}
