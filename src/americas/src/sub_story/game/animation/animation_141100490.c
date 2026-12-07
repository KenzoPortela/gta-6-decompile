#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_141100490.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1402648b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140734650.h"
#include "americas/src/sub_story/game/physics/physics_140c069b0.h"
#include "americas/src/sub_story/game/frontend/frontend_1421403f0.h"
#include "americas/src/sub_story/game/audio/audio_142140d00.h"
#include "americas/src/sub_story/game/physics/physics_144b91c90.h"
#include "americas/src/sub_story/game/physics/physics_144b91cf0.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/audio/audio_144ea4d00.h"
#include "americas/src/sub_story/game/peds/peds_144ed0ab0.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/script/script_14520b510.h"
#include "americas/src/sub_story/game/camera/camera_1453ab2d0.h"

void sub_141100490(void *a1, struct s_1411004a0_1 *a2)
{
    sub_1411004a0(a1 + 2208, a2); return;
}

void sub_1411004a0(struct s_1411004a0_0 *a1, struct s_1411004a0_1 *a2)
{
    void *v1, *v4, *v7, *v40, *v43, *v49, *v51;
    uint8_t v2, v8, v9, v30, v35, v37, v39, v44;
    uint32_t v3, v12, v15, v19, v20, v21, v25, v26, v29, v38;
    uint64_t v5, v6, v16, v22, v27, v31, v32, v33, v34, v41, v42, v45, v47;
    struct s_144b91e00_1 *v10;
    struct s_1411004a0_33 *v11;
    struct s_1411004a0_35 *v13;
    struct s_1411004a0_36 *v14;
    struct s_1411004a0_38 *v17;
    struct s_1411004a0_37 *v18;
    struct s_1411004a0_40 *v23;
    struct s_1411004a0_41 *v24;
    struct s_1411004a0_32 *v28;
    struct s_1411004a0_1 *v36;
    struct s_1411004a0_39 *v46, *v48, *v50;

    sub_1421403f0(a1);
    sub_1453ab2d0(a2, 0, (void *)a1 + 184);
    v1 = (void *)a1 + 232;
    sub_1453ab2d0(a2, 0, v1);
    if (*(uint8_t *)(a1->f0x0_64 + 1) == 1) {
        sub_1453ab2d0(a2, 1, (void *)a1 + 280);
    }
    sub_140734650(a1, a2->f0x9c_32);
    v2 = *(uint8_t *)(a1->f0x0_64 + 2);
    v3 = a1->f0x8c_32;
    if (v3 != 0) {
        v4 = (void *)a1->f0x90_64;
        v5 = (uint64_t)v3 << 4;
        v6 = 0;
        do {
            v7 = v4 + v6;
            if (*(uint8_t *)(v7 + 9) != 1) {
                if ((v2 & 1) == 0) {
                    v2 = 0;
                    goto continue_b10;
                }
                v8 = v2;
            } else {
                v8 = 1;
                if ((v2 & 1) != 0) {
                    v2 = v8;
                    goto continue_b10;
                }
            }
            v2 = *(uint8_t *)(v7 + 8);
        continue_b10:
            v6 = v6 + 16;
        } while (v5 != v6);
    }
    v9 = a2->f0x30_8;
    if (v9 == 2) {
        sub_144b91c90(a1, a2->f0x9c_32, a2->f0xfa_8);
        sub_142140be0(a1, a2->f0x9c_32, v2);
        sub_144b91cf0(a1, a2, v2);
    } else if (v9 == 3) {
        sub_140c069b0(a1, a2);
        sub_142140490(a1, a2);
        sub_142140730(a1, a2);
        sub_142140810(a1, a2->f0x9c_32);
        sub_1421408c0(a1, a2->f0x9c_32);
        sub_142140980(a1, a2);
        sub_142140a20(a1, a2->f0x9c_32);
        sub_142140b10(a1, a2);
    }
    if (v2 != 0) {
        v10 = (struct s_144b91e00_1 *)sub_142140d00();
        if (v10 != NULL) {
            sub_144b91e00(a1, v10);
            v11 = (struct s_1411004a0_33 *)sub_144ea4d00();
            if ((int32_t)v11->f0x108_32 >= 0) {
                v12 = *(uint32_u *)(sub_14520d610() + 156);
                v13 = (struct s_1411004a0_35 *)sub_144da10f0(v12);
                if (v13 == NULL) {
                    return;
                }
                v14 = (struct s_1411004a0_36 *)sub_144f3ea40(v13->f0x650_64, 3);
                if (v14 == NULL) {
                    return;
                }
                v15 = v14->f0x160_32;
                v16 = (uint64_t)v15 & 0x1ffff;
                if (v16 == 0x1ffff) {
                    v17 = NULL;
                } else {
                    v18 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v15 >> 17) & 0x1f) << 3));
                    if (v18 == NULL) {
                        v17 = NULL;
                    } else {
                        v19 = v18->f0x30_32;
                        v20 = *(uint32_u *)(v18->f0x28_64 + (v16 << 2));
                        v17 = (struct s_1411004a0_38 *)((((v15 >> 22) ^ ((v20 >> 17) & 0x3ff)) | ((v20 & v19) ^ v19)) == 0 ? v18->f0x8_32 * (uint32_t)v16 + v18->f0x0_64 : 0);
                    }
                }
                v21 = v14->f0x1a8_32;
                v22 = (uint64_t)v21 & 0x1ffff;
                if (v22 != 0x1ffff) {
                    v23 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v21 >> 17) & 0x1f) << 3));
                    if (v23 == NULL) {
                        v24 = NULL;
                    } else {
                        v25 = v23->f0x30_32;
                        v26 = *(uint32_u *)(v23->f0x28_64 + (v22 << 2));
                        v24 = (struct s_1411004a0_41 *)((((v21 >> 22) ^ ((v26 >> 17) & 0x3ff)) | ((v26 & v25) ^ v25)) == 0 ? v23->f0x8_32 * (uint32_t)v22 + v23->f0x0_64 : 0);
                    }
                } else {
                    v24 = NULL;
                }
                if (v17 != NULL && v17->f0x30_8 == 2) {
                    sub_1453ab2d0(v17, 0, v1);
                    sub_1453ab2d0(v17, 1, (void *)a1 + 280);
                }
                if (v24 == NULL || v24->f0x30_8 != 2) {
                    return;
                }
                sub_1453ab2d0(v24, 0, v1);
                sub_1453ab2d0(v24, 1, (void *)a1 + 280); return;
            }
            if ((int32_t)v11->f0x88_32 >= 0 && a2->f0x30_8 == 3) {
                v27 = sub_144e6ea40(a2->f0x9c_32);
                if (v27 != 0) {
                    if ((uint32_t)sub_1402648b0(sub_144e6e9f0(v27), 0xf5aab522) != 1) goto L_b30;
                }
            }
            sub_1453ab2d0(v10, 0, v1);
            sub_1453ab2d0(v10, 1, (void *)a1 + 280);
        }
    }
