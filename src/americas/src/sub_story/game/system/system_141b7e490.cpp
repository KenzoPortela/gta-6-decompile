#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_141b7e490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/network/network_1412129f0.h"
#include "americas/src/sub_story/game/peds/peds_1416fb7d0.h"
#include "americas/src/sub_story/game/peds/peds_1418532d0.h"
#include "americas/src/sub_story/game/system/system_14193a2e0.h"
#include "americas/src/sub_story/game/network/network_141a5f680.h"
#include "americas/src/sub_story/game/script/script_1429e2e00.h"
#include "americas/src/sub_story/game/peds/peds_1444d6be0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/audio/audio_144dd09f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/scene/scene_144f809d0.h"
#include "americas/src/sub_story/game/peds/peds_14526e340.h"

int32_t sub_141b7e490(struct s_141b7e490_0 *a1, void *a2, void *a3, struct s_141b7e490_3 *a4, uint8_t a5, uint8_t a6, uint32_t a7)
{
    uint32_t v1, v9, v16, v20, v21, v22, v23, v26, v28;
    struct class_14665b220 *v2, *v25, *v30, *v32;
    struct s_141b7e490_32 *v3;
    uint64_t v4, v5, v6, v7, v10, v17, v19, v24, v29;
    bool v8;
    void *v11, *v12, *v31;
    struct s_141b7e490_33 *v13;
    struct s_141b7e490_34 *v14;
    uint128_t v15;
    uint8_t v18, v27;
    uint8_t local_88[16];
    uint128_t local_78;
    uint128_t local_68;
    uint128_t local_58;

    if (a5 == 0) {
        v1 = a7;
        local_58 = *(uint128_u *)a4;
        if ((uint8_t)sub_1444d6be0(((struct s_14007c4d0_32 *)(&local_58))) != 0) {
            v2 = ((struct class_14665b220 *)(*(ptr_u *)a3));
            if (v2 != NULL) {
                v2->vt->vf0_deleting_dtor(v2, 1);
            }
            *(uint64_u *)a3 = 0;
            v3 = ((struct class_146628a10 *)(*(ptr_u *)&g_14ab56668));
            v4 = v3->f0x20_64;
            for (;;) {
                if ((uint32_t)v4 == 0x1fffe) break;
                v5 = (uint64_t)(uint32_t)v4 << 2;
                v6 = (*(uint32_u *)(v3->f0x28_64 + v5) & 0x1ffff) | (v4 & 0xffffffff00000000);
                v7 = atomic_cas64((uint64_t)&v3->f0x20_64, v4, v6);
                v8 = v4 == v7;
                if (v4 == v7) {
                    v9 = atomic_add32((uint64_t)&v3->f0x10_32, 1);
                    v10 = v3->f0x28_64 + v5;
                    *(uint32_u *)v10 = *(uint32_u *)v10 | v3->f0x30_32;
                    v11 = (void *)v3->f0x0_64;
                    if (v11 == NULL) break;
                    v12 = ((char *)(v11)) + v3->f0x8_32 * (uint32_t)v4;
                    if (v3->f0x18_64 != 0) {
                        sub_14004c030(v3, v12);
                    }
                    ((struct class_14666b350 *)((struct class_14666b350 *)v12))->ctor(a1, 10, *(uint64_u *)a2);
                    local_68 = *(uint128_u *)a4;
                    sub_141a5f680(((struct s_141322e40_0 *)(&local_68)), ((struct s_1400016d0_33 *)(v12)), v1, 0.0, 0, 0, 0, 0, 0);
                    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
                }
                v4 = v8 ? v4 : v7;
            }
            __trap("bp");
        }
        v13 = (struct s_141b7e490_33 *)sub_144eb3750(a1->f0x9c_32);
        if (v13 != NULL) {
            v14 = (struct s_141b7e490_34 *)sub_144dd7540(v13->f0x9c_32);
            v15 = *(uint128_u *)a4;
            if (v15 == 0) {
                v16 = (uint32_t)(v15 >> 96);
                v17 = 0;
                v18 = v16 == 0;
            } else {
                v19 = (uint32_t)(v15 >> 64);
                *(uint64_u *)local_88 = v15;
                *(uint64_u *)&local_88[8] = ((uint64_t)(uint32_t)(v15 >> 96) << 32) + v19;
                if ((uint64_t)v15 == 0) {
                    v20 = v15;
                    v21 = (uint32_t)(v15 >> 32);
                    v17 = 0;
                } else {
                    v17 = ((uint64_t)(sub_14526e340(((struct s_1404372d0_0 *)(local_88)))));
                    v20 = a4->f0x0_32;
                    v21 = a4->f0x4_32;
                    v19 = a4->f0x8_32;
                }
                if (v20 != 0 || v21 != 0 || (uint32_t)v19 != 0) {
                    v18 = 0;
                } else {
                    v22 = a4->f0xc_32;
                    v18 = v22 == 0;
                }
            }
            if (v17 != (uint64_t)v13 && v18 == 0) goto L_b44;
            if ((uint8_t)sub_144db7b20(v13->f0x9c_32) != 0 || (v14 != NULL && (v14->f0x12_8 & 0x20) != 0)) goto L_b44;
        }
        if ((uint8_t)sub_1412129f0(a1, a2) != 0) {
            v23 = a1->f0x9c_32;
            if ((uint8_t)(a1->f0xfa_8 - 9) >= 3) {
                if ((uint8_t)sub_144dd09f0(v23) == 0) goto L_b42;
            }
            v24 = ((uint64_t)(sub_144f80af0(v23)));
            if (v24 != 0) {
                sub_14193a2e0(((struct s_14053e8f0_0 *)(v24 + 1952)), 0, 0);
            }
        L_b42:
            v25 = ((struct class_14665b220 *)(*(ptr_u *)a3));
            v26 = ((uint64_t)a1 & 0xffffffffffffff00) | 1;
            if (v25 == NULL) {
                return v26;
            }
            v27 = a6;
            *(uint64_u *)local_88 = 0;
            *(uint8_t *)&local_88[8] = v27 << 3;
            local_78 = *(uint128_u *)a4;
            sub_1429e2e00(&local_78, v25, v1, ((struct s_1400601e0_33 *)(local_88)));
            return v26;
        }
    } else if ((uint8_t)sub_1412129f0(a1, a2) != 0) {
        v28 = a1->f0x9c_32;
        if ((uint8_t)(a1->f0xfa_8 - 9) >= 3) {
            if ((uint8_t)sub_144dd09f0(v28) == 0) goto L_b6;
        }
        v29 = ((uint64_t)(sub_144f80af0(v28)));
        if (v29 != 0) {
            sub_14193a2e0(((struct s_14053e8f0_0 *)(v29 + 1952)), 0, 0);
        }
    L_b6:
        v30 = ((struct class_14665b220 *)(*(ptr_u *)a3));
        if (v30 != NULL) {
            v30->vt->vf0_deleting_dtor(v30, 1);
        }
        *(uint64_u *)a3 = 0;
        return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
    }
L_b44:
    v31 = *(ptr_u *)a2;
    if (v31 != NULL) {
        VCALL(v31, 0)(v31, 1);
    }
    v32 = ((struct class_14665b220 *)(*(ptr_u *)a3));
    if (v32 != NULL) {
        v32->vt->vf0_deleting_dtor(v32, 1);
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    return 0;
}
