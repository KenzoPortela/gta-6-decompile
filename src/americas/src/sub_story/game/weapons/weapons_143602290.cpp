#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_143602290.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_140088aa0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/weapons/weapons_141d245a0.h"
#include "americas/src/sub_story/game/weapons/weapons_143602230.h"
#include "americas/src/sub_story/game/weapons/weapons_1436024f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"
#include "americas/src/sub_story/game/control/control_145868ab0.h"

void class_146478940::vf3(struct s_143602290_1 *a2, struct s_14024a040_34 *a3)
{
    void *v1, *v2, *v5, *v8, *v27, *v28, *v30;
    struct s_143602290_32 *v3;
    struct s_143602290_33 *v4;
    uint32_t v6, v7, v25, v31, v32, v33;
    struct s_143602290_34 *v9;
    uint8_t v10, v13, v14, v16, v17, v19, v29;
    struct s_143602290_35 *v11;
    uint64_t v12, v20, v21, v22, v23, v26;
    struct s_143602290_36 *v15;
    struct s_143602290_37 *v18;
    bool v24;
    uint8_t local_61[1];
    uint8_t local_60[32];

    v1 = (void *)a2->f0x40_64;
    if (v1 == NULL) {
        return;
    }
    *(ptr_u *)local_60 = local_61;
    *(ptr_u *)&local_60[8] = (void *)sub_1436024f0;
    *(ptr_u *)&local_60[16] = (void *)sub_140004380;
    *(ptr_u *)&local_60[24] = (void *)sub_140004380;
    v2 = (void *)VCALL(v1, 22)(v1, local_60, sub_140004380, sub_140004380);
    if (v2 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v2, 1))(v2, 0xf02f1891)   == 0) {
        return;
    }
    v3 = (struct s_143602290_32 *)VCALL(v2, 10)(v2, a2);
    if (v3 == NULL) {
        return;
    }
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v3, 1))(v3, 0x33ed16e4)   == 0) {
        return;
    }
    v4 = (struct s_143602290_33 *)v3->f0x10_64;
    if (v4 == NULL) {
        return;
    }
    v5 = (void *)v3->f0x8_64;
    v6 = atomic_add32((uint64_t)&v4->f0xc_32, 1);
    if ((int32_t)v4->f0x8_32 >= 1) {
        v7 = atomic_add32((uint64_t)&v4->f0x8_32, 1);
        if (v5 != NULL) {
            v8 = *(ptr_u *)v5;
            if (v8 != NULL) {
                a3->f0x68_8 = 1;
                v9 = (struct s_143602290_34 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
                if (v9 == NULL) {
                    v10 = 0;
                } else {
                    v11 = (struct s_143602290_35 *)sub_1450da490(v9->f0x9c_32);
                    if (v11 == NULL) {
                        v10 = 0;
                    } else {
                        v12 = v11->f0x178_64;
                        v13 = this->f0x8_8;
                        v14 = (v12 != 0) & v13;
                        if (v14 == 0) {
                            v15 = (struct s_143602290_36 *)v11->f0x170_64;
                            if (v15 == NULL) {
                                if (((v12 == 0) | v13) == 0) goto L_b26;
                                v10 = 0;
                            } else {
                                v16 = ~v15->f0xc_8 & 1;
                                a3->f0x68_8 = v16;
                                v10 = v14;
                            }
                        } else {
                            v17 = 0;
                            a3->f0x68_8 = v17;
                            v10 = v14;
                        }
                    }
                }
                sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
                v18 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
                v19 = a3->f0x68_8;
                v20 = v18->f0x20_64;
                for (;;) {
                    if ((uint32_t)v20 == 0x1fffe) break;
                    v21 = (uint64_t)(uint32_t)v20 << 2;
                    v22 = (*(uint32_u *)(v18->f0x28_64 + v21) & 0x1ffff) | (v20 & 0xffffffff00000000);
                    v23 = atomic_cas64((uint64_t)&v18->f0x20_64, v20, v22);
                    v24 = v20 == v23;
                    if (v20 == v23) {
                        v25 = atomic_add32((uint64_t)&v18->f0x10_32, 1);
                        v26 = v18->f0x28_64 + v21;
                        *(uint32_u *)v26 = *(uint32_u *)v26 | v18->f0x30_32;
                        v27 = (void *)v18->f0x0_64;
                        if (v27 == NULL) break;
                        v28 = ((char *)(v27)) + v18->f0x8_32 * (uint32_t)v20;
                        if (v18->f0x18_64 != 0) {
                            sub_14004c030(v18, v28);
                        }
                        v29 = v19 ^ 1;
                        v30 = ((char *)((void *)a3)) + 80;
                        ((struct class_146333ee0 *)((struct class_146333ee0 *)v28))->ctor_2(((struct s_145868ab0_1 *)(v30)), (uint8_t)(v10 == 0 ? (uint32_t)v29 : (uint32_t)(v29 | 2)));
                        sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v28)));
                        VCALL(v8, 2)(v8, v30);
                        goto L_b26;
                    }
                    v20 = v24 ? v20 : v23;
                }
                __trap("bp");
            }
        }
    L_b26:
        v31 = atomic_add32((uint64_t)&v4->f0x8_32, 0xffffffff);
        if (v31 == 1) {
            VCALL(v4, 1)(v4);
            v32 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
            if (v32 == 1) {
                VCALL(v4, 2)(v4);
            }
        }
    }
    v33 = atomic_add32((uint64_t)&v4->f0xc_32, 0xffffffff);
    if (v33 == 1) {
        VCALL(v4, 2)(v4);
    }
    return;
}
