#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_144334350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_140032520.h"
#include "americas/src/sub_story/game/physics/physics_140051960.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/control/control_140d1c240.h"
#include "americas/src/sub_story/game/peds/peds_142da2470.h"
#include "americas/src/sub_story/game/peds/peds_142da95c0.h"
#include "americas/src/sub_story/game/camera/camera_1440f7290.h"
#include "americas/src/sub_story/game/camera/camera_1440f7370.h"
#include "americas/src/sub_story/game/renderer/renderer_144332550.h"
#include "americas/src/sub_story/game/physics/physics_1443345e0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/script/script_14520f7a0.h"

int32_t sub_144334350(struct s_144334350_0 *a1, struct s_144334350_1 *a2, struct s_144334350_2 *a3)
{
    uint32_t v1, v2, v9, v10;
    struct s_144334350_32 *v3;
    struct s_144334350_33 *v4;
    struct s_144334350_34 *v5;
    struct s_144334350_35 *v6;
    struct s_144334350_36 *v7;
    struct s_140d1c240_1 *v8;

    if (a1 == NULL) {
        v1 = 2;
    } else {
        if (a2 != NULL) {
            v2 = a1->f0x9c_32;
            v3 = (struct s_144334350_32 *)sub_14520f7a0(v2);
            if (a3 == NULL) {
                if (v3 == NULL) {
                    a3 = NULL;
                } else {
                    a3 = *(ptr_u *)sub_142da4c20(v3, 1);
                }
            }
            v4 = (struct s_144334350_33 *)sub_144da6540(v2);
            if (v4 != NULL) {
                v5 = (struct s_144334350_34 *)v4->f0x10b0_64;
                if (v5 != NULL) {
                    if (v5->f0x15f0_8 == 1) {
                        if ((uint8_t)sub_144334570(a1, a3) != 0) {
                            return 25;
                        }
                    }
                    v6 = (struct s_144334350_35 *)v5->f0xf80_64;
                    if (v6 == NULL) {
                        v6 = (struct s_144334350_35 *)v5->f0x4e0_64;
                        if (v6 == NULL) {
                            if (v5->f0x15f2_8 != 1) goto L_b29;
                            v6 = (struct s_144334350_35 *)sub_1440f7370(v5->f0xf90_64, v5->f0xf98_32);
                            if (__builtin_expect(!!(v6 == NULL), 1)) {
                                v6 = (struct s_144334350_35 *)sub_1440f7290(v5->f0x500_64, v5->f0xf5c_32, 0);
                            }
                        }
                    }
                    if (v5->f0x15f2_8 == 0) {
                        if (v6 == NULL) goto L_b29;
                        v7 = (struct s_144334350_36 *)a2->f0x28_64;
                        if (v7 == NULL) {
                            v8 = NULL;
                        } else {
                            v8 = (struct s_140d1c240_1 *)v7->f0x28_64;
                        }
                        if ((uint8_t)sub_140d1c240(a1, v8, v6) != 0) goto L_b29;
                    } else if (v6 == NULL) goto L_b27;
                    if (v6->f0x30_8 != 3) {
                    L_b27:
                        if ((uint8_t)sub_1443345e0(a1, 0, a3, 0) != 0) {
                            return 26;
                        }
                    }
                    if ((uint8_t)sub_1443345e0(a1, v6, a3, 0) != 0) {
                        return 26;
                    }
                }
            }
        L_b29:
            if (v3 == NULL) {
                return sub_144333c10(a1, a2);
            }
            v9 = v3->f0x14_32;
            if ((v9 >> 16) & 1) {
                if ((v9 >> 17) & 1 || (v3->f0x370_32 & 1) == 0) {
                    return 32;
                }
            } else if ((v9 >> 17) & 1) {
                return 32;
            }
            if (a3 != NULL) {
                v10 = a3->f0x44_32;
                if (v10 != 0) {
                    if (__builtin_expect(!!((uint8_t)sub_142dae250(v3->f0x498_64, v3->f0x4a0_32, v10) == 0), 1)) {
                        return 24;
                    }
                }
            }
            return sub_144333c10(a1, a2);
        }
        v1 = 3;
    }
    return v1;
}

int8_t sub_144334570(struct s_144334570_0 *a1, struct s_144334570_1 *a2)
{
    uint32_t v1;
    struct s_144334570_32 *v2;
    uint8_t v3;
    uint64_t v4;

    v1 = a1->f0x9c_32;
    v2 = (struct s_144334570_32 *)sub_144ef6280(v1);
    if (v2 != NULL) {
        v3 = 1;
        if ((v2->f0x77_8 & 0x10) != 0 || (v2->f0x103_8 & 0x10) != 0) {
            return v3;
        }
        v2 = (struct s_144334570_32 *)(uint64_t)v3;
    }
    if (a2 == NULL) {
        v4 = sub_14520f7a0(v1);
        if (v4 == 0) {
            return 0;
        }
        v2 = (struct s_144334570_32 *)sub_142da4c20(v4, 1);
        a2 = (struct s_144334570_1 *)v2->f0x0_64;
        if (a2 == NULL) {
            return 0;
        }
    }
    v3 = 1;
    if ((a2->f0xd5_8 & 8) == 0) {
        return 0;
    }
    return v3;
}
