#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88460.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_1400050a0.h"
#include "americas/src/sub_story/game/audio/audio_140073530.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88ac0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88af0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88b20.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d10.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a88d60.h"
#include "americas/src/sub_story/game/audio/audio_140d85ed0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141091cd0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179d200.h"
#include "americas/src/sub_story/game/streaming/streaming_14197a730.h"
#include "americas/src/sub_story/game/scene/scene_144da3550.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/audio/audio_144e58940.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144ed2680.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/physics/physics_14525fbb0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140a88460(struct s_140a88460_0 *a1)
{
    struct s_140a88460_33 *v1;
    struct s_140a88460_34 *v2;
    uint32_t v3, v6, v7, v9, v16;
    uint64_t v4, v5, v8, v10, v17, v19, v21, v23, v25;
    void *v11, *v18;
    struct s_140522a80_2 *v12;
    struct s_140522a80_2 *v13;
    struct s_140522a80_2 *v14;
    struct s_140522a80_2 *v15;
    struct s_140522a80_2 *v20;
    struct s_140522a80_2 *v22;
    struct s_140522a80_2 *v24;
    struct s_140522a80_2 *v26;
    uint8_t local_a8[16];
    uint8_t local_98[16];
    uint8_t local_88[48];
    uint8_t local_58[48];

    v1 = (struct s_140a88460_33 *)sub_14520d610();
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140a88460_34 *)sub_140a88a80(v1->f0x9c_32);
    if ((uint64_t)v2 != a1->f0xc8_64) {
        sub_140073530(((struct class_14670d520 *)(local_a8)), a1->f0x30_32, a1->f0x34_32);
        ((struct class_14670d520 *)((struct class_14670d520 *)local_a8))->vf3();
        if (v2 == NULL) {
            return;
        }
        v3 = *(uint32_u *)(*(uint64_u *)(sub_144ed2680() + 8) + 424);
        if (v3 == 0) {
            return;
        }
        ((struct class_14670d520 *)((struct class_14670d520 *)local_98))->ctor_2();
        *(uint64_u *)&local_88[8] = 0;
        if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
            sub_1455db994();
        }
        if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
            *(uint64_u *)&local_88[16] = 0;
        }
        *(uint32_u *)&local_88[24] = 0;
        sub_14525fbb0(&local_88[28]);
        *(uint64_u *)&local_88[40] = 0;
        *(uint32_u *)&local_88[36] = 6;
        v4 = *(uint64_u *)&local_88[16] | 0x24;
        *(uint64_u *)&local_88[16] = v4;
        *(uint32_u *)local_88 = v3;
        v5 = *(uint64_u *)&local_88[4];
        v6 = *(uint32_u *)&local_88[12];
        *(uint32_u *)local_58 = *(uint32_u *)local_88;
        *(uint64_u *)&local_58[4] = v5;
        *(uint32_u *)&local_58[12] = v6;
        *(uint64_u *)&local_58[16] = v4;
        v7 = *(uint32_u *)&local_88[36];
        v8 = *(uint64_u *)&local_88[24];
        v9 = *(uint32_u *)&local_88[32];
        *(uint64_u *)&local_58[40] = 0;
        *(uint32_u *)&local_58[36] = v7;
        *(uint64_u *)&local_58[24] = v8;
        *(uint32_u *)&local_58[32] = v9;
        ((struct class_14670d520 *)((struct class_14670d520 *)local_98))->vf2(((struct s_14007d080_36 *)(local_58)), (uint64_t)((uint8_t)v9));
        if ((uint8_t)sub_144da3550(*(uint64_u *)&local_98[8]) == 0) {
            return;
        }
        sub_140522a80(((struct class_14670d520 *)(local_98)), 0xb6b612, v2, 0, 0);
        v10 = sub_144eb3780(v2->f0x9c_32);
        if (v10 != 0) {
            v11 = (void *)(v10 + 64);
            v12 = (struct s_140522a80_2 *)sub_144db6390(v11, 0);
            if (v12 != NULL) {
                sub_140522a80(((struct class_14670d520 *)(local_98)), 0x7cf5b63f, v12, 0, 0);
            } else {
                sub_140a88d10(((struct s_1401ef860_0 *)(sub_140a88d60(((struct s_140014c20_0 *)(local_98))))), 0x7cf5b63f, 1);
            }
            v13 = (struct s_140522a80_2 *)sub_144db6390(v11, 1);
            if (v13 != NULL) {
                sub_140522a80(((struct class_14670d520 *)(local_98)), 0x2720846b, v13, 0, 0);
            } else {
                sub_140a88d10(((struct s_1401ef860_0 *)(sub_140a88d60(((struct s_140014c20_0 *)(local_98))))), 0x2720846b, 1);
            }
            v14 = (struct s_140522a80_2 *)sub_144db6390(v11, 2);
            if (v14 != NULL) {
                sub_140522a80(((struct class_14670d520 *)(local_98)), 0x3199c4b2, v14, 0, 0);
            } else {
                sub_140a88d10(((struct s_1401ef860_0 *)(sub_140a88d60(((struct s_140014c20_0 *)(local_98))))), 0x3199c4b2, 1);
            }
            v15 = (struct s_140522a80_2 *)sub_144db6390(v11, 3);
            if (v15 != NULL) {
                sub_140522a80(((struct class_14670d520 *)(local_98)), 0x4b4d82d2, v15, 0, 0);
            } else {
                sub_140a88d10(((struct s_1401ef860_0 *)(sub_140a88d60(((struct s_140014c20_0 *)(local_98))))), 0x4b4d82d2, 1);
            }
        }
        a1->f0x30_64 = *(uint64_u *)&local_98[8];
        sub_140522190(((struct class_14670d520 *)(local_98)));
        sub_1405222d0(((struct class_14670d520 *)(local_98)));
    } else {
        if (v2 == NULL) {
            return;
        }
        v16 = a1->f0x30_32;
        if (v16 == 0) {
            return;
        }
        sub_140073530(((struct class_14670d520 *)(local_a8)), v16, a1->f0x34_32);
        v17 = sub_144eb3780(v2->f0x9c_32);
        if (v17 == 0) {
            return;
        }
        v18 = (void *)(v17 + 64);
        v19 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_a8)), 0x7cf5b63f)));
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[16] = 0x200000000;
        *(uint32_u *)&local_88[24] = 0;
        *(uint32_u *)local_88 = 0x7cf5b63f;
        v20 = (struct s_140522a80_2 *)sub_144db6390(v18, 0);
        if (v20 != NULL) {
            if (v19 != (uint64_t)v20) {
                if (v19 != 0) {
                    sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
                }
                sub_140522a80(((struct class_14670d520 *)(local_a8)), 0x7cf5b63f, v20, 0, 0);
            }
        } else if (v19 != 0) {
            sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
        }
        v21 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_a8)), 0x2720846b)));
        *(uint32_u *)&local_88[16] = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[20] = 2;
        *(uint32_u *)local_88 = 0x2720846b;
        v22 = (struct s_140522a80_2 *)sub_144db6390(v18, 1);
        if (v22 != NULL) {
            if (v21 != (uint64_t)v22) {
                if (v21 != 0) {
                    sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
                }
                sub_140522a80(((struct class_14670d520 *)(local_a8)), 0x2720846b, v22, 0, 0);
            }
        } else if (v21 != 0) {
            sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
        }
        v23 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_a8)), 0x3199c4b2)));
        *(uint32_u *)&local_88[16] = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[20] = 2;
        *(uint32_u *)local_88 = 0x3199c4b2;
        v24 = (struct s_140522a80_2 *)sub_144db6390(v18, 2);
        if (v24 != NULL) {
            if (v23 != (uint64_t)v24) {
                if (v23 != 0) {
                    sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
                }
                sub_140522a80(((struct class_14670d520 *)(local_a8)), 0x3199c4b2, v24, 0, 0);
            }
        } else if (v23 != 0) {
            sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
        }
        v25 = ((uint64_t)(sub_140a88b20(((struct class_14670d520 *)(local_a8)), 0x4b4d82d2)));
        *(uint32_u *)&local_88[16] = 0;
        *(uint64_u *)&local_88[8] = 0;
        *(uint64_u *)&local_88[20] = 2;
        *(uint32_u *)local_88 = 0x4b4d82d2;
        v26 = (struct s_140522a80_2 *)sub_144db6390(v18, 3);
        if (v26 != NULL) {
            if (v25 != (uint64_t)v26) {
                if (v25 != 0) {
                    sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
                }
                sub_140522a80(((struct class_14670d520 *)(local_a8)), 0x4b4d82d2, v26, 0, 0);
            }
        } else if (v25 != 0) {
            sub_14197b5b0(((struct s_140014c20_0 *)(local_a8)), ((struct s_14197b5b0_1 *)(local_88)));
        }
    }
    return;
}

void *sub_140a88a80(uint32_t a1)
{
    uint64_t v1;

    v1 = sub_144dd7510(a1);
    if (v1 == 0) {
        v1 = ((uint64_t)(sub_140a88ac0(a1, 0)));
        if (v1 == 0) {
            v1 = ((uint64_t)(sub_140a88af0(a1, 0)));
            if (v1 == 0) {
                return ((void * (*)(FD_ANYARGS))sub_144e58940)(a1, 0);
            }
        }
    }
    return (void *)v1;
}
