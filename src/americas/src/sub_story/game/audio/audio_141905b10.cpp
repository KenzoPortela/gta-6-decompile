#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141905b10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000cce0.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1400552e0.h"
#include "americas/src/sub_story/game/physics/physics_140055560.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/script/script_140177370.h"
#include "americas/src/sub_story/game/audio/audio_1401773e0.h"
#include "americas/src/sub_story/game/audio/audio_1407af4e0.h"
#include "americas/src/sub_story/game/scene/scene_1409c8b50.h"
#include "americas/src/sub_story/game/scene/scene_1409c9040.h"
#include "americas/src/sub_story/game/streaming/streaming_140c5ed00.h"
#include "americas/src/sub_story/game/peds/peds_140fce150.h"
#include "americas/src/sub_story/game/physics/physics_14124ba30.h"
#include "americas/src/sub_story/game/audio/audio_1414e43a0.h"
#include "americas/src/sub_story/game/peds/peds_141704f60.h"
#include "americas/src/sub_story/game/task/ai_14173bd90.h"
#include "americas/src/sub_story/game/text/text_14195f830.h"
#include "americas/src/sub_story/game/system/system_141f74840.h"
#include "americas/src/sub_story/game/frontend/frontend_1420f9bc0.h"
#include "americas/src/sub_story/game/audio/audio_142432340.h"
#include "americas/src/sub_story/game/audio/audio_14245c960.h"
#include "americas/src/sub_story/game/scene/scene_144da3240.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/audio/audio_144e7e0f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb4270.h"
#include "americas/src/sub_story/game/text/text_144fc04a0.h"
#include "americas/src/sub_story/game/script/script_145069f10.h"
#include "americas/src/sub_story/game/system/system_145122bd0.h"
#include "americas/src/sub_story/game/scene/scene_145384240.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4ba0.h"
#include "americas/src/sub_story/game/renderer/renderer_1456e4bc0.h"
#include "americas/src/sub_story/game/script/script_145abfcc0.h"

uint64_t class_14662d490::vf29()
{
    uint64_t v1, v5;
    struct s_14004b3f0_0 *v2;
    uint32_t v3, v4;
    uint32_t local_1c;

    v1 = this->f0x48_64 + 30;
    *(uint16_u *)v1 = *(uint16_u *)v1 | 0x200;
    v2 = (struct s_14004b3f0_0 *)sub_144da3240(((struct class_1465fb480 *)(this->f0x40_64)));
    sub_1414e4870(((struct class_1461d96f0 *)(((char *)((void *)this)) + 112)), v2);
    v3 = atomic_add32((uint64_t)&g_149eddca0, 1);
    v4 = v3 + 1;
    this->f0x498_32 = v4;
    sub_141905ba0(&local_1c, v2);
    sub_14004b3f0(v2, 27, local_1c);
    v5 = sub_1451242b0(v2);
    sub_14004b3f0(v2, 23, (uint32_t)v5);
    return sub_141905d30(this);
}

