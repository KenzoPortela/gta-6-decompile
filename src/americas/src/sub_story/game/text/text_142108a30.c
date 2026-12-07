#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_142108a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/animation/animation_140439a60.h"
#include "americas/src/sub_story/game/audio/audio_1405b6930.h"
#include "americas/src/sub_story/game/scene/scene_140954480.h"
#include "americas/src/sub_story/game/script/script_140c29de0.h"
#include "americas/src/sub_story/game/script/script_140c29e20.h"
#include "americas/src/sub_story/game/text/text_1413395e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1415b8a60.h"
#include "americas/src/sub_story/game/text/text_14170f350.h"
#include "americas/src/sub_story/game/physics/physics_144637000.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_14501bbd0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"

int8_t sub_142108a30(struct class_146660100 *a1, struct s_142108a30_1 *a2, struct s_142108a30_2 *a3)
{
    uint32_t v1, v4, v5, v9, v11, v14;
    uint64_t v2, v8, v10, v12;
    struct s_142108a30_33 *v3;
    void *v6, *v7;
    struct s_142108a30_32 *v13;
    uint32_t local_1c;

    if ((uint8_t)sub_14501bbd0(a3->f0x60_32, a3->f0xb0_8) == 0 || (a1->f0xd0_32 & 0x1f80000) == 0x380000) {
        return 0;
    }
    if ((uint8_t)sub_1413395e0(a1, a2) != 0) {
        return 0;
    }
    if ((uint8_t)sub_141711170(a1, 2, 1) == 0) {
        return 0;
    }
    v1 = a3->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = v6 + (uint32_t)v2 * v3->f0x8_32;
                        if (*(uint8_t *)(v7 + 48) == 3) {
                            if ((uint8_t)sub_144e23920(*(uint32_u *)(v7 + 156)) != 0) {
                                return 0;
                            }
                            if ((a1->f0xa86_8 & 8) != 0) {
                                if ((uint8_t)sub_144640830(v7, 1) != 0) {
                                    return 0;
                                }
                            }
                            if ((uint8_t)sub_1417110f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
                                return 0;
                            }
                        }
                    }
                }
            }
        }
    }
    if ((int8_t)a1->f0xa85_8 < 0) {
        return 0;
    }
    if ((a1->f0xa87_8 & 8) != 0) {
        if ((uint8_t)sub_1415b8a60(a1) != 0) {
            return 0;
        }
    }
    v8 = sub_144f3aef0(a2->f0x9c_32);
    if (v8 == 0) {
        v9 = a1->f0x130_32 & 0x40000000;
    } else {
        v10 = sub_1450e52e0(v8 + 16, 67);
        v11 = a1->f0x130_32 & 0x40000000;
        if ((((uint32_t)v10 == 0) | (uint8_t)(v11 >> 30)) == 0) {
            v12 = sub_144dc06c0((uint32_t)v10);
            if ((uint32_t)v12 >= *(uint32_u *)&g_149e3f18c) goto L_b12;
            return 0;
        }
        v9 = v11;
    }
    if (v9 != 0 && (a1->f0xa85_8 & 1) != 0) {
        return 0;
    }
L_b12:
    if ((uint8_t)sub_1405bd380(a2) == 0) {
        return 0;
    }
    sub_140c29de0(&local_1c, a2->f0x9c_32);
    v13 = (struct s_142108a30_32 *)sub_140c29e20(local_1c);
    v14 = a1->f0x130_32;
    if (((uint8_t)v14 & 8) == 0 || a1->f0x938_32 == 0 || a1->f0x93c_32 <= 1) {
        return !((v14 >> 21) & 1);
    }
    if (v13 == NULL) {
        return 0;
    }
    v13 = (struct s_142108a30_32 *)v13->f0x0_64;
    if (v13 == NULL || v13->f0x17a_8 != 1) {
        return 0;
    }
    return !((v14 >> 21) & 1);
}
