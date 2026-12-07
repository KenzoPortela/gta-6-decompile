#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1437ffa10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_14015dbd0.h"
#include "americas/src/sub_story/game/system/system_14146d650.h"
#include "americas/src/sub_story/game/animation/animation_142b808e0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_1451e6790.h"

void *sub_1437ffa10(struct s_1437ffa10_0 *a1, void *a2)
{
    struct s_1437ffa10_32 *v1;
    struct s_14146d7d0_0 *v2;
    void *v3;
    uint32_t v4, v6, v10, v11, v13;
    struct s_1437ffa10_33 *v5;
    struct s_1437ffa10_34 *v7;
    struct s_1437ffa10_35 *v8;
    struct s_14146d7d0_0 *v9;
    uint64_t v12;
    uint32_t local_4c;
    uint8_t local_48[8];

    if (a1 == NULL) {
        return NULL;
    }
    v1 = (struct s_1437ffa10_32 *)sub_1451e6790(a1->f0x9c_32);
    if (v1 == NULL) {
        return NULL;
    }
    v2 = (struct s_14146d7d0_0 *)v1->f0x10_64;
    v3 = (void *)sub_14146d7d0(v2);
    sub_14146d8a0(v2, local_48);
    sub_140019da0(*(uint32_u *)&local_48[4], &local_4c);
    v4 = local_4c;
    *(uint32_u *)a2 = v4;
    if (a1->f0x30_8 != 3) {
        return v3;
    }
    if (v3 == NULL) {
        v5 = (struct s_1437ffa10_33 *)sub_144dd7540(a1->f0x9c_32);
        if (v5 == NULL) {
            v6 = v4;
            v3 = NULL;
        } else {
            v7 = (struct s_1437ffa10_34 *)v5->f0x898_64;
            if (((v7 != NULL) & (v5->f0x10_8 >> 5)) != 1) {
                v6 = v4;
                v3 = NULL;
            } else {
                v8 = (struct s_1437ffa10_35 *)sub_1451e6790(v7->f0x9c_32);
                if (v8 == NULL) {
                    v6 = v4;
                    v3 = NULL;
                } else {
                    v9 = (struct s_14146d7d0_0 *)v8->f0x10_64;
                    v3 = (void *)sub_14146d7d0(v9);
                    sub_14146d8a0(v9, local_48);
                    sub_140019da0(*(uint32_u *)&local_48[4], &local_4c);
                    v10 = local_4c;
                    *(uint32_u *)a2 = v10;
                    v6 = v10;
                }
            }
        }
    } else {
        v6 = v4;
    }
    if (v6 != 0xa7c6fe59) {
        return v3;
    }
    v11 = a1->f0x9c_32;
    v12 = sub_142b80910(v11);
    if (v12 == 0) {
        return v3;
    }
    v13 = *(uint32_u *)(sub_142b83000(v11) + 4);
    sub_140019da0(v13, local_48);
    *(uint32_u *)a2 = *(uint32_u *)local_48;
    return (void *)v12;
}