L_b30:
    v28 = (struct s_1411004a0_32 *)a1->f0x0_64;
    v29 = a1->f0x9c_32;
    v30 = v28->f0x3_8;
    if (v29 != 0) {
        v31 = a1->f0xa0_64;
        v32 = (uint64_t)v29 << 4;
        v33 = 0;
        do {
            v34 = v31 + v33;
            if (*(uint8_t *)(v34 + 9) != 1) {
                if ((v30 & 1) == 0) {
                    v30 = 0;
                    goto continue_b38;
                }
                v35 = v30;
            } else {
                v35 = 1;
                if ((v30 & 1) != 0) {
                    v30 = v35;
                    goto continue_b38;
                }
            }
            v30 = *(uint8_t *)(v34 + 8);
        continue_b38:
            v33 = v33 + 16;
        } while (v32 != v33);
    }
    if (v30 != 0) {
        v36 = (struct s_1411004a0_1 *)sub_14520d610();
        if (((v36 == a2) | (v36 == NULL)) == 0) {
            sub_1453ab2d0(v36, 1, (void *)a1 + 280);
            sub_140734650(a1, v36->f0x9c_32);
        }
    }
    v37 = a1->f0x1c4_8;
    if ((v37 & 2) == 0) {
        return;
    }
    v38 = a1->f0xac_32;
    if (v38 == 0) {
        v39 = 0;
    } else {
        v40 = (void *)a1->f0xb0_64;
        v41 = (uint64_t)v38 << 4;
        v42 = 0;
        v39 = 0;
        do {
            v43 = v40 + v42;
            if (*(uint8_t *)(v43 + 9) != 1) {
                if ((v39 & 1) == 0) {
                    v39 = 0;
                    goto continue_b51;
                }
                v44 = v39;
            } else {
                v44 = 1;
                if ((v39 & 1) != 0) {
                    v39 = v44;
                    goto continue_b51;
                }
            }
            v39 = *(uint8_t *)(v43 + 8);
        continue_b51:
            v42 = v42 + 16;
        } while (v41 != v42);
    }
    a1->f0x1c4_8 = (v37 & 0xf7) | ((a1->f0x11c_32 == 0) << 3);
    if (v39 == 0) {
        return;
    }
    if (a1->f0x180_64 == 0) {
        return;
    }
    ((__regs_t (*)(FD_ANYARGS))sub_144ed0ab0)(2,   &v45);
    if ((v37 & 8) == 0 && (a1->f0x1c4_8 & 8) != 0) {
        a1->f0x1c0_32 = v45;
    }
    if ((uint32_t)v45 - a1->f0x1c0_32 >= *(uint32_u *)(a1->f0x0_64 + 60)) {
        return;
    }
    v46 = (struct s_1411004a0_39 *)a1->f0x180_64;
    if (v46->f0x30_8 == 2) {
        v47 = sub_142140d00();
        v48 = (struct s_1411004a0_39 *)a1->f0x180_64;
        if (v47 != (uint64_t)v48) {
            a1->f0x1c0_32 = (uint32_t)v45 - *(uint32_u *)(a1->f0x0_64 + 60);
            return;
        }
        sub_144b91e00(a1, v48);
        v46 = (struct s_1411004a0_39 *)a1->f0x180_64;
    }
    v49 = (void *)a1 + 280;
    sub_1453ab2d0(v46, 0, v1);
    v50 = (struct s_1411004a0_39 *)a1->f0x180_64;
    v51 = (void *)a1 + 296;
    sub_140004b40(v51);
    sub_1453ab2d0(v50, 1, v49);
    sub_144d9dab0(v51); return;
}
