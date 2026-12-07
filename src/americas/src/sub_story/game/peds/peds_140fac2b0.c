#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140fac2b0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_140c96c20.h"
#include "americas/src/sub_story/game/system/system_140fac430.h"
#include "americas/src/sub_story/game/scene/scene_144efd1d0.h"
#include "americas/src/sub_story/game/scene/scene_14509c0f0.h"
#include "americas/src/sub_story/game/task/ai_1450bb4a0.h"
#include "americas/src/sub_story/game/scene/scene_1450d8ed0.h"

int32_t sub_140fac2b0(uint32_t a1, struct s_140fac2b0_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v9;
    struct s_140fac2b0_32 *v2;
    void *v5, *v6;
    struct s_140c96c20_0 *v7;
    uint64_t v8, v11;
    struct s_140c96c20_1 *v10, *v14;
    struct s_140fac2b0_33 *v12;
    struct s_140c96c20_0 *v13;

    v1 = a1 & 0x1ffff;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((a1 >> 17) & 0x1f) << 3));
        if (v2 != NULL) {
            v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v1 << 2));
            if (((v3 >> 17) & 0x3ff) == a1 >> 22) {
                v4 = v2->f0x30_32;
                if ((v3 & v4) == v4) {
                    v5 = (void *)v2->f0x0_64;
                    if (v5 != NULL) {
                        v6 = v5 + v1 * v2->f0x8_32;
                        if ((uint8_t)sub_14509d110(v6) != 0) {
                            v7 = (struct s_140c96c20_0 *)sub_1450da530(*(uint32_u *)(v6 + 156));
                            if (v7 == NULL) {
                                if (sub_1450bb780(a2->f0x9c_32) != 0) {
                                    v8 = sub_144efd1d0(a2, 0);
                                    v9 = (rdi & 0xffffffffffffff00) | 1;
                                    if ((uint64_t)v6 == v8) {
                                        return v9;
                                    }
                                    if ((uint64_t)v6 == sub_140fac430(a2)) {
                                        return v9;
                                    }
                                }
                            } else {
                                v10 = (struct s_140c96c20_1 *)a2->f0x38_64;
                                if (v10 != NULL) {
                                    v11 = sub_140c96c20(v7, v10);
                                    v9 = (rdi & 0xffffffffffffff00) | 1;
                                    if ((uint8_t)v11 != 0) {
                                        return v9;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
    if (sub_1450bb780(a2->f0x9c_32) == 0) {
        return 0;
    }
    v12 = (struct s_140fac2b0_33 *)sub_144efd1d0(a2, 0);
    if (v12 != NULL) {
        if ((uint8_t)sub_14509d110(v12) != 0) goto L_b11;
    }
    v12 = (struct s_140fac2b0_33 *)sub_140fac430(a2);
    if (v12 == NULL) {
        return 0;
    }
L_b11:
    if ((uint8_t)sub_14509d110(v12) == 0) {
        return 0;
    }
    v13 = (struct s_140c96c20_0 *)sub_1450da530(v12->f0x9c_32);
    v9 = ((uint64_t)v12 & 0xffffffffffffff00) | 1;
    if (v13 == NULL) {
        return v9;
    }
    v14 = (struct s_140c96c20_1 *)a2->f0x38_64;
    if (v14 != NULL) {
        if ((uint8_t)sub_140c96c20(v13, v14) != 0) {
            return v9;
        }
    }
    return 0;
}
