#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142028620.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140118560.h"
#include "americas/src/sub_story/game/task/ai_14050ce60.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fdb460.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"

void sub_142028620(struct s_142028620_0 *a1, struct s_142028620_1 *a2, uint64_t a3)
{
    uint32_t v1, v5, v6;
    uint64_t v2, v9, v11;
    struct s_142028620_34 *v3;
    struct s_142028620_32 *v4;
    void *v7;
    struct s_142028620_35 *v8;
    struct s_142028620_33 *v10;
    uint8_t v12;

    v1 = a2->f0x60_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 == NULL) {
            v4 = NULL;
        } else {
            v5 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v5 >> 17) & 0x3ff) != v1 >> 22) {
                v4 = NULL;
            } else {
                v6 = v3->f0x30_32;
                if ((v5 & v6) != v6) {
                    v4 = NULL;
                } else {
                    v7 = (void *)v3->f0x0_64;
                    if (v7 == NULL) {
                        v4 = NULL;
                    } else {
                        v4 = v7 + (uint32_t)v2 * v3->f0x8_32;
                        if ((a1->f0x427a_8 & 0x20) != 0) {
                            a3 = (uint32_t)a3;
                            v8 = (struct s_142028620_35 *)sub_144fa0d70(v4->f0x9c_32);
                            if (v8 != NULL && (v8->f0x13_8 & 0x40) != 0) {
                                sub_144fdb460(a2); return;
                            }
                        }
                        if (*(uint8_t *)((void *)v4 + 48) != 3) {
                            v4 = NULL;
                        } else {
                            if (a1->f0x4381_8 == 0 && (a1->f0x4271_8 & 0x10) == 0) {
                                v9 = sub_144ef6280(v4->f0x9c_32);
                                a3 = (uint32_t)a3;
                                if (v9 != 0) {
                                    if ((*(uint8_t *)(v9 + 76) & 1) != 0) {
                                        sub_144fdb460(a2); return;
                                    }
                                    if ((*(uint8_t *)(v9 + 216) & 1) != 0) {
                                        sub_144fdb460(a2); return;
                                    }
                                }
                            }
                            if (((uint8_t)a3 & 1) != 0) {
                                sub_144fdb460(a2); return;
                            }
                            if ((a1->f0x4273_8 & 0x10) != 0) {
                                if ((uint8_t)sub_144e238f0(v4->f0x9c_32) != 0) {
                                    sub_144fdb460(a2); return;
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        v4 = NULL;
    }
    v10 = (struct s_142028620_33 *)a1->f0x4268_64;
    v11 = sub_144ef6280(v10->f0x9c_32);
    if (v11 == 0) {
        return;
    }
    if ((*(uint8_t *)(v11 + 17) & 1) != 0) {
        v12 = 1;
    } else {
        v12 = *(uint8_t *)(v11 + 157) & 1;
    }
    if (v4 == NULL || v12 == 0) {
        return;
    }
    if ((v4->f0xe8_32 & 0x380000) == 0x180000) {
        return;
    }
    if ((uint8_t)sub_144e238f0(v4->f0x9c_32) == 0 && (a1->f0x4273_8 & 0x40) == 0) {
        if ((uint8_t)sub_1450a0e20(v4, v10) == 0) {
            sub_144fdb460(a2); return;
        }
    }
    return;
}
