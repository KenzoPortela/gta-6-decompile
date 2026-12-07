#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_144331b90.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/scene/scene_1400ff260.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/camera/camera_14120a580.h"
#include "americas/src/sub_story/game/scene/scene_141558d80.h"
#include "americas/src/sub_story/game/peds/peds_142c20060.h"
#include "americas/src/sub_story/game/peds/peds_142c2b7f0.h"
#include "americas/src/sub_story/game/peds/peds_142c3f490.h"
#include "americas/src/sub_story/game/physics/physics_142c8a0f0.h"
#include "americas/src/sub_story/game/frontend/frontend_144331f80.h"

void *sub_144331b90(struct s_144331b90_0 *a1, struct s_144331b90_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8)
{
    void *v1, *v8, *v17, *v27, *v30, *v33;
    uint16_t v2;
    uint8_t v3, v12, v13, v32;
    struct class_146345ef0 *v4;
    uint64_t v5, v6, v14, v15, v20, v21;
    struct s_144331b90_39 *v7;
    struct s_144331b90_1 *v9, *v10, *v18, *v24;
    uint32_t v11, v19, v25;
    struct s_144331b90_38 *v16;
    struct s_144331b90_32 *v22;
    struct s_144331b90_33 *v23;
    struct s_144331b90_36 *v26;
    struct s_144331b90_37 *v28;
    struct s_144331b90_34 *v29;
    struct s_144331b90_35 *v31;
    uint8_t local_61;
    uint64_t local_60;
    uint32_t local_58;
    uint8_t local_54[20];

    v1 = (void *)a5;
    *(uint8_t *)a4 = 0;
    *(uint8_t *)v1 = 255;
    if (a2 != NULL) {
        if (a1 == NULL) {
            return (void *)a2;
        }
        v2 = a2->f0x98_16;
        *(ptr_u *)&local_54[4] = a3;
        *(ptr_u *)&local_54[12] = a4;
        if (v2 == 0) {
            a2 = (struct s_144331b90_1 *)(*(uint64_u *)&local_54[4] != (uint64_t)a2 ? ((a2->f0xd2_8 & 8) == 0 ? (uint64_t)a2 : (a7 == 0 ? (uint64_t)a2 : 0)) : (uint64_t)a2);
            return (void *)a2;
        }
        v3 = a7;
        v4 = (struct class_146345ef0 *)a6;
        local_60 = v3 != 0 ? (uint64_t)68 : 40;
        if (v4 == NULL) {
            if (v3 == 0) {
                v5 = 0;
                v6 = 0;
                for (;;) {
                    v7 = *(ptr_u *)&g_149dc62c0;
                    v8 = (void *)(a2->f0x90_64 + v5);
                    v9 = (struct s_144331b90_1 *)sub_1400ff260(v7->f0x8_64, v7->f0x10_16, *(uint32_u *)v8);
                    v10 = v9 == NULL ? a2 : v9;
                    if ((uint8_t)sub_142c46000(v8, a2, a1, (__clobbered_r9 & 0xffffffffffffff00) | a8) == 0) goto continue_b37;
                    v11 = *(uint32_u *)((void *)v10 + local_60);
                    if (v11 != 0) {
                        if ((uint8_t)sub_144331f80(a1->f0x9c_32, v11) == 0) goto continue_b37;
                    }
                    if ((v10->f0xd0_8 & 0x40) == 0) break;
                continue_b37:
                    v6 = v6 + 1;
                    if (v6 >= a2->f0x98_16) {
                        a2 = (struct s_144331b90_1 *)(*(uint64_u *)&local_54[4] != (uint64_t)a2 ? ((a2->f0xd2_8 & 8) == 0 ? (uint64_t)a2 : (a7 == 0 ? (uint64_t)a2 : 0)) : (uint64_t)a2);
                        return (void *)a2;
                    }
                    v5 = v5 + 24;
                }
                v12 = 255;
                v13 = 0;
            } else {
                v12 = 255;
                v14 = 0;
                v15 = 0;
                for (;;) {
                    v16 = *(ptr_u *)&g_149dc62c0;
                    v17 = (void *)(a2->f0x90_64 + v14);
                    v18 = (struct s_144331b90_1 *)sub_1400ff260(v16->f0x8_64, v16->f0x10_16, *(uint32_u *)v17);
                    v10 = v18 == NULL ? a2 : v18;
                    if ((uint8_t)sub_142c46000(v17, a2, a1, (__clobbered_r9 & 0xffffffffffffff00) | a8) == 0) goto continue_b30;
                    v19 = *(uint32_u *)((void *)v10 + local_60);
                    if (v19 != 0) {
                        if ((uint8_t)sub_144331f80(a1->f0x9c_32, v19) == 0) goto continue_b30;
                    }
                    if ((uint8_t)sub_142c56930(v10, a1, 0, 0) != 0) {
                        v13 = 0;
                        break;
                    }
                    if ((v10->f0xd0_8 & 0x40) == 0) {
                        v13 = 0;
                        break;
                    }
                continue_b30:
                    v15 = v15 + 1;
                    if (v15 >= a2->f0x98_16) {
                        a2 = (struct s_144331b90_1 *)(*(uint64_u *)&local_54[4] != (uint64_t)a2 ? ((a2->f0xd2_8 & 8) == 0 ? (uint64_t)a2 : (a7 == 0 ? (uint64_t)a2 : 0)) : (uint64_t)a2);
                        return (void *)a2;
                    }
                    v14 = v14 + 24;
                }
            }
        } else {
            local_61 = v3 ^ 1;
            v20 = 0;
            v21 = 0;
            for (;;) {
                v22 = *(ptr_u *)&g_149dc62c0;
                v23 = (struct s_144331b90_33 *)(a2->f0x90_64 + v20);
                v24 = (struct s_144331b90_1 *)sub_1400ff260(v22->f0x8_64, v22->f0x10_16, *(uint32_u *)v23);
                v10 = v24 == NULL ? a2 : v24;
                if ((uint8_t)sub_142c46000(v23, a2, a1, (__clobbered_r9 & 0xffffffffffffff00) | a8) == 0) goto continue_b20;
                v25 = *(uint32_u *)((void *)v10 + local_60);
                if (v25 != 0) {
                    if ((uint8_t)sub_144331f80(a1->f0x9c_32, v25) == 0) goto continue_b20;
                }
                if ((local_61 & (v10->f0xd0_8 >> 6)) != 0) goto continue_b20;
                if (a7 != 0) {
                    if ((uint8_t)sub_142c56930(v10, a1, 0, 0) != 0) break;
                    if ((v10->f0xd0_8 & 0x40) != 0) goto continue_b20;
                }
                if ((*(uint8_t *)((void *)v23 + 20) & 1) != 0) {
                    v26 = (struct s_144331b90_36 *)sub_142c8b030(v23);
                    if (v26 == NULL) goto continue_b20;
                    v27 = (void *)v26->f0x40_64;
                    if (v27 == NULL) goto continue_b20;
                    sub_14120a580(local_54, v26);
                    v28 = (struct s_144331b90_37 *)sub_142c56e40(a6, *(uint32_u *)local_54, v27);
                    v12 = 255;
                    if (v28 == NULL) {
                        v13 = 0;
                        goto L_b44;
                    }
                    sub_142c21430(v28);
                    if (((((uint64_t)v10 == *(uint64_u *)&local_54[4]) ^ (~v28->f0x14_8 | v28->f0x15_8)) & 1) == 0) {
                        v13 = 0;
                        goto L_b44;
                    }
                } else {
                    v29 = *(ptr_u *)&g_149dc62c0;
                    v23 = (struct s_144331b90_33 *)sub_142c55cb0(v29->f0x38_64, v29->f0x40_16, v10, 0);
                    v30 = (void *)v23->f0x40_64;
                    sub_14120a580(&local_58, v23);
                    v31 = (struct s_144331b90_35 *)sub_142c56e40(a6, local_58, v30);
                    if (v31 == NULL) break;
                    sub_142c21430(v31);
                    v32 = v31->f0x14_8;
                    if (v32 != 0 || v31->f0x15_8 == 1) {
                        v12 = (uint8_t)sub_142c8aef0(v10, v23);
                        v13 = v32;
                        goto L_b44;
                    }
                }
            continue_b20:
                v21 = v21 + 1;
                if (v21 >= a2->f0x98_16) {
                    a2 = (struct s_144331b90_1 *)(*(uint64_u *)&local_54[4] != (uint64_t)a2 ? ((a2->f0xd2_8 & 8) == 0 ? (uint64_t)a2 : (a7 == 0 ? (uint64_t)a2 : 0)) : (uint64_t)a2);
                    return (void *)a2;
                }
                v20 = v20 + 24;
            }
            v13 = 0;
            v12 = 255;
        }
    L_b44:
        v33 = (void *)a5;
        *(uint8_t *)*(uint64_u *)&local_54[12] = v13;
        *(uint8_t *)v33 = v12;
        a2 = v10;
        return (void *)a2;
    }
    return (void *)a2;
}
