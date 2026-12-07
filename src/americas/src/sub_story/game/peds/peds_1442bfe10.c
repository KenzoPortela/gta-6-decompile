#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1442bfe10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_14002dec0.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/task/ai_1405583d0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1440f0de0.h"
#include "americas/src/sub_story/game/peds/peds_1442c00f0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f96a30.h"

uint64_t class_1465d7f10__vf1(uint64_t a1, struct s_1442bfe10_1 *a2)
{
    struct s_1442bfe10_32 *v1;
    struct s_1442bfe10_33 *v2;
    struct s_1442bfe10_34 *v3;
    struct s_1442bfe10_36 *v4;
    uint32_t v5, v11, v18, v19, v23, v24, v25, v26, v28, v29, v33, v34, v38, v39, v40, v41, v43, v44,
        v45;
    void *v6, *v12;
    uint64_t v7, v8, v13, v14, v21, v35, v36;
    struct s_1442bfe10_37 *v9;
    struct s_1442bfe10_38 *v10;
    struct s_1442bfe10_39 *v15, *v30;
    struct s_1442bfe10_40 *v16, *v31, *v42;
    bool v17, v32;
    uint8_t v20, v27;
    struct s_1442bfe10_41 *v22;
    struct s_1442bfe10_42 *v37;
    uint128_t v46;
    uint8_t local_88[32];
    uint8_t local_68[40];

    v1 = (struct s_1442bfe10_32 *)sub_144e6ea00(a2, 0);
    v2 = (struct s_1442bfe10_33 *)sub_144f96a30(a2->f0x80_64);
    if (v2 == NULL) {
        return (uint64_t)v2;
    }
    v3 = (struct s_1442bfe10_34 *)v2->f0x18_64;
    if (v3 != NULL) {
        v4 = (struct s_1442bfe10_36 *)v3->f0x20_64;
        for (;;) {
            v5 = v4->f0xc_32;
            if (v5 == 0) goto continue_b10;
            v6 = (void *)v4->f0x10_64;
            v7 = (uint64_t)v5 << 3;
            v8 = 0;
            do {
                v9 = *(ptr_u *)(v6 + v8);
                if (v9 != NULL) {
                    v2 = (struct s_1442bfe10_33 *)VCALL(v9, 0)(v9, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                }
                v8 = v8 + 8;
            } while (v7 != v8);
        continue_b10:
            v4 = (struct s_1442bfe10_36 *)v4->f0x28_64;
            if (v4 == NULL) {
                return (uint64_t)v2;
            }
        }
    } else {
        v2 = (struct s_1442bfe10_33 *)v2->f0x10_64;
        if (v2 == NULL) {
            return (uint64_t)v2;
        }
        v10 = *(ptr_u *)((void *)v2 + 32);
        for (;;) {
            v11 = v10->f0xc_32;
            if (v11 == 0) goto continue_b18;
            v12 = (void *)v10->f0x10_64;
            v13 = (uint64_t)v11 << 3;
            v14 = 0;
            do {
                v9 = *(ptr_u *)(v12 + v14);
                if (v9 != NULL) {
                    v2 = (struct s_1442bfe10_33 *)VCALL(v9, 0)(v9, 0xc5a55dbb);
                    if ((uint8_t)(uint64_t)v2 != 0) goto break_b20;
                }
                v14 = v14 + 8;
            } while (v13 != v14);
        continue_b18:
            v10 = (struct s_1442bfe10_38 *)v10->f0x28_64;
            if (v10 == NULL) {
                return (uint64_t)v2;
            }
        }
    }
break_b20:
    if (v1 == NULL) {
        return (uint64_t)v2;
    }
    v15 = (struct s_1442bfe10_39 *)v9->f0x38_64;
    v16 = (struct s_1442bfe10_40 *)v9->f0x40_64;
    v17 = v16 == NULL;
    if (!v17) {
        v18 = atomic_add32((uint64_t)&v16->f0x8_32, 1);
    }
    v19 = v15->f0x328_32;
    v20 = 1;
    v21 = (uint64_t)v19 & 0x1ffff;
    if (v21 == 0x1ffff) {
        v2 = (struct s_1442bfe10_33 *)(uint64_t)v19;
    } else {
        v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v19 >> 17) & 0x1f) << 3));
        if (v22 == NULL) {
            v2 = (struct s_1442bfe10_33 *)(uint64_t)v19;
        } else {
            v23 = v22->f0x30_32;
            v24 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
            v25 = (v24 & v23) ^ v23;
            v26 = ((v19 >> 22) ^ ((v24 >> 17) & 0x3ff)) | v25;
            v27 = v26 != 0;
            v21 = v25;
            v20 = (v22->f0x0_64 == 0) | v27;
            v2 = (struct s_1442bfe10_33 *)(((uint64_t)v26 & 0xffffffffffffff00) | v27);
        }
    }
    if (!v17) {
        v28 = atomic_add32((uint64_t)&v16->f0x8_32, 0xffffffff);
        if (v28 == 1) {
            v2 = (struct s_1442bfe10_33 *)VCALL(v16, 1)(v16, v21);
            v29 = atomic_add32((uint64_t)&v16->f0xc_32, 0xffffffff);
            if (v29 == 1) {
                v2 = (struct s_1442bfe10_33 *)VCALL(v16, 2)(v16);
            }
        }
    }
    if (v20 != 0) {
        return (uint64_t)v2;
    }
    if ((v1->f0x31_8 & 2) != 0) {
        return (uint64_t)v2;
    }
    v30 = (struct s_1442bfe10_39 *)v9->f0x38_64;
    v31 = (struct s_1442bfe10_40 *)v9->f0x40_64;
    v32 = v31 == NULL;
    if (!v32) {
        v33 = atomic_add32((uint64_t)&v31->f0x8_32, 1);
    }
    v34 = v30->f0x328_32;
    v35 = (uint64_t)v34 & 0x1ffff;
    if (v35 == 0x1ffff) {
        v36 = 0;
    } else {
        v37 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
        if (v37 == NULL) {
            v36 = 0;
        } else {
            v38 = v37->f0x30_32;
            v39 = *(uint32_u *)(v37->f0x28_64 + (v35 << 2));
            v36 = (((v34 >> 22) ^ ((v39 >> 17) & 0x3ff)) | ((v39 & v38) ^ v38)) == 0 ? v37->f0x8_32 * (uint32_t)v35 + v37->f0x0_64 : 0;
        }
    }
    if (!v32) {
        v40 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
        if (v40 == 1) {
            VCALL(v31, 1)(v31);
            v41 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
            if (v41 == 1) {
                VCALL(v31, 2)(v31);
            }
        }
    }
    v42 = (struct s_1442bfe10_40 *)v9->f0x40_64;
    if (v42 != NULL) {
        v43 = atomic_add32((uint64_t)&v42->f0x8_32, 1);
        v44 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
        if (v44 == 1) {
            VCALL(v42, 1)(v42);
            v45 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
            if (v45 == 1) {
                VCALL(v42, 2)(v42);
            }
        }
    }
    v46 = *(uint128_t *)(sub_144e63d10(v1->f0x9c_32) + 1568);
    *(ptr_u *)local_88 = local_68;
    *(ptr_u *)&local_88[8] = (void *)sub_1442c00f0;
    *(ptr_u *)local_68 = v1;
    *(uint64_u *)&local_68[8] = v36;
    *(ptr_u *)&local_88[16] = (void *)sub_1405591b0;
    *(ptr_u *)&local_88[24] = (void *)sub_140004380;
    *(uint128_t *)&local_68[16] = v46;
    *(ptr_u *)&local_68[32] = v9;
    v2 = (struct s_1442bfe10_33 *)sub_1402e5b80(4, local_88);
    return (uint64_t)v2;
}
