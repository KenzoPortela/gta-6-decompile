#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14338c7e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/audio/audio_14006afe0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401348f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140134920.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8f730.h"
#include "americas/src/sub_story/game/system/system_14131a300.h"
#include "americas/src/sub_story/game/renderer/FoamTrails.h"
#include "americas/src/sub_story/game/peds/peds_141a03d20.h"
#include "americas/src/sub_story/game/renderer/renderer_14334f100.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144de8620.h"
#include "americas/src/sub_story/game/physics/physics_144f60190.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/physics/physics_144fcc320.h"
#include "americas/src/sub_story/game/scene/scene_1452f8e30.h"
#include "americas/src/sub_story/game/network/network_1455c2e50.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fa530.h"

void sub_14338c7e0(void)
{
    uint32_t v1, v4, v7, v8, v9, v10, v13, v14, v15, v20, v24, v25, v27, v31, v37, v41, v42, v44, v48,
        v49, v50, v53, v54, v55, v56, v64, v69, v72;
    int32_t v2, v26, v38, v40, v61;
    int64_t v3;
    uint64_t v5, v11, v18, v21, v29, v33, v34, v35, v36, v43, v45, v46, v51, v66, v71;
    struct s_14338c7e0_33 *v6;
    struct s_14338c7e0_34 *v12;
    void *v16, *v17, *v19, *v30, *v32, *v39, *v57, *v58;
    struct s_14338c7e0_35 *v22;
    struct s_14338c7e0_36 *v23;
    struct s_14338c7e0_37 *v28;
    struct s_14338c7e0_38 *v47;
    struct s_14338c7e0_39 *v52;
    struct s_14338c7e0_40 *v59;
    struct s_14338c7e0_41 *v60;
    uint8_t v62, v65, v68;
    struct s_14338c7e0_42 *v63;
    struct s_14338c7e0_43 *v67;
    struct s_14338c7e0_44 *v70;
    uint8_t local_c2;
    uint8_t local_c1[41];
    uint128_t local_98;

    sub_140c900f0(0x3bd7cb58, 0x1000002);
    v1 = *(uint32_u *)&g_149837c9c;
    v2 = v1 - 1;
    if (v2 < 0) {
        sub_140c8fea0(0x3bd7cb58, 2);
        return;
    }
    *(uint64_u *)&local_c1[25] = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 2800;
    v3 = (uint32_t)v2;
    v4 = v1;
    for (;;) {
        v5 = (v3 << 3) + (uint64_t)g_149837ca0;
        v6 = *(ptr_u *)v5;
        if (v6->f0x50_32 == 0) {
            v6->f0x4_64 = 0xffffffff0001ffff;
            v6->f0x54_8 = 255;
            v6->f0x58_64 = 0;
            v6->f0x60_8 = v6->f0x60_8 & 0xf0;
            v7 = *(uint32_u *)&g_149833c94;
            *(uint32_u *)&g_149833c94 = v7 + 1;
            *(ptr_u *)(g_149833c98 + ((uint64_t)v7 << 3)) = v6;
            v8 = *(uint32_u *)&g_149837c9c;
            v9 = v8 - 1;
            if (v8 != v4) {
                *(uint64_u *)v5 = *(uint64_u *)(g_149837ca0 + ((uint64_t)v9 << 3));
            }
            *(uint32_u *)&g_149837c9c = v9;
        } else {
            v10 = v6->f0x4_32;
            v11 = (uint64_t)v10 & 0x1ffff;
            if (v11 == 0x1ffff) goto continue_b16;
            v12 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v10 >> 17) & 0x1f) << 3));
            if (v12 == NULL) goto continue_b16;
            v13 = *(uint32_u *)(v12->f0x28_64 + (v11 << 2));
            if (((v13 >> 17) & 0x3ff) != v10 >> 22) goto continue_b16;
            v14 = v12->f0x30_32;
            v15 = v13 & v14;
            if (v15 != v14) goto continue_b16;
            v16 = (void *)v12->f0x0_64;
            if (v16 == NULL) goto continue_b16;
            v17 = v16 + (uint32_t)v11 * v12->f0x8_32;
            if (*(uint64_u *)(v17 + 40) == 0) goto continue_b16;
            if (v6->f0x0_32 != 3) {
                v18 = v15;
            } else {
                if ((uint8_t)sub_144f60190(*(uint32_u *)(v17 + 156)) == 0) goto continue_b16;
                v18 = __clobbered_r8;
            }
            if ((uint8_t)sub_1455c2e50(v17, __noarg, v18) == 0) {
                v6->f0x60_8 = v6->f0x60_8 & 0xfb;
                v19 = (void *)v6 + 16;
                *(uint8_t *)local_c1 = 0;
                local_c2 = 0;
                *(ptr_u *)&local_c1[33] = v19;
                sub_141a03d20(v6, v19, local_c1, &local_c2);
                v20 = v6->f0x4_32;
                v21 = (uint64_t)v20 & 0x1ffff;
                if (v21 != 0x1ffff) {
                    v22 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v20 >> 17) & 0x1f) << 3));
                    if (v22 == NULL) {
                        v23 = NULL;
                    } else {
                        v24 = v22->f0x30_32;
                        v25 = *(uint32_u *)(v22->f0x28_64 + (v21 << 2));
                        v23 = (struct s_14338c7e0_36 *)((((v20 >> 22) ^ ((v25 >> 17) & 0x3ff)) | ((v25 & v24) ^ v24)) != 0 ? 0 : v22->f0x8_32 * (uint32_t)v21 + v22->f0x0_64);
                    }
                } else {
                    v23 = NULL;
                }
                if (local_c2 == 0) {
                    if (*(uint8_t *)local_c1 != 1) goto continue_b16;
                    if ((v6->f0x60_8 & 1) != 0) goto continue_b16;
                }
                v6->f0x4_32 = 0x1ffff;
                v26 = (uint32_t)sub_140c8fd10();
                if (v26 >= 1) {
                    v27 = 0;
                    do {
                        v28 = *(ptr_u *)*(uint64_u *)&local_c1[25];
                        if (v28 == NULL) {
                            v29 = sub_144de8620();
                            sub_140004b40(&g_149188af0);
                            v30 = *(ptr_u *)&g_149188ae8;
                            v31 = *(uint32_u *)&g_149188ae4;
                            if (v31 != 0) {
                                v32 = v30;
                                v33 = (uint64_t)v31 << 4;
                                do {
                                    if (v29 != *(uint64_u *)(v32 + 8)) goto continue_14338cc7d;
                                    v28 = *(ptr_u *)v32;
                                    sub_144d9dab0(&g_149188af0);
                                    goto L_b27;
                                continue_14338cc7d:
                                    v32 = v32 + 16;
                                    v33 = v33 - 16;
                                } while (v33 != 0);
                            }
                            *(uint64_u *)&local_c1[1] = v29;
                            if (v31 != *(uint32_u *)&g_149188ae0) {
                                *(ptr_u *)&local_c1[9] = v30;
                                *(uint64_u *)&local_c1[17] = v31;
                                v34 = v31;
                            } else {
                                sub_1456fa530((v31 < 2 ? 1 : v31 >> 1) + v31);
                                *(uint64_u *)&local_c1[9] = *(uint64_u *)&g_149188ae8;
                                v34 = *(uint32_u *)&g_149188ae4;
                                *(uint64_u *)&local_c1[17] = v34;
                            }
                            *(uint32_u *)&g_149188ae4 = (uint32_t)v34 + 1;
                            v28 = (struct s_14338c7e0_37 *)sub_144f97130(16);
                            if (v28 != NULL) {
                                *(uint128_u *)v28 = 0;
                            }
                            v35 = *(uint64_u *)&local_c1[1];
                            v36 = *(uint64_u *)&local_c1[9] + (*(uint64_u *)&local_c1[17] << 4);
                            *(ptr_u *)v36 = v28;
                            *(uint64_u *)(v36 + 8) = v35;
                            *(ptr_u *)*(uint64_u *)&local_c1[25] = v28;
                            sub_144d9dab0(&g_149188af0);
                        }
                    L_b27:
                        v37 = v28->f0x4_32;
                        v38 = v27;
                        if (v37 != 0) {
                            v39 = (void *)v28->f0x8_64;
                            if (v39 != NULL) {
                                v40 = *(uint32_u *)(v39 + ((uint64_t)(v37 - 1) << 3) + 4);
                                if (((uint32_t)v40 >> 30) & 1) {
                                    v41 = *(uint32_u *)&g_1491886c4;
                                    v38 = v41 + v27;
                                } else if (v40 < 0) {
                                    v42 = *(uint32_u *)&g_1491886c8 & 0x7fffffff;
                                    v38 = v42 + v27;
                                }
                            }
                        }
                        v43 = (int64_t)v38 << 3;
                        v44 = *(uint32_u *)(g_1491886cc + v43);
                        v45 = (uint64_t)v44 & 0x1ffff;
                        if (v45 == 0x1ffff) {
                            v46 = 0;
                        } else {
                            v47 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v44 >> 17) & 0x1f) << 3));
                            if (v47 == NULL) {
                                v46 = 0;
                            } else {
                                v48 = *(uint32_u *)(v47->f0x28_64 + (v45 << 2));
                                v49 = v47->f0x30_32;
                                v46 = (((v44 >> 22) ^ ((v48 >> 17) & 0x3ff)) | ((v48 & v49) ^ v49)) != 0 ? 0 : v47->f0x8_32 * (uint32_t)v45 + v47->f0x0_64;
                            }
                        }
                        if (v46 != (uint64_t)v23) goto continue_b47;
                        v50 = *(uint32_u *)(g_1491886d0 + v43);
                        v51 = (uint64_t)v50 & 0x1ffff;
                        if (v51 == 0x1ffff) goto continue_b47;
                        v52 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v50 >> 17) & 0x1f) << 3));
                        if (v52 == NULL) goto continue_b47;
                        v53 = *(uint32_u *)(v52->f0x28_64 + (v51 << 2));
                        v54 = (v53 >> 17) & 0x3ff;
                        if (v54 != v50 >> 22) goto continue_b47;
                        v55 = v52->f0x30_32;
                        v56 = v53 & v55;
                        if (v56 != v55) goto continue_b47;
                        v57 = (void *)v52->f0x0_64;
                        if (v57 == NULL) goto continue_b47;
                        v58 = v57 + (uint32_t)v51 * v52->f0x8_32;
                        v59 = *(ptr_u *)(v58 + 56);
                        if (v59 == NULL || v59->f0x10_32 == 0) goto continue_b47;
                        if (VCALL(v58, 21)(v58, v55, v56, v54)   == 0) goto continue_b47;
                        *(uint32_u *)&local_c1[1] = v6->f0x8_32;
                        v60 = (struct s_14338c7e0_41 *)VCALL(v58, 21)(v58);
                        v61 = *(uint32_u *)&local_c1[1];
                        if ((int32_t)v60->f0x1d4_32 <= v61) goto continue_b47;
                        VCALL(v58, 27)(v58, (uint32_t)v61, &local_98);
                        if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, local_98)) & 7) != 0) {
                            v6->f0x60_8 = v6->f0x60_8 | 4;
                            v62 = *(uint8_t *)(v58 + 48);
                            v63 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v62 << 3));
                            v64 = (uint32_t)(((uint64_t)v58 - v63->f0x0_64) / v63->f0x8_32) & 0x1ffff;
                            v6->f0x4_32 = (((uint32_t)v62 & 0x1f) << 17) | v64 | ((*(uint32_u *)(v63->f0x28_64 + ((uint64_t)v64 << 2)) << 5) & 0xffc00000);
                            if (v6->f0x0_32 == 3) {
                                v65 = v6->f0x54_8;
                                v66 = sub_140134920(v23->f0x28_64, v6->f0x58_32, 0);
                                if (v66 == 0) {
                                    v6->f0x4_32 = 0x1ffff;
                                    goto L_b80;
                                }
                                if ((uint8_t)sub_144f60190(*(uint32_u *)(v58 + 156)) == 0) {
                                    v6->f0x4_32 = 0x1ffff;
                                    goto L_b80;
                                }
                                v67 = *(ptr_u *)(v58 + 40);
                                v68 = v65 & 1;
                                *(uint32_u *)&local_c1[1] = 0;
                                v69 = 0;
                                for (;;) {
                                    if (v69 >= (uint32_t)sub_1452f8e30(v67->f0x854_32, v67->f0xb14_16, 1)) break;
                                    v70 = (struct s_14338c7e0_44 *)sub_144fcc4b0(v67, v69, 1);
                                    if (v70 == NULL || v70->f0x0_32 != *(uint32_u *)v66) goto continue_b76;
                                    v71 = sub_1401348f0(v70, v6->f0x5c_32);
                                    if (v71 != 0) {
                                        v6->f0x54_8 = v68;
                                        *(uint32_u *)&local_c1[1] = (v71 & 0xffffffffffffff00) | 1;
                                    }
                                continue_b76:
                                    v69 = v69 + 1;
                                }
                                if ((*(uint8_t *)&local_c1[1] & 1) == 0) {
                                    v6->f0x4_32 = 0x1ffff;
                                    goto L_b80;
                                }
                            }
                            sub_141a03d20(v6, *(uint64_u *)&local_c1[33], local_c1, &local_c2);
                            if (local_c2 != 0) {
                                v6->f0x4_32 = 0x1ffff;
                            }
                        L_b80:
                            goto continue_b16;
                        }
                    continue_b47:
                        v72 = v27 + 1;
                        v27 = v72;
                    } while (v27 != (uint32_t)v26);
                }
            } else {
                v6->f0x4_32 = 0x1ffff;
            }
        }
    continue_b16:
        if (v3 > 0) {
            v4 = v3;
            v3 = v3 - 1;
        } else {
            break;
        }
    }
    sub_140c8fea0(0x3bd7cb58, 2);
    return;
}