void sub_141905ba0(void *a1, struct s_141905ba0_1 *a2)
{
    uint64_t v1, v2;
    uint32_t v3, v6, v10, v13, v16, v17, v19;
    struct s_141905ba0_32 *v4;
    uint8_t v5;
    struct s_141905ba0_33 *v7;
    struct s_141905ba0_34 *v8;
    void *v9;
    struct s_141905ba0_35 *v11;
    struct s_141905ba0_36 *v12;
    struct s_141905ba0_37 *v14;
    struct s_141905ba0_38 *v15;
    struct s_141905ba0_40 *v18;
    uint32_t local_38;
    uint32_t local_34;

    if (a2 == NULL) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v2 = ((uint64_t)(sub_144ec34b0(a2->f0x9c_32)));
    if (v2 == 0) {
        v1 = 0;
        *(uint32_u *)a1 = v1;
        return;
    }
    v1 = sub_144ec34a0(((void *)(v2 + 48)), 27);
    if ((uint32_t)v1 != 0 && (uint32_t)v1 != 0x88345877) {
        *(uint32_u *)a1 = v1;
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = (struct s_141905ba0_32 *)((uint64_t (*)(FD_ANYARGS))sub_144eb3750)(v3, 27);
    v5 = 1;
    if (v4 != NULL) {
        v6 = v4->f0x9c_32;
        if ((uint8_t)sub_144e238f0(v6) == 0) {
            v7 = (struct s_141905ba0_33 *)sub_144e59150(v6);
            if (v7 != NULL) {
                v8 = (struct s_141905ba0_34 *)v7->f0x88_64;
                if (v8 != NULL) {
                    v9 = (void *)v8->f0x120_64;
                    if (v9 != NULL) {
                        v10 = *(uint32_u *)v9;
                        *(uint32_u *)a1 = v10;
                        if (v10 != 0 && v10 != 0x88345877) {
                            return;
                        }
                    }
                }
            }
            v11 = (struct s_141905ba0_35 *)sub_144fc04a0(v6);
            if (v11 == NULL) {
                v5 = 0;
            } else {
                sub_140019da0(v11->f0x14_32, &local_34);
                v12 = (struct s_141905ba0_36 *)sub_140c5f790(local_34);
                if (v12 == NULL) {
                    v5 = 0;
                } else {
                    v13 = v12->f0x6c_32;
                    if (v13 != 0 && v13 != 0x88345877) {
                        v1 = v13;
                        *(uint32_u *)a1 = v1;
                        return;
                    }
                    v5 = 0;
                }
            }
        }
    }
    v14 = (struct s_141905ba0_37 *)sub_144fc04a0(v3);
    if (v14 != NULL) {
        sub_140019da0(v14->f0x14_32, &local_38);
        v15 = (struct s_141905ba0_38 *)sub_140c5f790(local_38);
        if (v15 != NULL) {
            v16 = v15->f0x6c_32;
            if (v16 != 0 && v16 != 0x88345877) {
                v1 = v16;
                *(uint32_u *)a1 = v1;
                return;
            }
        }
    }
    if (v5 == 0) {
        v17 = *(uint32_u *)(v4->f0x20_64 + 336);
        *(uint32_u *)a1 = v17;
        if (v17 != 0 && v17 != 0x88345877) {
            return;
        }
    }
    v18 = (struct s_141905ba0_40 *)sub_1451236d0(((void *)(sub_14506c3d0(v3))));
    if (v18 != NULL) {
        v19 = (uint32_t)sub_144e66270(v18->f0x18_32);
        *(uint32_u *)a1 = v19;
        if (v19 != 0) {
            if (v19 == 0x88345877) {
                v1 = 0;
                *(uint32_u *)a1 = v1;
                return;
            }
            return;
        }
    }
    v1 = 0;
    *(uint32_u *)a1 = v1;
    return;
}

uint64_t sub_141905d30(struct class_14662d490 *a1)
{
    struct s_141905d30_32 *v1;
    struct s_141905d30_33 *v2;
    struct s_1409c9040_0 *v3;
    void *v4, *v9;
    uint64_t v5, v6, v7, v13, v14, v15, v16, v17, v19, v20, v21, v22, v23, v24, v25, v26, v27;
    struct s_1407afa80_0 *v8;
    struct s_141905d30_34 *v10;
    struct s_141905d30_36 *v11;
    int32_t v12;
    uint32_t v18;
    uint128_t v28;
    uint8_t local_58[24];

    v1 = (struct s_141905d30_32 *)sub_144da3240(((struct class_1465fb480 *)(a1->f0x40_64)));
    v2 = (struct s_141905d30_33 *)sub_144ec34b0(v1->f0x9c_32);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = ((struct s_1409c9040_0 *)(*(ptr_u *)&g_14ab5cdf8));
    v4 = ((char *)((void *)v2)) + 48;
    v5 = sub_144ec34a0(v4, 21);
    v6 = sub_1409c9040(v3, (uint32_t)v5);
    v7 = sub_144ec34a0(v4, 27);
    v8 = (struct s_1407afa80_0 *)sub_144e7e0f0(((struct s_140258b20_0 *)(((void * (*)(FD_ANYARGS))sub_144ddb100)(2, 27))), (uint32_t)v7, 54);
    v9 = ((char *)((void *)a1)) + 112;
    v10 = (struct s_141905d30_34 *)sub_142432680(((struct class_1461d96f0 *)(v9)), v6, v8, sub_14195f830(((void *)(*(uint64_u *)&g_14ab5cdf8))));
    sub_144ec34a0(v4, 22);
    if (v10 != NULL) {
        if ((*(uint32_u *)(v10->f0x360_64 + 1) & 0x30) == 16) {
            if ((uint8_t)((int8_t (*)(FD_ANYARGS))class_1461d94a0__vf4)((struct class_1461d94a0 *)v9, 22)   != 0) {
                v11 = ((struct s_141905d30_36 *)(*(ptr_u *)&g_14ab5cdf8));
                v10 = (struct s_141905d30_34 *)sub_1407af4e0(((struct s_1407af4e0_0 *)(v11)), ((struct s_14000cce0_40 *)(v11->f0xf70_64)), 1);
                if (v10 == NULL) goto L_b6;
            }
        }
        v12 = (uint32_t)sub_144ec34a0(v4, 22);
        sub_142460100(((struct s_142460100_0 *)(local_58)), v10, *(uint32_u *)(v12 != 3 ? (uint64_t)&a1->f0x498_32 : *(uint64_u *)&g_14ab5cdf8 + 3928), (uint32_t)(v12 > 1 ? v12 : 1), 0);
        sub_14173bd90(v9, ((struct s_140001830_35 *)(local_58)), 0);
    }
L_b6:
    v13 = sub_144ec34a0(v4, 28);
    if ((uint32_t)v13 != 0) {
        v14 = ((uint64_t)(sub_144e7e0f0(((struct s_140258b20_0 *)(((void * (*)(FD_ANYARGS))sub_144ddb100)(0, 28))), (uint32_t)v13, 289)));
        if (v14 != 0) {
            v15 = sub_144ec34a0(v4, 29);
            sub_140177370(((struct s_140177370_0 *)(local_58)), v14, a1->f0x498_32, (uint32_t)v15);
            sub_145abfcc0(v9, ((struct s_140014c50_0 *)(local_58)), 0);
        }
    }
    v16 = sub_144ec34a0(v4, 23);
    if ((uint32_t)v16 != 0) {
        v17 = sub_144ec34a0(v4, 24);
        v18 = v2->f0x18_32;
        if ((uint32_t)v17 != 3) {
            if ((v18 >> 26) & 1) {
                v19 = 3924;
                v20 = v19 + *(uint64_u *)&g_14ab5cdf8;
            } else {
                v20 = (uint64_t)&a1->f0x498_32;
            }
        } else {
            v21 = 3928;
            v20 = v21 + *(uint64_u *)&g_14ab5cdf8;
        }
        sub_142432790(((struct s_14161a790_33 *)(local_58)), (uint32_t)v16, *(uint32_u *)v20, (uint32_t)v17, 0, (uint8_t)((v18 >> 26) & 1));
        sub_140fce150(v9, ((struct s_140003340_34 *)(local_58)), 0);
    }
    v22 = sub_144ec34a0(v4, 25);
    if ((uint32_t)v22 != 0) {
        v23 = sub_144ec34a0(v4, 26);
        sub_1456e4ba0(((struct s_1401773e0_0 *)(local_58)), (uint32_t)v22, a1->f0x498_32, (uint32_t)v23);
        sub_1456e4bc0(v9, ((struct s_140003340_34 *)(local_58)), 0);
    }
    v24 = sub_144ec34a0(v4, 30);
    if ((int32_t)v24 >= 0) {
        v25 = sub_144ec34a0(v4, 31);
        sub_1401773e0(((struct s_1401773e0_0 *)(local_58)), (uint32_t)v24, a1->f0x498_32, (uint32_t)v25);
        sub_141704f60(v9, ((struct s_140003340_34 *)(local_58)));
    }
    v26 = sub_144ec34a0(v4, 32);
    if ((int32_t)v26 >= 0) {
        v27 = sub_144ec34a0(v4, 33);
        sub_1401773e0(((struct s_1401773e0_0 *)(local_58)), (uint32_t)v26, a1->f0x498_32, (uint32_t)v27);
        sub_141f74840(v9, ((struct s_140003340_34 *)(local_58)));
    }
    ((void (*)(FD_ANYARGS))sub_144fb4270)(v1, 12,   &v28);
    v2 = (struct s_141905d30_33 *)sub_1420f9bc0(v1->f0x9c_32, v28);
    return (uint64_t)v2;
}
