#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145ab03e0.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_14014bac0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401e87d0.h"
#include "americas/src/sub_story/game/peds/peds_1402d9de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14049c1f0.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/peds/peds_1408e64b0.h"
#include "americas/src/sub_story/game/audio/audio_140901c60.h"
#include "americas/src/sub_story/game/peds/peds_1409f5310.h"
#include "americas/src/sub_story/game/audio/audio_140d314c0.h"
#include "americas/src/sub_story/game/control/control_140df2510.h"
#include "americas/src/sub_story/game/peds/peds_140e063a0.h"
#include "americas/src/sub_story/game/peds/peds_14130ca10.h"
#include "americas/src/sub_story/game/network/network_141a2c5d0.h"
#include "americas/src/sub_story/game/text/text_141bee2f0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24590.h"
#include "americas/src/sub_story/game/weapons/weapons_141d245a0.h"
#include "americas/src/sub_story/game/weapons/weapons_141d24640.h"
#include "americas/src/sub_story/game/camera/camera_14383f8d0.h"
#include "americas/src/sub_story/game/peds/CANTER.h"
#include "americas/src/sub_story/game/peds/peds_1442ee6e0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"

void class_1465d5860__vf3(uint64_t a1, struct s_145ab03e0_1 *a2, struct s_145ab03e0_2 *a3)
{
    struct s_145ab03e0_32 *v1;
    void *v2, *v33, *v40;
    uint32_t v3, v8, v9, v10, v15, v16, v17, v18, v19, v20, v23, v25, v26, v27, v28, v36, v37, v38, v43,
        v45, v46, v47, v49, v50;
    struct s_145ab03e0_33 *v4;
    struct s_145ab03e0_34 *v5, *v11, *v21;
    uint64_t v6;
    struct s_145ab03e0_35 *v7, *v35, *v44;
    struct s_145ab03e0_36 *v12, *v14, *v22, *v42;
    uint8_t v13;
    struct s_145ab03e0_37 *v24;
    struct s_145ab03e0_40 *v29;
    struct s_145ab03e0_41 *v30;
    struct s_14049c360_0 *v31;
    struct class_146523750 *v32, *v41;
    struct s_145ab03e0_42 *v34;
    struct class_146523ca0 *v39;
    struct s_145ab03e0_39 *v48;
    uint8_t local_848[24];
    uint8_t local_3b8[898];

    v1 = (struct s_145ab03e0_32 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2->f0x20_64)), 0);
    v2 = (void *)sub_144d9f7c0(v1->f0x9c_32);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        *(uint64_u *)local_848 = 0x7f7fffff3f800000;
        *(uint64_u *)&local_848[8] = 0xbf800000;
        *(uint64_u *)&local_848[16] = 0xffffffff;
        if ((uint8_t)sub_141bee2f0(((struct s_14049c3c0_0 *)(((char *)(v2)) + 7120)), ((struct s_140001830_35 *)(local_848))) == 0) {
            v3 = 0;
        } else {
            v3 = *(uint32_u *)&local_848[12];
        }
        sub_141d24590(v2);
    }
    v4 = (struct s_145ab03e0_33 *)sub_1408e64b0(((struct s_1408e64b0_0 *)(a2->f0x38_64)), ((struct s_1408e64b0_1 *)(a2->f0x40_64)));
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_145ab03e0_34 *)v4->f0x28_64;
    if (v5 == NULL) {
        return;
    }
    if ((v5->f0x351_8 & 1) == 0) {
        return;
    }
    v6 = v4->f0x38_64;
    v7 = (struct s_145ab03e0_35 *)v4->f0x40_64;
    if (v7 != NULL) {
        v8 = atomic_add32((uint64_t)&v7->f0x8_32, 1);
        v9 = atomic_add32((uint64_t)&v7->f0x8_32, 0xffffffff);
        if (v9 == 1) {
            VCALL(v7, 1)(v7,   &v5);
            v10 = atomic_add32((uint64_t)&v7->f0xc_32, 0xffffffff);
            if (v10 == 1) {
                VCALL(v7, 2)(v7,   &v5);
            }
        }
    }
    if (v6 == 0) {
        return;
    }
    v11 = (struct s_145ab03e0_34 *)v4->f0x28_64;
    v12 = (struct s_145ab03e0_36 *)v4->f0x30_64;
    if (v12 == NULL) {
        if (v11 == NULL) goto L_b22;
        v13 = 1;
        v14 = NULL;
    } else {
        v15 = atomic_add32((uint64_t)&v12->f0x8_32, 1);
        v16 = atomic_add32((uint64_t)&v12->f0x8_32, 0xffffffff);
        if (v16 == 1) {
            VCALL(v12, 1)(v12,   &v5);
            v17 = atomic_add32((uint64_t)&v12->f0xc_32, 0xffffffff);
            if (v17 == 1) {
                VCALL(v12, 2)(v12,   &v5);
            }
        }
        if (v11 == NULL) goto L_b22;
        v11 = (struct s_145ab03e0_34 *)v4->f0x28_64;
        v14 = (struct s_145ab03e0_36 *)v4->f0x30_64;
        if (v14 == NULL) {
            v13 = 1;
            v14 = NULL;
        } else {
            v18 = atomic_add32((uint64_t)&v14->f0x8_32, 1);
            v13 = 0;
        }
    }
    if (v11->f0x338_32 != v3) {
        v11->f0x338_32 = v3;
    }
    if (v13 == 0) {
        v19 = atomic_add32((uint64_t)&v14->f0x8_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v14, 1)(v14);
            v20 = atomic_add32((uint64_t)&v14->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v14, 2)(v14);
            }
        }
    }
    v21 = (struct s_145ab03e0_34 *)v4->f0x28_64;
    v22 = (struct s_145ab03e0_36 *)v4->f0x30_64;
    if (v22 == NULL) {
        v23 = v21->f0xa0_32;
        if (v23 == -1) goto L_b22;
        v24 = (struct s_145ab03e0_37 *)((uint64_t)v23 * 224 + *(uint64_u *)&g_149aa3990);
    } else {
        v25 = atomic_add32((uint64_t)&v22->f0x8_32, 1);
        v26 = v21->f0xa0_32;
        v24 = (struct s_145ab03e0_37 *)(v26 != -1 ? (uint64_t)v26 * 224 + *(uint64_u *)&g_149aa3990 : 0);
        v27 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
        if (v27 == 1) {
            VCALL(v22, 1)(v22, 0xffffffff);
            v28 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
            if (v28 == 1) {
                VCALL(v22, 2)(v22);
            }
        }
    }
    if (v24 != NULL) {
        sub_140e063a0(v1->f0x9c_32, v24->f0x8_32);
    }
