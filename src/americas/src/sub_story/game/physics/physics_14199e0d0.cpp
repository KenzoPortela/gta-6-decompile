#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14199e0d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/text/text_14195f6c0.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"

uint64_t class_1461d94a0::vf18()
{
    uint64_t v1;
    uint32_t local_10;
    uint32_t local_c;

    local_c = 0x52286504;
    local_10 = 0x52286504;
    sub_14199e170(((struct s_1400016d0_33 *)(this->f0x3e8_64)), &local_c, &local_10);
    v1 = sub_14199e130(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), local_c);
    if (v1 == 0) {
        return sub_14199e130(((struct s_1409c9040_0 *)(*(uint64_u *)&g_14ab5cdf8)), local_10);
    }
    return v1;
}

uint64_t sub_14199e130(struct s_14195f6c0_0 *a1, uint32_t a2)
{
    return sub_14195f6c0(a1, ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(sub_144ddb100(2))), a2, 21))));
}

void sub_14199e170(struct s_14199e170_0 *a1, void *a2, void *a3)
{
    uint32_t v1, v4, v5, v9, v10, v14, v15, v18, v20;
    struct s_14199e170_32 *v2;
    bool v3;
    uint8_t v6;
    struct s_14199e170_33 *v7;
    struct s_14199e170_34 *v8;
    void *v11, *v16;
    struct s_14199e170_35 *v12, *v13;
    struct s_14199e170_36 *v17;
    struct s_14199e170_37 *v19;
    uint32_t local_44;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_14199e170_32 *)sub_144eb3750(v1);
    v3 = v2 == NULL;
    if (v3) {
        v4 = v1;
    } else {
        v5 = v2->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v5) != 0) {
            v4 = v1;
            v6 = 1;
            goto L_b8;
        }
        v7 = (struct s_14199e170_33 *)sub_144fc04a0(v5);
        if (v7 == NULL) {
            v4 = v1;
        } else {
            sub_140019da0(v7->f0x14_32, &local_3c);
            v8 = (struct s_14199e170_34 *)sub_140c5f790(local_3c);
            if (v8 == NULL) {
                v4 = v1;
            } else {
                v9 = *(uint32_u *)a2;
                v10 = v8->f0x68_32;
                if (v9 == 0x52286504) {
                    v11 = a2;
                } else {
                    if (v10 == v9) {
                        v4 = v1;
                        goto L_b7;
                    }
                    v11 = a3;
                }
                *(uint32_u *)v11 = v10;
                v4 = a1->f0x9c_32;
            }
        }
    }
L_b7:
    v6 = 0;
L_b8:
    v12 = (struct s_14199e170_35 *)sub_144fc04a0(v4);
    if (v12 != NULL) {
        sub_140019da0(v12->f0x14_32, &local_40);
        v13 = (struct s_14199e170_35 *)sub_140c5f790(local_40);
        if (v13 != NULL) {
            v14 = *(uint32_u *)a2;
            v15 = v13->f0x68_32;
            if (v14 == 0x52286504) {
                v16 = a2;
            } else {
                if (v15 == v14) goto L_b13;
                v16 = a3;
            }
            *(uint32_u *)v16 = v15;
        }
    }
L_b13:
    if (((v6 ^ 1) | v3) != 0) {
        return;
    }
    v17 = (struct s_14199e170_36 *)sub_1451236d0(((void *)(sub_14506c3d0(a1->f0x9c_32))));
    if (v17 == NULL) {
        return;
    }
    sub_144dd3330(((void *)(v17->f0x10_32)), &local_44);
    v18 = local_44;
    v19 = (struct s_14199e170_37 *)sub_144dd3550(((struct s_140258b20_0 *)(sub_144ddb100(2))), v18, 21);
    if (v19 == NULL) {
        v20 = 0x14aeb456;
    } else {
        v20 = v19->f0x8_32;
    }
    if (*(uint32_u *)a2 == 0x52286504) {
        *(uint32_u *)a2 = v20;
    }
    if (*(uint32_u *)a3 == 0x52286504) {
        *(uint32_u *)a3 = v20;
    }
    return;
}
