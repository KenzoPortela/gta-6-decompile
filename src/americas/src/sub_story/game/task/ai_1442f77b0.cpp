#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1442f77b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_140217050.h"
#include "americas/src/sub_story/game/peds/peds_140217360.h"
#include "americas/src/sub_story/game/audio/audio_1402713e0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/streaming/streaming_141ca0190.h"
#include "americas/src/sub_story/game/animation/animation_143685220.h"
#include "americas/src/sub_story/game/renderer/renderer_143d673d0.h"
#include "americas/src/sub_story/game/text/text_143d675f0.h"
#include "americas/src/sub_story/game/scene/scene_1440e8ae0.h"
#include "americas/src/sub_story/game/task/ai_1449f83f0.h"
#include "americas/src/sub_story/game/scene/scene_144da0df0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"

uint64_t class_1465ca300::vf1(struct s_14002dec0_36 *a2)
{
    struct s_140217560_1 *v1;
    struct s_1442f77b0_32 *v2;
    struct s_1442f77b0_33 *v3;
    struct s_1442f77b0_37 *v4;
    uint32_t v5, v11, v15, v17, v18, v29, v39, v45, v49, v50, v55, v59, v62, v63;
    void *v6, *v12, *v19, *v20, *v21, *v31, *v32, *v37, *v54, *v57;
    uint64_t v7, v8, v13, v14, v24, v25, v26, v27, v30, v34, v36, v42, v46, v47, v48, v51, v53, v56, v61;
    struct s_1442f77b0_35 *v9;
    struct s_1442f77b0_34 *v10;
    struct s_1442f77b0_38 *v16;
    struct s_1442f77b0_40 *v22;
    struct s_1442f77b0_41 *v23;
    bool v28;
    struct s_1442f77b0_42 *v33;
    struct s_1442f77b0_43 *v35, *v38;
    struct s_1442f77b0_44 *v40;
    struct s_1442f77b0_45 *v41;
    uint16_t v43;
    struct s_1442f77b0_46 *v44, *v52, *v58;
    struct s_1442f77b0_47 *v60;
    uint32_t local_6c;
    uint8_t local_68[40];

    v1 = (struct s_140217560_1 *)sub_144e6ea00(((struct s_14004dc20_0 *)(a2)), 0);
    v2 = (struct s_1442f77b0_32 *)sub_144f96a30(a2->f0x80_64);
    if (((v2 == NULL) | (v1 == NULL)) != 0) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442f77b0_33 *)v2->f0x18_64;
    if (v3 == NULL) {
        v2 = (struct s_1442f77b0_32 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v4 = ((struct s_1442f77b0_37 *)(*(ptr_u *)(((char *)((void *)v2)) + 32)));
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 != 0) {
                v6 = (void *)v4->f0x10_64;
                v7 = (uint64_t)v5 << 3;
                v8 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v6)) + v8)));
                    if (v9 != NULL) {
                        v2 = (struct s_1442f77b0_32 *)VCALL(v9, 0)(v9, 0x1da56761);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                    }
                    v8 = v8 + 8;
                } while (v7 != v8);
            }
            v4 = (struct s_1442f77b0_37 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v10 = (struct s_1442f77b0_34 *)v3->f0x20_64;
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 != 0) {
                v12 = (void *)v10->f0x10_64;
                v13 = (uint64_t)v11 << 3;
                v14 = 0;
                do {
                    v9 = ((struct s_1402d7080_32 *)(*(ptr_u *)(((char *)(v12)) + v14)));
                    if (v9 != NULL) {
                        v2 = (struct s_1442f77b0_32 *)VCALL(v9, 0)(v9, 0x1da56761);
                        if ((uint8_t)(uint64_t)v2 != 0) goto break_b19;
                    }
                    v14 = v14 + 8;
                } while (v13 != v14);
            }
            v10 = (struct s_1442f77b0_34 *)v10->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b19:
    v15 = v9->f0x48_32;
    v2 = (struct s_1442f77b0_32 *)((uint64_t)v15 & 0x1ffff);
    if ((uint64_t)v2 == 0x1ffff) {
        return (uint64_t)v2;
    }
    v16 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3))));
    if (v16 == NULL) {
        return (uint64_t)v2;
    }
    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)v2 << 2));
    if (((v17 >> 17) & 0x3ff) != v15 >> 22) {
        return (uint64_t)v2;
    }
    v18 = v16->f0x30_32;
    if ((v17 & v18) != v18) {
        return (uint64_t)v2;
    }
    v19 = (void *)v16->f0x0_64;
    if (v19 == NULL) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1442f77b0_32 *)(uint64_t)((uint32_t)(uint64_t)v2 * v16->f0x8_32);
    v20 = ((char *)(v19)) + (uint64_t)v2;
    if (*(uint8_t *)(((char *)(v20)) + 48) != 2) {
        return (uint64_t)v2;
    }
    v2 = (struct s_1442f77b0_32 *)sub_143d675f0(((struct s_1400016d0_33 *)(v20)), v1);
    if ((uint8_t)(uint64_t)v2 == 0) {
        return (uint64_t)v2;
    }
    v21 = ((char *)(v20)) + 156;
    v2 = (struct s_1442f77b0_32 *)sub_144fe39f0(*(uint32_u *)v21);
    if (v2 != NULL) {
        v22 = (struct s_1442f77b0_40 *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v2)) + 136))), 575);
        if (v22 != NULL) goto L_b37;
    }
    v23 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
    v24 = v23->f0x20_64;
    for (;;) {
        if ((uint32_t)v24 == 0x1fffe) break;
        v25 = (uint64_t)(uint32_t)v24 << 2;
        v26 = (*(uint32_u *)(v23->f0x28_64 + v25) & 0x1ffff) | (v24 & 0xffffffff00000000);
        v27 = atomic_cas64((uint64_t)&v23->f0x20_64, v24, v26);
        v28 = v24 == v27;
        if (v24 == v27) {
            v29 = atomic_add32((uint64_t)&v23->f0x10_32, 1);
            v30 = v23->f0x28_64 + v25;
            *(uint32_u *)v30 = *(uint32_u *)v30 | v23->f0x30_32;
            v31 = (void *)v23->f0x0_64;
            if (v31 == NULL) break;
            v32 = ((char *)(v31)) + v23->f0x8_32 * (uint32_t)v24;
            if (v23->f0x18_64 != 0) {
                sub_14004c030(v23, v32);
            }
            ((struct class_1466a9bc0 *)((struct class_1466a9bc0 *)v32))->ctor();
            *(ptr_u *)local_68 = v32;
            sub_1440ea7c0(((struct s_1400016d0_33 *)(v20)), local_68);
            v2 = (struct s_1442f77b0_32 *)sub_144fe39f0(*(uint32_u *)v21);
            if (v2 == NULL) {
                return (uint64_t)v2;
            }
            v22 = (struct s_1442f77b0_40 *)sub_1408a3b20(((struct class_146628a10 *)(*(uint64_u *)(((char *)((void *)v2)) + 136))), 575);
            if (v22 != NULL) goto L_b37;
            return (uint64_t)v22;
        }
        v24 = v28 ? v24 : v27;
    }
    __trap("bp");
