#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d885d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_1400f2a60.h"
#include "americas/src/sub_story/game/network/network_1400f8880.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/network/network_1404df970.h"
#include "americas/src/sub_story/game/control/control_140759c40.h"
#include "americas/src/sub_story/game/task/ai_1407d33b0.h"
#include "americas/src/sub_story/game/task/ai_1407d3550.h"
#include "americas/src/sub_story/game/physics/physics_1413b3f10.h"
#include "americas/src/sub_story/game/peds/peds_1420b48a0.h"
#include "americas/src/sub_story/game/task/ai_14413bc00.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f924c0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145761eb0.h"

void *sub_140d885d0(struct s_140d885d0_0 *a1)
{
    void *v1;
    uint32_t v2, v5, v6;
    struct s_1407d3550_0 *v3;
    struct s_140d885d0_32 *v4;
    uint8_t local_14[4];

    v1 = (void *)sub_1404df9f0(a1);
    if (v1 != NULL) {
        return v1;
    }
    sub_1404dfa10(a1);
    sub_140004b40(&g_1499fd168);
    v2 = a1->f0x4_32;
    if (v2 == 0x1ffff) {
        v3 = NULL;
    } else {
        v4 = *(ptr_u *)&g_14abb6918;
        v5 = v2 & 0x1ffff;
        v6 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)v5 << 2));
        if ((~v6 & v4->f0x30_32) != 0) {
            v3 = NULL;
        } else if ((v6 & 0x7fe0000) != (v2 & 0xfffe0000)) {
            v3 = NULL;
        } else {
            v3 = (struct s_1407d3550_0 *)(v5 * v4->f0x8_32 + v4->f0x0_64);
        }
    }
    v1 = (void *)sub_140d88680(v3);
    if (v1 == NULL) {
        sub_140188ef0(a1);
    } else {
        sub_144f93030(a1, local_14);
    }
    sub_144d9dab0(&g_1499fd168);
    return v1;
}

uint64_t sub_140d88680(struct s_1407d3550_0 *a1)
{
    return sub_140d88730(a1);
}

