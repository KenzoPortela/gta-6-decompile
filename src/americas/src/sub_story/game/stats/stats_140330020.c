#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_140330020.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/renderer/renderer_140031d50.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"
#include "americas/src/sub_story/game/stats/stats_1404a4ea0.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f20.h"
#include "americas/src/sub_story/game/scene/scene_1404a4f30.h"
#include "americas/src/sub_story/game/stats/stats_1404e81d0.h"
#include "americas/src/sub_story/game/audio/audio_1409ae6f0.h"
#include "americas/src/sub_story/game/control/control_140d1d020.h"
#include "americas/src/sub_story/game/scene/scene_142056aa0.h"
#include "americas/src/sub_story/game/scene/scene_144dd11e0.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"

__regs_t sub_140330020(struct s_140330020_0 *a1, struct s_140330020_1 *a2)
{
    uint128_t xmm0;
    struct s_140330020_36 *rax;
    struct s_140330020_32 *v1, *v58;
    uint32_t v2, v7, v12, v19, v20, v29, v32, v33, v34, v36, v37, v38, v43, v48, v55, v56;
    struct s_140330020_34 *v3;
    struct s_140330020_35 *v4;
    struct s_140330020_33 *v5, *v13, *v27, *v40, *v49;
    uint64_t v6, v10, v11, v17, v18, v21, v23, v30, v42, v46, v47, v53, v54, v57;
    void *v8, *v9, *v15, *v16, *v22, *v44, *v45, *v51, *v52;
    int32_t v14, v50;
    uint8_t v24, v25, v26, v28;
    struct s_140330020_38 *v31;
    struct s_140330020_39 *v35;
    struct s_140330020_40 *v39;
    struct s_140330020_41 *v41;

    if (a2 == NULL) {
        return __regs(  (uint64_t)rax,   xmm0);
    }
    v1 = (struct s_140330020_32 *)a2->f0x20_64;
    v2 = (uint32_t)v1->f0x99_8 & 7;
    if (v2 == 1) {
        a1->f0x8_64 = 0;
        v3 = (struct s_140330020_34 *)((uint64_t (*)(FD_ANYARGS))sub_144e8f430)((void *)v1 + 16, *(uint32_u *)&g_14999ee14,   &xmm0);
        if (v3 != NULL) {
            v4 = *(ptr_u *)&g_148fe1178;
            if (v4 == NULL) {
                v5 = NULL;
            } else {
                v6 = v3->f0x10_64;
                if (v6 == 0) {
                    v5 = NULL;
                } else {
                    if (v4->f0x20_8 != 1 || v4->f0x21_8 == 1) {
                        v7 = v4->f0x14_32;
                        if (v7 == 0) {
                            v5 = NULL;
                            goto L_b32;
                        }
                        v8 = (void *)v4->f0x18_64;
                        v9 = *(ptr_u *)&g_14ab83ec0;
                        v10 = (uint64_t)v7 << 2;
                        v11 = 0;
                        for (;;) {
                            v12 = *(uint32_u *)(v8 + v11);
                            v13 = v9 + v12;
                            if (*(uint64_u *)((v12 != 0 ? (uint64_t)v13 : (uint64_t)v12) + 32) == v6) break;
                            v11 = v11 + 4;
                            if (v10 == v11) {
                                v5 = NULL;
                                goto L_b32;
                            }
                        }
                    } else {
                        v14 = v4->f0x14_32 - 1;
                        if (v14 < 0) {
                            v5 = NULL;
                            goto L_b32;
                        }
                        v15 = (void *)v4->f0x18_64;
                        v16 = *(ptr_u *)&g_14ab83ec0;
                        v17 = 0;
                        v18 = (uint32_t)v14;
                        for (;;) {
                            v19 = (uint32_t)(v17 + v18) >> 1;
                            v20 = *(uint32_u *)(v15 + ((uint64_t)v19 << 2));
                            v13 = v16 + v20;
                            v21 = *(uint64_u *)((v20 != 0 ? (uint64_t)v13 : (uint64_t)v20) + 32);
                            if (v21 == v6) break;
                            if (v21 > v6) {
                                v18 = v19 - 1;
                            } else {
                                v17 = v19 + 1;
                            }
                            if ((int32_t)v17 > (int32_t)v18) {
                                v5 = NULL;
                                goto L_b32;
                            }
                        }
                    }
                    if (v13 == NULL) {
                        v5 = NULL;
                    } else {
                        v5 = v13->f0x19_8 != 0 ? v13 : NULL;
                    }
                }
            }
        L_b32:
            a1->f0x10_64 = (uint64_t)v5;
            v22 = (void *)sub_144e3bfa0(a2);
            v23 = sub_144e8f430(v22, *(uint32_u *)&g_14999edd4);
            if (v23 == 0) {
                v24 = 0;
                v25 = 0;
            } else {
                v26 = *(uint8_t *)(v23 + 9);
                if (v26 > 5) {
                    v24 = 5;
                } else {
                    v24 = v26;
                }
                v27 = (struct s_140330020_33 *)a1->f0x10_64;
                if (v27 == NULL) {
                    v25 = 0;
                } else {
                    v28 = *(uint8_t *)(v23 + 8);
                    if ((uint32_t)sub_1404e8550(*(uint16_u *)(v27->f0x10_64 + 32)) > v28) {
                        v25 = v28;
                    } else {
                        v25 = 0;
                    }
                }
            }
            sub_1404a4f20(a1, 0);
            sub_1404a4f30(a1, 0);
            a1->f0x54_32 = 0xffffffff;
            return __tailcall(sub_142056aa0(a1, a1->f0x10_64, v24, v25));
        }
        rax = (struct s_140330020_36 *)sub_144dd11e0(a2->f0x9c_32);
        if (rax == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v29 = rax->f0x284_32;
        v30 = (uint64_t)v29 & 0x1ffff;
        if (v30 == 0x1ffff) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v31 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v29 >> 17) & 0x1f) << 3));
        if (v31 == NULL) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v32 = *(uint32_u *)(v31->f0x28_64 + (v30 << 2));
        if (((v32 >> 17) & 0x3ff) != v29 >> 22) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        v33 = v31->f0x30_32;
        if ((v32 & v33) != v33 || v31->f0x0_64 == 0) {
            return __regs(  (uint64_t)rax,   xmm0);
        }
        sub_1409ae850(a1, a2);
        v34 = rax->f0x284_32;
        v35 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v34 >> 17) & 0x1f) << 3));
        v36 = v34 & 0x1ffff;
        v37 = v35->f0x30_32;
        v38 = *(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2));
        v39 = *(ptr_u *)(((((v34 >> 22) ^ ((v38 >> 17) & 0x3ff)) | ((v38 & v37) ^ v37)) != 0 ? 0 : v36 * v35->f0x8_32 + v35->f0x0_64) + 32);
        if (v39 == NULL) {
            v40 = NULL;
            a1->f0x10_64 = (uint64_t)v40;
            return __tailcall(sub_1404a4ea0(a1));
        }
        v41 = *(ptr_u *)&g_148fe1178;
        if (v41 == NULL) {
            v40 = NULL;
            a1->f0x10_64 = (uint64_t)v40;
            return __tailcall(sub_1404a4ea0(a1));
        }
        v42 = v39->f0x60_64;
        if (v42 == 0) {
            v40 = NULL;
            a1->f0x10_64 = (uint64_t)v40;
            return __tailcall(sub_1404a4ea0(a1));
        }
        if (v41->f0x20_8 != 1 || v41->f0x21_8 == 1) {
            v43 = v41->f0x14_32;
            if (v43 == 0) {
                v40 = NULL;
                a1->f0x10_64 = (uint64_t)v40;
                return __tailcall(sub_1404a4ea0(a1));
            }
            v44 = (void *)v41->f0x18_64;
            v45 = *(ptr_u *)&g_14ab83ec0;
            v46 = (uint64_t)v43 << 2;
            v47 = 0;
            for (;;) {
                v48 = *(uint32_u *)(v44 + v47);
                v49 = v45 + v48;
                if (*(uint64_u *)((v48 != 0 ? (uint64_t)v49 : (uint64_t)v48) + 32) == v42) break;
                v47 = v47 + 4;
                if (v46 == v47) {
                    v40 = NULL;
                    a1->f0x10_64 = (uint64_t)v40;
                    return __tailcall(sub_1404a4ea0(a1));
                }
            }
        } else {
            v50 = v41->f0x14_32 - 1;
            if (v50 < 0) {
                v40 = NULL;
                a1->f0x10_64 = (uint64_t)v40;
                return __tailcall(sub_1404a4ea0(a1));
            }
            v51 = (void *)v41->f0x18_64;
            v52 = *(ptr_u *)&g_14ab83ec0;
            v53 = 0;
            v54 = (uint32_t)v50;
            for (;;) {
                v55 = (uint32_t)(v53 + v54) >> 1;
                v56 = *(uint32_u *)(v51 + ((uint64_t)v55 << 2));
                v49 = v52 + v56;
                v57 = *(uint64_u *)((v56 != 0 ? (uint64_t)v49 : (uint64_t)v56) + 32);
                if (v57 == v42) break;
                if (v57 > v42) {
                    v54 = v55 - 1;
                } else {
                    v53 = v55 + 1;
                }
                if ((int32_t)v53 > (int32_t)v54) {
                    v40 = NULL;
                    a1->f0x10_64 = (uint64_t)v40;
                    return __tailcall(sub_1404a4ea0(a1));
                }
            }
        }
        if (v49 == NULL) {
            v40 = NULL;
        } else {
            v40 = v49->f0x19_8 != 0 ? v49 : NULL;
        }
    } else {
        if (v2 != 5) {
            rax = (struct s_140330020_36 *)(uint64_t)v2;
            return __regs(  (uint64_t)rax,   xmm0);
        }
        if (a2->f0x30_8 == 2) {
            if (a1->f0x54_32 == -1) {
                a1->f0x54_32 = (uint32_t)sub_140d1d020(a2);
            }
        }
        sub_1409ae850(a1, a2);
        v58 = (struct s_140330020_32 *)a2->f0x20_64;
        a1->f0x8_64 = v58->f0x60_64;
        v40 = (struct s_140330020_33 *)v58->f0x140_64;
    }
    a1->f0x10_64 = (uint64_t)v40;
    return __tailcall(sub_1404a4ea0(a1));
}