L_b37:
    v33 = ((struct s_1442f77b0_42 *)(*(ptr_u *)&g_14a952388));
    *(uint64_u *)local_68 = 0x800000008;
    *(v256_u *)&local_68[8] = v256(0, 0, 0, 0);
    v34 = v33->f0x88_16;
    v35 = (struct s_1442f77b0_43 *)v33->f0x80_64;
    do {
        v36 = v34 >> 1;
        v37 = ((char *)((void *)v35)) + (v36 << 4);
        v38 = ((struct s_1442f77b0_43 *)(((char *)(v37)) + 16));
        v39 = *(uint32_u *)v37;
        v34 = v39 > 0x1a10b2a0 ? v36 : ~v36 + v34;
        v35 = v39 < 0x1a10b2a1 ? v38 : v35;
    } while ((int64_t)v34 > 0);
    v40 = (struct s_1442f77b0_44 *)v35->f0x8_64;
    v41 = (struct s_1442f77b0_45 *)sub_143685aa0(((struct s_140183fc0_32 *)(((uint8_t (*)(FD_ANYARGS))VCALL(v40, 5))(v40, 0xb80c9200, v38, v34)   != 0 ? (uint64_t)v40 : 0)), ((struct s_1400763f0_34 *)(a2)), local_68);
    if (v41 == NULL) {
        return (uint64_t)v41;
    }
    v42 = VCALL(v41, 5)(v41, 0x7352ab98);
    if ((uint8_t)v42 == 0) {
        return v42;
    }
    v43 = v41->f0x20_16;
    if (v41->f0x10_8 == 0) {
        if (v43 == 0) {
            return v43;
        }
        v44 = (struct s_1442f77b0_46 *)v41->f0x18_64;
        v45 = this->f0x10_32;
        v46 = (uint32_t)v43 << 4;
        v47 = 0;
        while (*(uint32_u *)(((char *)((void *)v44)) + v47) != v45) {
            v47 = v47 + 16;
            if (v46 == v47) {
                return v43;
            }
        }
        v48 = v43;
        v49 = v45;
    } else {
        if (v43 == 0) {
            return v43;
        }
        v44 = (struct s_1442f77b0_46 *)v41->f0x18_64;
        v50 = this->f0x10_32;
        v51 = v43;
        v52 = v44;
        do {
            v53 = v51 >> 1;
            v54 = ((char *)((void *)v52)) + (v53 << 4);
            v55 = *(uint32_u *)v54;
            v51 = v55 >= v50 ? v53 : ~v53 + v51;
            v52 = (struct s_1442f77b0_46 *)(v55 < v50 ? (uint64_t)v54 + 16 : (uint64_t)v52);
        } while ((int64_t)v51 > 0);
        if ((uint64_t)v52 == ((uint32_t)v43 << 4) + (uint64_t)v44 || v52->f0x0_32 != v50) {
            return v43;
        }
        v48 = v43;
        v49 = v50;
    }
    do {
        v56 = v48 >> 1;
        v57 = ((char *)((void *)v44)) + (v56 << 4);
        v58 = ((struct s_1442f77b0_46 *)(((char *)(v57)) + 16));
        v59 = *(uint32_u *)v57;
        v48 = v59 >= v49 ? v56 : ~v56 + v48;
        v44 = v59 < v49 ? v58 : v44;
    } while ((int64_t)v48 > 0);
    v60 = (struct s_1442f77b0_47 *)v44->f0x8_64;
    v61 = VCALL(v60, 3)(v60, 0xf11195d7, v56, v58);
    if ((uint8_t)v61 == 0) {
        return v61;
    }
    sub_140019da0(v60->f0x8_32, &local_6c);
    v62 = local_6c;
    if (v62 == 0) {
        return v62;
    }
    v63 = this->f0x14_32;
    v22->f0x160_32 = v62;
    v22->f0x164_32 = v63;
    v22->f0x168_64 = 0;
    v22->f0x170_64 = 0x3f8000003e800000;
    v22->f0x178_64 = 0x200000000;
    v22->f0x180_32 = 0;
    *(uint128_u *)(((char *)((void *)v22)) + 392) = 0;
    v22->f0x198_64 = 0x8451f94f;
    v22->f0x1a0_8 = 1;
    sub_143d673d0(v2, 2);
    v2 = (struct s_1442f77b0_32 *)sub_144da0df0(*(uint32_u *)v21);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    sub_140271460(((struct class_1465435f0 *)(v2)), 0);
    return (uint64_t)v2;
}