void sub_140d88690(struct s_140d88690_0 *a1, struct s_14413cd30_1 *a2)
{
    struct s_144f02e30_0 *v1;
    struct s_140d88690_32 *v2;
    uint32_t v3;
    uint32_t local_2c;
    uint8_t local_28[32];

    if ((uint8_t)sub_14413cd30(a1, a2) != 0) {
        v1 = (struct s_144f02e30_0 *)sub_144f02de0(a1->f0x9c_32);
        if (v1 != NULL) {
            if (sub_144f02e30(v1, 0) != 0) {
                v2 = *(ptr_u *)&g_14abb6918;
                v3 = (uint32_t)(((uint64_t)a1 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
                local_2c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
                *(ptr_u *)local_28 = &local_2c;
                *(ptr_u *)&local_28[8] = (void *)sub_14413cd70;
                *(ptr_u *)&local_28[16] = (void *)sub_1413b41f0;
                *(ptr_u *)&local_28[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_28);
            }
        }
    }
    return;
}

uint64_t sub_140d88730(struct s_1407d3550_0 *a1)
{
    struct s_140d88730_33 *v1;
    uint64_t v2, v3, v4, v5, v8, v14, v21, v22, v27, v29, v34, v36, v38, v46, v48, v54, v56, v63, v64,
        v66, v71, v73, v75;
    bool v6, v39, v76;
    uint32_t v7, v15, v16, v17, v18, v19, v20, v23, v26, v31, v32, v33, v35, v37, v40, v41, v42, v43,
        v44, v45, v47, v49, v51, v52, v55, v58, v59, v61, v68, v69, v70, v72, v74;
    void *v9, *v10, *v11, *v25, *v50, *v53, *v57, *v60, *v62, *v65;
    struct s_140d88730_36 *v12;
    struct s_140d88730_37 *v13;
    uint8_t v24;
    struct s_140d88730_38 *v28;
    struct s_140d88730_39 *v30;
    struct s_140d88730_40 *v67;

    if ((uint8_t)sub_1407d3550(a1) == 0) {
        return 0;
    }
    v1 = *(ptr_u *)&g_1499fd0a0;
    if (v1->f0xc_32 == v1->f0x10_32) {
        return 0;
    }
    v2 = v1->f0x20_64;
    for (;;) {
        if ((uint32_t)v2 == 0x1fffe) break;
        v3 = (uint64_t)(uint32_t)v2 << 2;
        v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
        v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
        v6 = v2 == v5;
        if (v2 == v5) {
            v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
            v8 = v1->f0x28_64 + v3;
            *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
            v9 = (void *)v1->f0x0_64;
            if (v9 == NULL) break;
            v10 = v9 + v1->f0x8_32 * (uint32_t)v2;
            if (v1->f0x18_64 != 0) {
                sub_14004c030(v1, v10);
            }
            *(uint32_u *)v10 = 0x1ffff;
            *(uint32_u *)(v10 + 28) = 0;
            *(uint16_u *)(v10 + 24) = 0;
            v11 = v10 + 8;
            *(uint128_u *)v11 = 0;
            if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                sub_1455db994();
            }
            if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
                *(uint32_u *)(v10 + 32) = 0;
            }
            sub_14075c920(v10 + 36, 0, 0, 0x8f0bf09e, 0xf4e1cc96, 0, 0, 0xffffffff);
            v12 = *(ptr_u *)&g_1499fd0a0;
            v13 = *(ptr_u *)&g_1499fd288;
            v14 = (uint32_t)(((uint64_t)v10 - v12->f0x0_64) / v12->f0x8_32) & 0x1ffff;
            v15 = v14 + (*(uint32_u *)(v12->f0x28_64 + (v14 << 2)) & 0xfffe0000) + 0x23f8fb94;
            sub_140004b40(&g_1499fd168);
            if (v15 != 0x1ffff) {
                v16 = *(uint32_u *)v10;
                if (v16 != v15) {
                    if (v16 != 0x1ffff) goto L_140d88baf;
                    *(uint32_u *)v10 = v15;
                    v17 = v13->f0x0_32;
                    if (v17 != 0) {
                        v18 = v17 - 1;
                        v19 = ((v15 >> 16) ^ v15) * 0x85ebca6b;
                        v20 = ((v19 >> 13) ^ v19) * 0xc2b2ae35;
                        v21 = v13->f0x8_64;
                        v22 = ((v20 >> 16) ^ v20) & v18;
                        v23 = *(uint32_u *)(v21 + (v22 << 3));
                        v24 = v23 != 0x1ffff;
                        if (v23 != 0x1ffff && v23 != v15) {
                            v25 = (void *)(v21 + 8);
                            do {
                                v22 = (uint32_t)(((uint64_t)v25 + (v22 << 3) - v21) >> 3) & v18;
                                v26 = *(uint32_u *)(v21 + (v22 << 3));
                                v24 = v26 != 0x1ffff;
                            } while (v26 != 0x1ffff && v26 != v15);
                        }
                        if (v24 != 0) {
                            v27 = (uint64_t)*(uint32_u *)(v21 + (v22 << 3) + 4) << 3;
                            v28 = *(ptr_u *)(v13->f0x18_64 + v27);
                            if (v28 != NULL) {
                                v28->f0x0_32 = 0x1ffff;
                                v28->f0xc_32 = 0;
                                v29 = v28->f0x10_64;
                                if (v29 != 0) {
                                    sub_144d9c130(v29);
                                }
                                v28->f0x8_32 = 0;
                                v28->f0x10_64 = 0;
                                v30 = *(ptr_u *)&g_1499fd0a0;
                                v31 = ((uint64_t)v28 - v30->f0x0_64) / v30->f0x8_32;
                                v32 = (*(uint32_u *)(v30->f0x28_64 + ((uint64_t)v31 << 2)) & 0xfffe0000) | v31;
                                v33 = v32 < 0xfffe0000 ? v32 + 0x20000 : (v31 & 0x1ffff) | 0x20000;
                                v34 = v30->f0x20_64;
                                v35 = atomic_add32((uint64_t)&v30->f0x10_32, 0xffffffff);
                                v36 = v33 & 0x1ffff;
                                v37 = v33 & 0xfffe0000;
                                for (;;) {
                                    *(uint32_u *)(v30->f0x28_64 + (v36 << 2)) = ((uint32_t)v34 & 0x1ffff) | v37;
                                    v38 = atomic_cas64((uint64_t)&v30->f0x20_64, v34, ((v34 & 0xffffffff00000000) + 0x100000000) | v36);
                                    v39 = v34 == v38;
                                    if (v34 != v38) {
                                        v34 = v39 ? v34 : v38;
                                    } else {
                                        break;
                                    }
                                }
                                if (v30->f0x18_64 != 0) {
                                    ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v30, v28, 0);
                                }
                            }
                            *(ptr_u *)(v13->f0x18_64 + v27) = v10;
                            goto L_b29;
                        }
                    }
                    sub_140004b40(&g_1499fd168);
                    v40 = *(uint32_u *)v10;
                    v41 = v13->f0x14_32;
                    v42 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                    v43 = ((v42 >> 13) ^ v42) * 0xc2b2ae35;
                    v44 = (v43 >> 16) ^ v43;
                    for (;;) {
                        v45 = v13->f0x0_32;
                        if (v45 == 0) goto continue_b42;
                        v46 = v13->f0x8_64;
                        v47 = v45 - 1;
                        v48 = v47 & v44;
                        v49 = *(uint32_u *)(v46 + (v48 << 3));
                        if (v49 != v40) {
                            if (v49 != 0x1ffff) {
                                v50 = (void *)(v46 + 8);
                                do {
                                    v48 = (uint32_t)(((uint64_t)v50 + (v48 << 3) - v46) >> 3) & v47;
                                    v51 = *(uint32_u *)(v46 + (v48 << 3));
                                    if (v51 == v40) goto L_b49;
                                } while (v51 != 0x1ffff);
                            }
                            v52 = v13->f0x4_32;
                            v53 = (void *)(v46 + (v48 << 3));
                            if (v52 == v45 * 75 / 100) goto continue_b42;
                            *(uint32_u *)v53 = v40;
                            v13->f0x4_32 = v52 + 1;
                            for (;;) {
                                if (v45 == (uint32_t)v48) {
                                    v54 = v45;
                                    break;
                                }
                                v54 = (uint32_t)v48;
                                if (*(uint32_u *)(v46 + (v54 << 3)) != 0x1ffff) break;
                                v48 = (uint32_t)v48 + 1;
                            }
                            *(uint32_u *)(v46 + ((uint64_t)(uint32_t)v54 << 3) + 4) = v41;
                        }
                    L_b49:
                        v55 = v13->f0x14_32;
                        if (v55 == v13->f0x10_32) {
                            sub_145761eb0((void *)v13 + 16, (v55 > 1 ? v55 >> 1 : 1) + v55);
                            v56 = v13->f0x14_32;
                        } else {
                            v56 = v55;
                        }
                        v57 = (void *)v13->f0x18_64;
                        v13->f0x14_32 = v56 + 1;
                        *(ptr_u *)(v57 + ((uint64_t)(uint32_t)v56 << 3)) = v10;
                        v58 = v13->f0x24_32;
                        if (v58 == v13->f0x20_32) {
                            v59 = (v58 > 1 ? v58 >> 1 : 1) + v58;
                            v60 = (void *)sub_144d9c140(4, (uint64_t)v59 << 2);
                            v61 = v13->f0x24_32;
                            if (v61 != 0) {
                                v62 = (void *)v13->f0x28_64;
                                if (v61 != 1) {
                                    memcpy(v60, v62, (uint64_t)v61 << 2);
                                } else {
                                    *(uint32_u *)v60 = *(uint32_u *)v62;
                                }
                            }
                            v63 = v13->f0x28_64;
                            if (v63 != 0) {
                                sub_144d9c130(v63);
                            }
                            v13->f0x28_64 = (uint64_t)v60;
                            v13->f0x20_32 = v59;
                            v64 = v13->f0x24_32;
                        } else {
                            v64 = v58;
                            v60 = (void *)v13->f0x28_64;
                        }
                        v13->f0x24_32 = v64 + 1;
                        *(uint32_u *)(v60 + ((uint64_t)(uint32_t)v64 << 2)) = 0;
                        sub_144d9dab0(&g_1499fd168);
                        break;
                    continue_b42:
                        sub_1420b48a0(v13, v45 << 1);
                    }
                }
            L_b29:
                sub_144d9dab0(&g_1499fd168);
                if ((uint8_t)sub_144153090(a1, v10) == 0) {
                    return 0;
                }
                sub_140d88690(a1, v10);
                return (uint64_t)v10;
            }
        L_140d88baf:
            sub_144d9dab0(&g_1499fd168);
            *(uint32_u *)(v10 + 12) = 0;
            v65 = v10 + 16;
            v66 = *(uint64_u *)v65;
            if (v66 != 0) {
                sub_144d9c130(v66);
            }
            *(uint32_u *)v11 = 0;
            *(uint64_u *)v65 = 0;
            v67 = *(ptr_u *)&g_1499fd0a0;
            v68 = ((uint64_t)v10 - v67->f0x0_64) / v67->f0x8_32;
            v69 = (*(uint32_u *)(v67->f0x28_64 + ((uint64_t)v68 << 2)) & 0xfffe0000) | v68;
            v70 = v69 < 0xfffe0000 ? v69 + 0x20000 : (v68 & 0x1ffff) | 0x20000;
            v71 = v67->f0x20_64;
            v72 = atomic_add32((uint64_t)&v67->f0x10_32, 0xffffffff);
            v73 = v70 & 0x1ffff;
            v74 = v70 & 0xfffe0000;
            for (;;) {
                *(uint32_u *)(v67->f0x28_64 + (v73 << 2)) = ((uint32_t)v71 & 0x1ffff) | v74;
                v75 = atomic_cas64((uint64_t)&v67->f0x20_64, v71, ((v71 & 0xffffffff00000000) + 0x100000000) | v73);
                v76 = v71 == v75;
                if (v71 != v75) {
                    v71 = v76 ? v71 : v75;
                } else {
                    break;
                }
            }
            if (v67->f0x18_64 == 0) {
                return 0;
            }
            ((uint64_t (*)(FD_ANYARGS))sub_140189080)(v67, v10, 0);
            return 0;
        }
        v2 = v6 ? v2 : v5;
    }
    __trap("bp");
}
