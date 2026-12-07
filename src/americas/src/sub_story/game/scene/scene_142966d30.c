#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142966d30.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/peds/peds_140392ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414c1780.h"
#include "americas/src/sub_story/game/stats/stats_143166100.h"
#include "americas/src/sub_story/game/stats/stats_143166300.h"
#include "americas/src/sub_story/game/animation/animation_1431ad220.h"
#include "americas/src/sub_story/game/peds/peds_14399aea0.h"
#include "americas/src/sub_story/game/scene/scene_144dd30b0.h"
#include "americas/src/sub_story/game/scene/scene_144dd9c70.h"

void *sub_142966d30(struct s_142966d30_0 *a1, void *a2)
{
    uint64_t v1, v2, v7;
    uint32_t v3, v5, v6, v9, v12, v14;
    void *v4, *v8, *v10;
    struct s_142966d30_32 *v11;
    struct s_142966d30_33 *v13;
    uint32_t local_2c;
    uint64_t local_28;

    v1 = a1->f0x8_64;
    v2 = a1->f0x58_64;
    local_28 = v2;
    if ((uint8_t)sub_1414c1910(v2) != 0) {
        if ((uint8_t)sub_143166100(&local_28) != 0) {
            sub_143166300(&local_28, &local_2c);
            v3 = local_2c;
            if (v3 != 0) {
                v4 = (void *)sub_1431ad630(v3, a2);
                if (v4 != NULL) {
                    return v4;
                }
            }
        }
    }
    v5 = a1->f0x20_32;
    if (v5 != 0) {
        v4 = (void *)sub_1431ad6c0(v5);
        if (v4 != NULL) {
            v6 = v5;
            goto L_b15;
        }
    }
    v7 = v1 & 0xfffffffffffffff0;
    v8 = (void *)(v7 + 156);
    sub_14399aea0(&local_2c, *(uint32_u *)v8);
    v9 = local_2c;
    if (v9 != 0) {
        v4 = (void *)sub_1431ad630(v9, a2);
        if (v4 != NULL) {
            return v4;
        }
    }
    v10 = (void *)sub_144dd30b0(*(uint32_u *)v8);
    if (v10 != NULL) {
        v11 = (struct s_142966d30_32 *)sub_144dd9c70(VCALL(v10, 44)(v10), 0xe41402ca);
        if (v11 != NULL) {
            v12 = v11->f0x27c_32;
            if (v12 != 0) {
                v4 = (void *)sub_1431ad630(v12, a2);
                if (v4 != NULL) {
                    return v4;
                }
            }
        }
    }
    v13 = *(ptr_u *)(v7 + 32);
    if (v13 == NULL) {
        return NULL;
    }
    v14 = v13->f0x110_32;
    if (v14 == 0) {
        return NULL;
    }
    v4 = (void *)sub_1431ad6c0(v14);
    if (v4 == NULL) {
        return NULL;
    }
    v6 = v14;
L_b15:
    if (a2 == NULL) {
        return v4;
    }
    *(uint32_u *)a2 = v6;
    return v4;
}