L_b22:
    if ((uint8_t)sub_144ead9e0(*(uint32_u *)(v1->f0x20_64 + 612)) == 0) {
        ((struct class_14666da28 *)((struct class_14666da28 *)local_848))->ctor();
        ((struct class_1465ce930 *)((struct class_1465ce930 *)local_3b8))->ctor();
        *(uint16_u *)&local_3b8[896] = 0;
        v29 = (struct s_145ab03e0_40 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v29 != NULL) {
            v30 = (struct s_145ab03e0_41 *)v29->f0x1710_64;
            if (v30 != NULL) {
                if ((uint8_t)sub_141a2d700(((struct s_141a2d710_0 *)(v30->f0x18_64)), ((struct s_141a2db80_1 *)(local_848)), ((struct s_1403ddab0_33 *)(local_3b8))) != 0) goto L_b51;
            }
            v31 = (struct s_14049c360_0 *)v29->f0x6e68_64;
            if (v31 != NULL) {
                sub_141d24590(sub_144d9f7c0(v1->f0x9c_32));
                sub_14049c360(v31, 0x20cda4a9);
                return;
            }
        }
    L_b51:
        v32 = (struct class_146523750 *)sub_14130ca10();
        if (v32 == NULL) {
            v33 = ((char *)((void *)a3)) + 72;
            v32 = NULL;
        } else {
            ((struct class_146523750 *)(v32))->ctor(((struct s_143a27d20_1 *)(local_848)));
            v33 = ((char *)((void *)a3)) + 72;
        }
        sub_1408e2990(v33, ((struct s_1400016d0_33 *)(v32)));
    } else {
        sub_141d245a0(((struct s_141d245a0_0 *)(a3)));
        if (*(uint8_t *)&g_14abbe11d == 1) {
            v34 = (struct s_145ab03e0_42 *)v4->f0x38_64;
            v35 = (struct s_145ab03e0_35 *)v4->f0x40_64;
            if (v35 == NULL) {
                sub_1442ee6e0(v34->f0x328_32, v1);
            } else {
                v36 = atomic_add32((uint64_t)&v35->f0x8_32, 1);
                sub_1442ee6e0(v34->f0x328_32, v1);
                v37 = atomic_add32((uint64_t)&v35->f0x8_32, 0xffffffff);
                if (v37 == 1) {
                    VCALL(v35, 1)(v35);
                    v38 = atomic_add32((uint64_t)&v35->f0xc_32, 0xffffffff);
                    if (v38 == 1) {
                        VCALL(v35, 2)(v35);
                    }
                }
            }
        }
        v39 = (struct class_146523ca0 *)sub_14130ca10();
        if (v39 == NULL) {
            v40 = ((char *)((void *)a3)) + 72;
            v41 = NULL;
            sub_1408e2990(v40, ((struct s_1400016d0_33 *)(v41)));
        } else {
            v42 = (struct s_145ab03e0_36 *)v4->f0x30_64;
            *(uint128_t *)local_848 = *(uint128_u *)&v4->f0x28_64;
            if (v42 != NULL) {
                v43 = atomic_add32((uint64_t)&v42->f0x8_32, 1);
            }
            v44 = (struct s_145ab03e0_35 *)v4->f0x40_64;
            *(uint128_t *)local_3b8 = *(uint128_u *)&v4->f0x38_64;
            if (v44 != NULL) {
                v45 = atomic_add32((uint64_t)&v44->f0x8_32, 1);
                v44 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_3b8[8]));
            }
            ((struct class_146523ca0 *)(v39))->ctor(((struct s_141d24640_1 *)(((char *)((void *)a3)) + 80)), ((struct s_141d24640_1 *)(local_3b8)), ((struct s_141d24640_3 *)(local_848)));
            sub_1408e2990(((char *)((void *)a3)) + 72, ((struct s_1400016d0_33 *)(v39)));
            if (v44 != NULL) {
                v46 = atomic_add32((uint64_t)&v44->f0x8_32, 0xffffffff);
                if (v46 == 1) {
                    VCALL(v44, 1)(v44);
                    v47 = atomic_add32((uint64_t)&v44->f0xc_32, 0xffffffff);
                    if (v47 == 1) {
                        VCALL(v44, 2)(v44);
                    }
                }
            }
            v48 = ((struct s_140003fc0_36 *)(*(ptr_u *)&local_848[8]));
            if (v48 != NULL) {
                v49 = atomic_add32((uint64_t)&v48->f0x8_32, 0xffffffff);
                if (v49 == 1) {
                    VCALL(v48, 1)(v48);
                    v50 = atomic_add32((uint64_t)&v48->f0xc_32, 0xffffffff);
                    if (v50 == 1) {
                        VCALL(v48, 2)(v48);
                    }
                }
            }
        }
    }
    a3->f0x68_8 = 1;
    return;
}
