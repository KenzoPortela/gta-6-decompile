#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141031da0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/peds/peds_141031f10.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14281b040.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/network/network_144f136d0.h"
#include "americas/src/sub_story/game/scene/scene_1450efd40.h"

void sub_141031da0(struct class_1462f8ca0 *a1, struct s_141031da0_1 *a2)
{
    uint32_t v1, v3, v4, v7, v15, v16;
    struct s_141031da0_32 *v2;
    void *v5;
    struct s_141031da0_1 *v6, *v17;
    struct s_141031da0_33 *v8;
    struct s_141031da0_34 *v9;
    uint8_t v10, v12;
    struct s_141031da0_35 *v11;
    int32_t v13;
    uint64_t v14;

    v1 = a1->f0x6b0_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = v1 & 0x1ffff;
        v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
        if ((~v4 & v2->f0x30_32) == 0) {
            if ((v4 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                v5 = (void *)v2->f0x0_64;
                if (v5 != NULL) {
                    if ((uint64_t)v5 + v3 * v2->f0x8_32 != (uint64_t)a2) {
                        if ((a1->f0x5d9_8 & 0x10) != 0) {
                            return;
                        }
                        sub_141031f10(a1, a2); return;
                    }
                    if ((uint8_t)sub_144eb1320(a2->f0x9c_32) == 0) {
                        v6 = NULL;
                        sub_14281b040(a1, v6);
                    }
                    if ((a1->f0x5d9_8 & 0x10) != 0) {
                        return;
                    }
                    sub_141031f10(a1, a2); return;
                }
            }
        }
    }
    v7 = a2->f0x9c_32;
    if ((uint8_t)sub_144eb1320(v7) == 0) {
        if ((a1->f0x5d9_8 & 0x10) != 0) {
            return;
        }
        sub_141031f10(a1, a2); return;
    }
    v8 = (struct s_141031da0_33 *)sub_144d9f7c0(v7);
    if (v8 == NULL) {
        if ((a1->f0x5d9_8 & 0x10) != 0) {
            return;
        }
        sub_141031f10(a1, a2); return;
    }
    if ((uint8_t)sub_144f14c70(v8->f0x14_32, 2) == 0) {
        if ((a1->f0x5d9_8 & 0x10) != 0) {
            return;
        }
        sub_141031f10(a1, a2); return;
    }
    v9 = (struct s_141031da0_34 *)((void * (*)(FD_ANYARGS))sub_1450f21c0)(v7, 2);
    if (v9 == NULL) {
        v10 = 0;
    } else {
        v10 = (uint8_t)sub_144ead4e0(v9->f0x8_64, v9->f0x28_64);
    }
    v11 = (struct s_141031da0_35 *)sub_144da10f0(v7);
    if (v11 == NULL) {
        v12 = 0;
    } else if ((int8_t)v11->f0x3c6_8 < 0) {
        v13 = v11->f0x3b8_32;
        if (v13 < 1) {
            v12 = 0;
        } else {
            v14 = 0;
            for (;;) {
                v15 = *(uint32_u *)((void *)v11 + (v14 << 2) + 848);
                if ((v15 & 0xffff0000) == 0x1b70000) {
                    v16 = v15;
                    break;
                }
                v14 = v14 + 1;
                if ((uint64_t)v13 == v14) {
                    v16 = 0xffffffff;
                    break;
                }
            }
            v12 = v16 != -1;
        }
    } else {
        v12 = 0;
    }
    if ((v10 | v12) == 0) {
        v17 = a2;
        sub_14281b040(a1, v17);
    }
    if ((a1->f0x5d9_8 & 0x10) != 0) {
        return;
    }
    sub_141031f10(a1, a2); return;
}
