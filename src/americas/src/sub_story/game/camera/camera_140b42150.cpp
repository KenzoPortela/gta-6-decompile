#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140b42150.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/peds/peds_1401ea900.h"
#include "americas/src/sub_story/game/task/ai_140626740.h"
#include "americas/src/sub_story/game/script/script_140ae9800.h"
#include "americas/src/sub_story/game/task/ai_140bccd00.h"
#include "americas/src/sub_story/game/scene/scene_140c90b30.h"
#include "americas/src/sub_story/game/system/system_140da9860.h"
#include "americas/src/sub_story/game/physics/physics_1442b85f0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/audio/audio_144db7a60.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"

int8_t class_1465cedc0::vf5(uint64_t a2)
{
    sub_140b42170(this, (a2 & 0xffffffffffffff00) | 1);
    return 1;
}

void sub_140b42170(struct class_1465cedc0 *a1, uint32_t a2)
{
    uint32_t v1, v9, v16, v23;
    uint64_t v2, v11, v12, v18, v19, v25, v26;
    struct s_140b42170_34 *v3;
    void *v4, *v6, *v10, *v17, *v24;
    uint8_t v5;
    struct s_140b42170_32 *v7, *v14, *v21;
    struct s_140b42170_35 *v8, *v15, *v22;
    struct s_140b42170_36 *v13;
    struct s_140b42170_37 *v20;
    struct s_140b42170_38 *v27;
    uint64_t local_48;

    v1 = a2;
    v2 = ((uint64_t)(((char *)(sub_144db7a60(((struct s_140214df0_32 *)(a1->f0x10_64))))) + 156));
    v3 = (struct s_140b42170_34 *)sub_144d9f7c0(*(uint32_u *)v2);
    if (v3 == NULL) {
        a1->f0x21_8 = 0;
        v4 = ((char *)((void *)a1)) + 33;
        v5 = 0;
    } else {
        v6 = (void *)v3->f0x1eb0_64;
        a1->f0x21_8 = 0;
        if (v6 == NULL) {
            v4 = ((char *)((void *)a1)) + 33;
            v5 = 0;
        } else {
            v5 = 1;
            if (*(uint8_t *)(((char *)(v6)) + 1164) == 0 && (*(uint8_t *)(((char *)(v6)) + 1165) & 1) == 0) {
                v5 = *(uint8_t *)(((char *)(v6)) + 1166);
            }
            if (*(uint8_t *)(((char *)(v6)) + 1161) != 0 || *(uint8_t *)(((char *)(v6)) + 1159) != 0) {
                return;
            }
            if (*(uint8_t *)(((char *)(v6)) + 1160) != 0) {
                return;
            }
            v4 = ((char *)((void *)a1)) + 33;
        }
    }
    sub_140da9860(((struct s_1401eaba0_0 *)(((char *)(sub_1451cada0(*(uint32_u *)v2))) + 1600)));
    v7 = (struct s_140b42170_32 *)a1->f0x10_64;
    if (v7 != NULL) {
        v8 = (struct s_140b42170_35 *)v7->f0x20_64;
        local_48 = (uint64_t)v4;
        do {
            v9 = v8->f0xc_32;
            if (v9 == 0) goto continue_b18;
            v10 = (void *)v8->f0x10_64;
            v11 = (uint64_t)v9 << 3;
            v12 = 0;
            do {
                v13 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v10)) + v12)));
                if (v13 == NULL) goto continue_b17;
                if (((uint8_t (*)(FD_ANYARGS))VCALL(v13, 0))(v13, 0xa5b002e8)   == 0) goto continue_b17;
                v1 = v1;
                if (v5 == 0) {
                    if (a1->f0x20_8 != 1) {
                        if ((uint8_t)sub_140627cb0(((struct s_140627cb0_0 *)(v13))) == 0) {
                            sub_140c90b30(((struct s_140627cb0_0 *)(v13)));
                            a1->f0x20_8 = 0;
                            goto L_b27;
                        }
                        sub_1406282b0(((struct s_140627cb0_0 *)(v13)), 0);
                        a1->f0x20_8 = 0;
                        goto L_b27;
                    }
                } else if ((uint8_t)sub_1442b85f0(((struct s_140627cb0_0 *)(v13)), __noarg) == 0) goto L_b27;
                sub_1406282b0(((struct s_140627cb0_0 *)(v13)), 0);
                *(uint8_t *)v4 = 1;
                a1->f0x20_8 = 0;
                goto L_b27;
            continue_b17:
                v12 = v12 + 8;
            } while (v11 != v12);
        continue_b18:
            v8 = (struct s_140b42170_35 *)v8->f0x28_64;
            v1 = v1;
        } while (v8 != NULL);
    }
    if (v5 == 0) {
        a1->f0x20_8 = 0;
    }
L_b27:
    v14 = (struct s_140b42170_32 *)a1->f0x10_64;
    if (v14 == NULL) {
        return;
    }
    v15 = (struct s_140b42170_35 *)v14->f0x20_64;
    for (;;) {
        v16 = v15->f0xc_32;
        if (v16 == 0) goto continue_b34;
        v17 = (void *)v15->f0x10_64;
        v18 = (uint64_t)v16 << 3;
        v19 = 0;
        do {
            v20 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v17)) + v19)));
            if (v20 == NULL) goto continue_b33;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v20, 0))(v20, 0x2a1cfd65)   != 0) {
                sub_140ae9800(((struct class_1465cec30 *)(v20)));
                goto break_b37;
            }
        continue_b33:
            v19 = v19 + 8;
        } while (v18 != v19);
    continue_b34:
        v15 = (struct s_140b42170_35 *)v15->f0x28_64;
        if (v15 == NULL) break;
    }
break_b37:
    v21 = (struct s_140b42170_32 *)a1->f0x10_64;
    if (v21 == NULL) {
        return;
    }
    v22 = (struct s_140b42170_35 *)v21->f0x20_64;
    for (;;) {
        v23 = v22->f0xc_32;
        if (v23 == 0) goto continue_b44;
        v24 = (void *)v22->f0x10_64;
        v25 = (uint64_t)v23 << 3;
        v26 = 0;
        do {
            v27 = ((struct s_1400535c0_34 *)(*(ptr_u *)(((char *)(v24)) + v26)));
            if (v27 == NULL) goto continue_b43;
            if (((uint8_t (*)(FD_ANYARGS))VCALL(v27, 0))(v27, 0x89ac6d90)   != 0) {
                sub_140bccd00(((struct class_1465cec70 *)(v27)), (uint8_t)v1); return;
            }
        continue_b43:
            v26 = v26 + 8;
        } while (v25 != v26);
    continue_b44:
        v22 = (struct s_140b42170_35 *)v22->f0x28_64;
        if (v22 == NULL) {
            return;
        }
    }
}
