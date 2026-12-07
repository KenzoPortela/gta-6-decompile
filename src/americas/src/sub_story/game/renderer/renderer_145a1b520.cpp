#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a1b520.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400087f0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/task/ai_1404c2bb0.h"
#include "americas/src/sub_story/game/task/ai_14068e100.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/vfx/vfx_14525ad80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a6880.h"

int8_t class_146605330::vf4(struct s_14004dc20_0 *a2)
{
    uint64_t rax;
    uint64_t v1, v3;
    uint32_t v2, v4, v5;

    if (this->f0x20_16 != 0) {
        v1 = 0;
        v2 = 0;
        v3 = 0;
        for (;;) {
            rax = sub_145a1b5b0(((struct s_1400087f0_1 *)(this->f0x18_64 + v1)), a2);
            v4 = this->f0x10_32;
            if (v4 != 0) {
                if (v4 != 1) {
                    if (v4 == 2 && (uint32_t)rax != 0) {
                        return 1;
                    }
                } else if ((uint32_t)rax == 0) break;
            } else if ((((uint32_t)rax < v2) | ((uint32_t)rax == 0)) != 0) break;
            v3 = v3 + 1;
            if (v3 >= this->f0x20_16) {
                v5 = v4;
                return v5 != 2;
            }
            v1 = v1 + 40;
            v2 = rax;
        }
        return 0;
    }
    v5 = this->f0x10_32;
    return v5 != 2;
}

int32_t sub_145a1b5b0(struct s_145a1b5b0_0 *a1, struct s_14004dc20_0 *a2)
{
    struct s_145a1b5b0_32 *v1;
    uint32_t v2, v3, v4, v9, v12, v13, v15, v16, v17, v18, v19, v20, v21, v22;
    uint64_t v5, v6, v8, v10, v14;
    void *v7;
    struct s_145a1b5b0_33 *v11;

    v1 = (struct s_145a1b5b0_32 *)sub_144e6ea00(a2, a1->f0x0_32);
    v2 = a1->f0x8_32;
    if (v2 > 291) {
        v3 = a1->f0xc_32;
        if (v3 > 70) {
            if (a1->f0x10_32 > 149) {
                if (a1->f0x14_32 > 116) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v6 = sub_144f3aef0(v1->f0x9c_32);
                    if (v6 == 0) {
                        v4 = 0;
                        v5 = 0;
                    } else {
                        v7 = (void *)(v6 + 1232);
                        v8 = ((uint64_t)(sub_144e6ea00(a2, a1->f0x4_32)));
                        v9 = a1->f0x14_32;
                        if (v8 != 0) {
                            if (v8 != ((uint64_t)(sub_14525b1e0(v7, v9)))) {
                                v5 = 0;
                                v4 = 0;
                                goto L_b7;
                            }
                        }
                        v10 = sub_14068e100(v7, v9);
                        v4 = (uint32_t)sub_14068e110(v7, v9);
                        v5 = (uint32_t)v10;
                    }
                }
            } else {
                v11 = (struct s_145a1b5b0_33 *)sub_144e6ea00(a2, a1->f0x4_32);
                if (v11 == NULL) {
                    v4 = 0;
                    v5 = 0;
                } else {
                    v12 = v11->f0x9c_32;
                    if ((uint8_t)sub_144e52860(v12) == 0) {
                        if ((uint8_t)sub_144e725b0(v12) == 0) {
                            v5 = 0;
                            v4 = 0;
                            goto L_b7;
                        }
                    }
                    v5 = sub_140082c90(v1, a1->f0x10_32, v11);
                    v4 = (uint32_t)v5 != 0;
                }
            }
        } else {
            v13 = v1->f0x9c_32;
            if ((uint8_t)sub_144e52860(v13) == 0) {
                v5 = 0;
                v4 = (uint32_t)v5 != 0;
            } else {
                v5 = sub_1404c2d80(v13, v3);
                v4 = (uint32_t)v5 != 0;
            }
        }
    } else {
        v14 = sub_144f3aef0(v1->f0x9c_32);
        if (v14 == 0) {
            v4 = 0;
            v5 = 0;
        } else {
            v5 = sub_1450e52e0(((void *)(v14 + 16)), v2);
            v4 = (uint32_t)v5 != 0;
        }
    }
L_b7:
    if ((uint32_t)v5 == 0) {
        return 0;
    }
    if (v4 < a1->f0x20_32 || v4 > a1->f0x24_32) {
        v15 = 0;
    } else {
        v16 = a1->f0x18_32;
        v17 = a1->f0x1c_32;
        if ((v16 | v17) == 0) {
            v15 = v5;
        } else {
            v18 = *(uint32_u *)&g_14abbef40;
            v19 = v18 - v16;
            v20 = (int32_t)v16 < 1 ? v19 : (v18 < v16 ? 0 : v19);
            v21 = v18 - v17;
            v22 = (int32_t)v17 < 1 ? v21 : (v18 < v17 ? 0 : v21);
            v15 = (uint32_t)v5 < (v20 < v22 ? v20 : v22) ? 0 : ((uint32_t)v5 < (v20 > v22 ? v20 : v22) ? (uint32_t)v5 : 0);
        }
    }
    return v15;
}
