#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143ddd2f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/scene/scene_140638e80.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/renderer/renderer_145305070.h"
#include "americas/src/sub_story/game/peds/peds_14546c4e0.h"

void *sub_143ddd2f0(struct s_143ddd2f0_0 *a1)
{
    uint32_t v1, v6, v9, v10;
    struct s_143ddd2f0_32 *v2;
    struct s_143ddd2f0_33 *v3, *v12;
    struct s_144f3ea40_0 *v4;
    struct s_143ddd2f0_34 *v5;
    uint64_t v7, v16, v21;
    struct s_143ddd2f0_35 *v8;
    void *v11, *v18, *v19;
    uint8_t v13;
    struct s_143ddd2f0_36 *v14;
    struct s_143ddd2f0_37 *v15;
    int16_t v17;
    int32_t v20;

    v1 = a1->f0x9c_32;
    v2 = (struct s_143ddd2f0_32 *)sub_144da10f0(v1);
    v3 = (struct s_143ddd2f0_33 *)sub_140a88ac0(v1, 0);
    if (v3 == NULL) {
        v3 = (struct s_143ddd2f0_33 *)((uint64_t (*)(FD_ANYARGS))sub_144dd7510)(v1, 0);
    }
    v4 = (struct s_144f3ea40_0 *)v2->f0x650_64;
    v5 = (struct s_143ddd2f0_34 *)sub_144f3ea40(v4, 3);
    if (v5 != NULL) {
        v6 = v5->f0x160_32;
        v7 = (uint64_t)v6 & 0x1ffff;
        if (v7 != 0x1ffff) {
            v8 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v6 >> 17) & 0x1f) << 3));
            if (v8 != NULL) {
                v9 = *(uint32_u *)(v8->f0x28_64 + (v7 << 2));
                if (((v9 >> 17) & 0x3ff) == v6 >> 22) {
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) == v10) {
                        v11 = (void *)v8->f0x0_64;
                        if (v11 != NULL) {
                            v12 = v11 + (uint32_t)v7 * v8->f0x8_32;
                            if (*(uint8_t *)((void *)v12 + 48) == 2) {
                                v13 = 1;
                                goto L_b11;
                            }
                        }
                    }
                }
            }
        }
    }
    if (v3 == NULL) {
        return NULL;
    }
    v12 = v3;
    v13 = 0;
L_b11:
    v14 = (struct s_143ddd2f0_36 *)sub_144eb3780(v12->f0x9c_32);
    v15 = (struct s_143ddd2f0_37 *)sub_144dd7540(v1);
    if (((v15 == NULL) | (v14 == NULL)) != 0) {
        return NULL;
    }
    v16 = v14->f0x8_64;
    if (sub_14546c4e0(v16) == 0) {
        return NULL;
    }
    v17 = v15->f0xab0_16;
    if (v17 < 0) {
        v18 = NULL;
    } else {
        v18 = (void *)sub_145305110(v16, (uint32_t)v17);
    }
    v19 = (void *)sub_144f3ea40(v4, 161);
    if (v19 == NULL) {
        if ((uint8_t)sub_140638e80(v1) == 0) {
            if (v13 == 0) {
                return v18;
            }
            v20 = v5->f0x1d8_32;
            if (v20 < 0) {
                return v18;
            }
            return sub_145305110(v14->f0x8_64, (uint32_t)v20);
        }
        v21 = v15->f0x5f8_32;
    } else {
        v21 = ((uint32_t (*)(FD_ANYARGS))VCALL(v19, 133))(v19);
    }
    if ((int32_t)v21 >= 0) {
        v18 = (void *)sub_145305110(v14->f0x8_64, v21);
    }
    if (v13 == 0) {
        return v18;
    }
    v20 = v5->f0x1d8_32;
    if (v20 < 0) {
        return v18;
    }
    return sub_145305110(v14->f0x8_64, (uint32_t)v20);
}
