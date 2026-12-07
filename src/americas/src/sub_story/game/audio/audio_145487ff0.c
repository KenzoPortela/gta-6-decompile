#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145487ff0.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/audio/audio_14013eed0.h"
#include "americas/src/sub_story/game/peds/peds_14031ed60.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_1409f5a40.h"
#include "americas/src/sub_story/game/vehicles/vehicles_142570310.h"
#include "americas/src/sub_story/game/network/network_1441f6c80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/renderer/renderer_144e6a930.h"
#include "americas/src/sub_story/game/task/ai_145073c10.h"
#include "americas/src/sub_story/game/audio/audio_1451d8c80.h"
#include "americas/src/sub_story/game/peds/peds_14526ace0.h"
#include "americas/src/sub_story/game/stats/stats_145f058b0.h"

uint64_t sub_145487ff0(struct s_145487ff0_0 *a1)
{
    uint64_t v1, v6, v8, v10, v11, v12, v13, v16, v24, v25, v28, v37, v38;
    struct s_145487ff0_32 *v2;
    uint8_t v3, v26, v27;
    struct s_145487ff0_33 *v4;
    uint32_t v5, v15, v19, v20, v21, v23, v31, v32, v33;
    struct s_145487ff0_34 *v7;
    struct s_145487ff0_35 *v9;
    bool v14;
    void *v17, *v18, *v22, *v29, *v30, *v34, *v35, *v36, *v39;
    uint32_t local_44;

    v1 = sub_14073f9f0(*(uint8_t *)&g_14ab83cf8);
    if ((uint8_t)v1 == 0) {
        return v1;
    }
    v2 = (struct s_145487ff0_32 *)sub_145073c10();
    v3 = v2->f0xc26_8;
    if (v3 != 0) {
        return ((uint64_t)v2 & 0xffffffffffffff00) | v3;
    }
    if ((uint8_t)sub_1451d8c80() == 0) {
        sub_144e6a930(a1, 0xffffffff, 7, 0);
    }
    v4 = (struct s_145487ff0_33 *)sub_144e3bfa0(&g_14ab83cd8);
    v5 = v4->f0x4_32;
    if (v5 != 0) {
        v6 = 0;
        do {
            v7 = *(ptr_u *)(v4->f0x8_64 + (v6 << 3));
            if (v7 == NULL) goto continue_b9;
            v8 = *(uint64_u *)(v7->f0x0_64 + 64);
            if (v8 != (uint64_t)class_1465b86b0__vf8) {
                if (((uint8_t (*)(FD_ANYARGS))((fn_t)v8))(v7)   == 0) goto continue_b9;
            } else if (v7->f0x51_8 != 1) goto continue_b9;
            a1->f0xb9_8 = 1;
            v9 = *(ptr_u *)&g_149a631e0;
            v10 = v9->f0x20_64;
            for (;;) {
                if ((uint32_t)v10 != 0x1fffe) goto continue_1454880ce;
                __trap("bp");
            continue_1454880ce:
                v11 = (uint64_t)(uint32_t)v10 << 2;
                v12 = (*(uint32_u *)(v9->f0x28_64 + v11) & 0x1ffff) | (v10 & 0xffffffff00000000);
                v13 = atomic_cas64((uint64_t)&v9->f0x20_64, v10, v12);
                v14 = v10 == v13;
                if (v10 != v13) {
                    v10 = v14 ? v10 : v13;
                } else {
                    break;
                }
            }
            v15 = atomic_add32((uint64_t)&v9->f0x10_32, 1);
            v16 = v9->f0x28_64 + v11;
            *(uint32_u *)v16 = *(uint32_u *)v16 | v9->f0x30_32;
            v17 = (void *)v9->f0x0_64;
            if (v17 == NULL) {
                __trap("bp");
            }
            v18 = v17 + v9->f0x8_32 * (uint32_t)v10;
            if (v9->f0x18_64 != 0) {
                sub_14004c030(v9, v18);
            }
            v19 = atomic_add32((uint64_t)&a1->f0xa4_32, 1);
            if (a1->f0xb8_8 == 1) {
                *(ptr_u *)(a1->f0x98_64 + ((uint64_t)v19 << 3)) = v18;
            } else {
                v20 = a1->f0x94_32;
                if (v20 == a1->f0x90_32) {
                    v21 = (v20 > 1 ? v20 >> 1 : 1) + v20;
                    v22 = (void *)sub_144d9c140(8, (uint64_t)v21 << 3);
                    v23 = a1->f0x94_32;
                    if (v23 != 0) {
                        memcpy(v22, a1->f0x98_64, (uint64_t)v23 << 3);
                    }
                    v24 = a1->f0x98_64;
                    if (v24 != 0) {
                        sub_144d9c130(v24);
                    }
                    a1->f0x98_64 = (uint64_t)v22;
                    a1->f0x90_32 = v21;
                    v25 = a1->f0x94_32;
                } else {
                    v25 = v20;
                    v22 = (void *)a1->f0x98_64;
                }
                a1->f0x94_32 = v25 + 1;
                *(ptr_u *)(v22 + ((uint64_t)(uint32_t)v25 << 3)) = v18;
            }
            v26 = *(uint8_t *)(a1->f0xa8_64 + 88);
            *(ptr_u *)v18 = (void *)sub_142570310;
            *(uint32_u *)(v18 + 8) = 0;
            *(uint8_t *)(v18 + 13) = 16;
            *(uint8_t *)(v18 + 12) = v26;
            v27 = *(uint8_t *)(a1->f0xb0_64 + 115);
            *(uint8_t *)(v18 + 11) = v27;
            *(ptr_u *)(v18 + 24) = a1;
            *(uint32_u *)(v18 + 32) = v6;
            v28 = *(uint64_u *)(a1->f0xb0_64 + 208) + (uint64_t)v27 * 528;
            v29 = (void *)(v28 + 1112);
            v30 = (void *)(v28 + 1116);
            v31 = *(uint32_u *)v30;
            if (v31 == *(uint32_u *)v29) {
                v32 = (v31 < 2 ? 1 : v31 >> 1) + v31;
                local_44 = v32;
                if (v32 < 65) {
                    v33 = v31;
                    v34 = (void *)(v28 + 1128);
                } else {
                    v34 = (void *)sub_144d9c140(8, (uint64_t)v32 << 3);
                    v33 = *(uint32_u *)v30;
                }
                if (v33 != 0) {
                    memcpy(v34, *(uint64_u *)(v28 + 1120), (uint64_t)v33 << 3);
                }
                v35 = (void *)(v28 + 1120);
                v36 = *(ptr_u *)v35;
                if (((v36 == NULL) | (v28 + 1128 == (uint64_t)v36)) == 0) {
                    sub_144d9c130(v36);
                }
                *(ptr_u *)v35 = v34;
                *(uint32_u *)v29 = v32;
                v37 = *(uint32_u *)v30;
            } else {
                v37 = v31;
                v34 = *(ptr_u *)(v28 + 1120);
            }
            *(uint32_u *)v30 = v37 + 1;
            *(ptr_u *)(v34 + ((uint64_t)(uint32_t)v37 << 3)) = v18;
        continue_b9:
            v6 = v6 + 1;
        } while (v6 != v5);
    }
    v38 = a1->f0x40_64;
    v39 = (void *)(((uint64_t)a1 + 15) & 0xfffffffffffffff0);
    if (v38 != 0) {
        ((fn_t)v38)(v39);
    }
    if (v39 != NULL) {
        *(ptr_u *)v39 = (void *)&g_14ab83b80;
    }
    a1->f0x30_64 = (uint64_t)sub_14526ace0;
    a1->f0x38_64 = (uint64_t)sub_1401167b0;
    a1->f0x40_64 = (uint64_t)sub_140004380;
    return (uint64_t)sub_14526ace0;
}
