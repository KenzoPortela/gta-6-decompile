#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14006c4f0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/stats/stats_14003aff0.h"
#include "americas/src/sub_story/game/system/system_14006bd00.h"
#include "americas/src/sub_story/game/system/system_14006bd30.h"
#include "americas/src/sub_story/game/system/system_14006bd80.h"
#include "americas/src/sub_story/game/system/system_14006be10.h"
#include "americas/src/sub_story/game/system/system_14006bee0.h"
#include "americas/src/sub_story/game/system/system_14006bfa0.h"
#include "americas/src/sub_story/game/system/system_14006d1b0.h"
#include "americas/src/sub_story/game/system/system_14006d810.h"
#include "americas/src/sub_story/game/camera/camera_1401167b0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/network/network_142094460.h"
#include "americas/src/sub_story/game/scene/scene_143d39050.h"
#include "americas/src/sub_story/game/scene/scene_143d39070.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/system/system_144ec11e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145a18680.h"

uint64_t sub_14006c4f0(struct s_14006c4f0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint8_t a5, uint8_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10)
{
    uint32_t v1, v9, v11, v27, v29, v30, v35, v40, v49, v59, v70, v72, v78, v86;
    struct s_14006c4f0_33 *v2;
    uint64_t v3, v5, v6, v7, v8, v10, v26, v34, v39, v42, v43, v45, v46, v47, v48, v51, v52, v56, v61,
        v62, v67, v73, v74, v77, v84, v85, v87, v88;
    uint8_t v4, v13, v14, v15, v16, v17, v18, v19, v20, v21, v22, v23, v24, v25, v28, v31, v32, v33, v36,
        v37, v38, v41, v54, v64, v66, v76, v80;
    struct s_14006c4f0_34 *v12;
    bool v44;
    void *v50, *v53, *v55, *v57, *v60, *v63, *v65, *v68, *v69, *v71, *v75, *v79, *v81, *v82, *v83;
    struct s_14006c4f0_42 *v58;
    uint8_t local_3fa;
    uint8_t local_3f9;
    uint64_t local_3f8;
    uint64_t local_3f0;
    uint8_t local_3e8[15];
    uint8_t local_3d9[89];
    uint8_t local_380[15];
    uint8_t local_371[89];
    uint8_t local_318[15];
    uint8_t local_309[89];
    uint8_t local_2b0[15];
    uint8_t local_2a1[89];
    uint8_t local_248[104];
    uint8_t local_1e0[104];
    uint8_t local_178[104];
    uint8_t local_110[104];
    uint8_t local_a8[104];

    v1 = *(uint32_u *)a2;
    v2 = (struct s_14006c4f0_33 *)a9;
    local_3f9 = a4;
    local_3fa = a3;
    v3 = sub_14006bee0(v1);
    if ((uint32_t)v3 <= 63) {
        v4 = a5;
        v5 = (uint32_t)v3;
        if (((local_3f9 ^ 1) | v4) == 0 && local_3fa <= 8) {
            if (((uint32_t)296 >> ((uint32_t)local_3fa & 0x1f)) & 1) {
                v6 = a1->f0x8_64;
                if ((uint8_t)sub_14006bd80(v6, a1->f0x61_8) == 0) {
                    if ((uint8_t)sub_142094460(v6) == 0) goto L_b95;
                }
            }
        }
        v7 = sub_14006bd30(a1->f0x6c_32, a1->f0x70_64, v1);
        v8 = a1->f0x28_64;
        if ((v4 | a10 | !((v8 >> (v5 & 0x3f)) & 1)) == 1) {
            v9 = a7;
            local_3f8 = v7;
            local_3f0 = (uint64_t)1 << ((uint8_t)v3 & 0x3f);
            v10 = sub_144ec39f0(a1, v5);
            if (v9 == 0) {
            } else {
                v11 = (v9 ^ 2) | a8;
                if (v11 != 0) {
                    v12 = (struct s_14006c4f0_34 *)local_3f8;
                    if (v12 == NULL) goto L_b14;
                    v13 = a1->f0x61_8 & 1;
                    if (v13 != 0) goto L_b13;
                    goto L_b14;
                }
            }
            v12 = (struct s_14006c4f0_34 *)local_3f8;
            if (v12 == NULL) {
                v14 = a6;
                if (((((local_3f0 & v8) != 0) ^ v14) | ((uint8_t)v10 ^ local_3f9)) != 1) goto L_b95;
                v15 = v14;
                goto L_b18;
            }
        L_b13:
            if (v2->f0x50_64 == 0) {
                v16 = a6;
                v17 = (uint8_t)v10 ^ local_3f9;
                v18 = (((local_3f0 & v8) != 0) ^ v16) | v17;
                v19 = a10;
                v20 = v17;
                v15 = v16;
                goto L_b37;
            }
        L_b14:
            v21 = a6;
            v15 = v21;
            v19 = a10;
            if (((((local_3f0 & v8) != 0) ^ v21) | ((uint8_t)v10 ^ local_3f9)) == 0) {
                if (v12 == NULL) goto L_b95;
                v18 = 0;
                v20 = 0;
            L_b37:
                if ((v18 | v19) != 1) goto L_b95;
                if (((v20 ^ 1) | v19) == 0) {
                    v22 = local_3f9;
                    v12->f0x20_32 = *(uint32_u *)&g_14abbef40;
                    if (v22 != 0) {
                        if (v1 == 0xf9c8d7fc || v1 == 0xe91d4563) {
                            if ((uint8_t)sub_14006bd00(a1, 0x45497c0d) != 0) {
                                v23 = local_3fa;
                                v24 = *(uint8_t *)(local_3f8 + 37);
                                *(uint128_u *)&local_a8[80] = 0;
                                *(uint64_u *)&local_a8[96] = 0;
                                v25 = v24 & 0xf;
                                sub_14006c4f0(a1, &g_146700b80, v23, 0, 0, 0, 0, 0, local_a8, 0);
                                v26 = (uint64_t)local_2a1 & 0xfffffffffffffff0;
                                if (v26 != 0) {
                                    v27 = *(uint32_u *)a2;
                                    *(ptr_u *)v26 = a1;
                                    *(uint32_u *)(v26 + 8) = v27;
                                }
                                *(ptr_u *)&local_2a1[65] = (void *)sub_143d39050;
                                *(ptr_u *)&local_2a1[73] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_2a1[81] = (void *)sub_140004380;
                                sub_14006c4f0(a1, &g_146700b80, v25, 1, 0, 0, 0, 0, local_2b0, 0);
                                v15 = a6;
                            }
                            v28 = local_3fa;
                            *(uint128_u *)&local_110[80] = 0;
                            *(uint64_u *)&local_110[96] = 0;
                            sub_14006c4f0(a1, *(uint32_u *)a2 == 0xf9c8d7fc ? (uint64_t)&g_146700b84 : (uint64_t)&g_1466cea30, v28, 0, 0, 0, 0, 0, local_110, 0);
                        }
                        v29 = *(uint32_u *)a2;
                        if (v29 != 0x45497c0d) {
                            v30 = v29;
                        } else {
                            if ((uint8_t)sub_14006bd00(a1, 0xe91d4563) != 0) {
                                v31 = local_3fa;
                                v32 = *(uint8_t *)(local_3f8 + 37);
                                *(uint128_u *)&local_178[80] = 0;
                                *(uint64_u *)&local_178[96] = 0;
                                v33 = v32 & 0xf;
                                sub_14006c4f0(a1, &g_146700b84, v31, 0, 0, 0, 0, 0, local_178, 0);
                                v34 = (uint64_t)local_309 & 0xfffffffffffffff0;
                                if (v34 != 0) {
                                    v35 = *(uint32_u *)a2;
                                    *(ptr_u *)v34 = a1;
                                    *(uint32_u *)(v34 + 8) = v35;
                                }
                                *(ptr_u *)&local_309[65] = (void *)sub_143d39050;
                                *(ptr_u *)&local_309[73] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_309[81] = (void *)sub_140004380;
                                sub_14006c4f0(a1, &g_146700b84, v33, 1, 0, 0, 0, 0, local_318, 0);
                                v15 = a6;
                            }
                            if ((uint8_t)sub_14006bd00(a1, 0xf9c8d7fc) != 0) {
                                v36 = local_3fa;
                                v37 = *(uint8_t *)(local_3f8 + 37);
                                *(uint128_u *)&local_1e0[80] = 0;
                                *(uint64_u *)&local_1e0[96] = 0;
                                v38 = v37 & 0xf;
                                sub_14006c4f0(a1, &g_1466cea30, v36, 0, 0, 0, 0, 0, local_1e0, 0);
                                v39 = (uint64_t)local_371 & 0xfffffffffffffff0;
                                if (v39 != 0) {
                                    v40 = *(uint32_u *)a2;
                                    *(ptr_u *)v39 = a1;
                                    *(uint32_u *)(v39 + 8) = v40;
                                }
                                *(ptr_u *)&local_371[65] = (void *)sub_143d39050;
                                *(ptr_u *)&local_371[73] = (void *)sub_1408d04c0;
                                *(ptr_u *)&local_371[81] = (void *)sub_140004380;
                                sub_14006c4f0(a1, &g_1466cea30, v38, 1, 0, 0, 0, 0, local_380, 0);
                                v15 = a6;
                            }
                            v30 = *(uint32_u *)a2;
                        }
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                        if (v30 != 0x4b252ffc && v30 != 0x115b320f) goto L_b68;
                        v41 = local_3fa;
                        *(uint128_u *)&local_248[80] = 0;
                        *(uint64_u *)&local_248[96] = 0;
                        sub_14006c4f0(a1, v30 == 0x115b320f ? (uint64_t)&g_146544b8c : (uint64_t)&g_14666d4a0, v41, 0, 0, 0, 0, 0, local_248, 0);
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                        goto L_b68;
                    }
                } else if (local_3f9 != 0) goto L_b68;
                if (local_3fa == 10) {
                    if ((*(uint32_u *)(v12->f0x8_64 + 44) & 4) != 0) {
                        v42 = sub_145a18680(a1);
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                        if ((uint8_t)v42 != 0) {
                            v43 = (uint64_t)local_3d9 & 0xfffffffffffffff0;
                            if (v43 != 0) {
                                *(ptr_u *)v43 = a1;
                            }
                            *(ptr_u *)&local_3d9[65] = (void *)sub_143d39070;
                            *(ptr_u *)&local_3d9[73] = (void *)sub_1401167b0;
                            *(ptr_u *)&local_3d9[81] = (void *)sub_140004380;
                            sub_14006c4f0(a1, v12->f0x8_64 + 16, 10, 0, 0, 0, 0, 0, local_3e8, 0);
                            goto L_b95;
                        }
                    }
                }
            L_b68:
                v44 = v4 == 0;
                if (!v44) {
                    v45 = v12->f0x0_64;
                    if (v15 == 0) {
                        v46 = ~v45 & a1->f0x28_64;
                    } else {
                        v46 = v45 | a1->f0x28_64;
                    }
                    a1->f0x28_64 = v46;
                }
                if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                    sub_1455db994();
                    v12 = (struct s_14006c4f0_34 *)local_3f8;
                }
                v47 = (v44 ? ~a1->f0x28_64 : 0xffffffffffffffff) & v12->f0x0_64;
                if (local_3f9 == 0) {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v48 = ~((local_3fa != 9 ? ~local_3f0 : 0xffffffffffffffff) & a1->f0x30_64) & v47;
                    if (v48 == 0) goto L_b95;
                    a1->f0x20_64 = a1->f0x20_64 & ~v48;
                    v49 = a1->f0x6c_32;
                    if (v49 != 0) {
                        v50 = (void *)a1->f0x70_64;
                        local_3fa = local_3fa & 0xf;
                        v51 = ((uint64_t)v49 << 3) + ((uint64_t)v49 << 5);
                        v52 = 0;
                        do {
                            v53 = v50 + v52;
                            v54 = *(uint8_t *)(v53 + 36);
                            if (!((v48 >> ((uint64_t)v54 & 0x3f)) & 1)) goto continue_14006cdf1;
                            v55 = v53 + 37;
                            *(uint8_t *)v55 = (*(uint8_t *)v55 & 0xd0) + local_3fa;
                            if ((uint32_t)v3 != v54) {
                                v56 = sub_144ec39f0(a1, v54);
                                v57 = v53 + 38;
                                v58 = (struct s_14006c4f0_42 *)local_3f8;
                                *(uint8_t *)v57 = (*(uint8_t *)v57 & 0xfb) | ((uint8_t)v56 << 2);
                                *(uint32_u *)(v53 + 32) = v58->f0x20_32;
                            }
                        continue_14006cdf1:
                            v52 = v52 + 40;
                        } while (v51 != v52);
                    }
                } else {
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                        v12 = (struct s_14006c4f0_34 *)local_3f8;
                    }
                    a1->f0x30_64 = a1->f0x30_64 | ((local_3fa != 9 ? ~local_3f0 : 0xffffffffffffffff) & v47);
                    a1->f0x20_64 = a1->f0x20_64 | v47;
                    v59 = a1->f0x6c_32;
                    if (v59 != 0) {
                        v60 = (void *)a1->f0x70_64;
                        local_3fa = local_3fa & 0xf;
                        v61 = ((uint64_t)v59 << 3) + ((uint64_t)v59 << 5);
                        v62 = 0;
                        do {
                            v63 = v60 + v62;
                            v64 = *(uint8_t *)(v63 + 36);
                            if (!((v47 >> ((uint64_t)v64 & 0x3f)) & 1)) goto continue_b83;
                            v65 = v63 + 37;
                            v66 = (*(uint8_t *)v65 & 0xf0) + local_3fa;
                            *(uint8_t *)v65 = v66;
                            *(uint8_t *)v65 = (v66 & 0xdf) | (((uint8_t)*(uint32_u *)(v12->f0x8_64 + 44) << 5) & 0x20);
                            if ((uint32_t)v3 != v64) {
                                v67 = sub_144ec39f0(a1, v64);
                                v68 = v63 + 38;
                                v12 = (struct s_14006c4f0_34 *)local_3f8;
                                *(uint8_t *)v68 = (*(uint8_t *)v68 & 0xfb) | ((uint8_t)v67 << 2);
                                *(uint32_u *)(v63 + 32) = v12->f0x20_32;
                            }
                        continue_b83:
                            v62 = v62 + 40;
                        } while (v61 != v62);
                    }
                }
                a1->f0x60_8 = a1->f0x60_8 | 0x40;
                goto L_b95;
            }
        L_b18:
            v69 = (void *)a1 + 200;
            sub_140004b40(v69);
            v70 = a1->f0x14_32;
            if (v70 != 0) {
                v71 = (void *)a1->f0x18_64;
                v72 = *(uint32_u *)a2;
                v73 = (uint64_t)v70 * 120;
                v74 = 0;
                do {
                    v75 = v71 + v74;
                    if (*(uint32_u *)(v75 + 116) != v72) goto continue_14006c6e7;
                    v76 = *(uint8_t *)v75;
                    if ((uint8_t)((v76 & 2) == 0) == v4) goto continue_14006c6e7;
                    if (v76 >> 4 == local_3fa && ((v76 ^ local_3f9) & 1) == 0 && (v76 & 4) >> 2 == v15 && !((*(uint64_u *)(v75 + 88) != 0) ^ (v2->f0x50_64 != 0))) goto L_b44;
                continue_14006c6e7:
                    v74 = v74 + 120;
                } while (v73 != v74);
            }
            if (v70 != a1->f0x10_32) {
                v77 = v70;
            } else {
                v78 = v70 >> 1;
                ((void (*)(FD_ANYARGS))sub_14006d810)((void *)a1 + 16, (v70 > 1 ? v78 : 1) + v70, (uint8_t)v78);
                v77 = a1->f0x14_32;
            }
            v79 = (void *)a1->f0x18_64;
            a1->f0x14_32 = v77 + 1;
            v80 = (local_3fa << 4) + local_3f9;
            v81 = v79 + (uint64_t)(uint32_t)v77 * 120;
            v82 = v81 + 116;
            *(uint32_u *)v82 = 0;
            *(uint8_t *)v81 = *(uint8_t *)v81 & 0xf4;
            v83 = v81 + 88;
            *(uint128_u *)v83 = 0;
            *(uint128_u *)(v81 + 100) = 0;
            *(uint32_u *)v82 = *(uint32_u *)a2;
            *(uint8_t *)v81 = v80 | (v4 << 1) | (v15 << 2);
            v84 = local_3f8;
            if ((uint64_t)v81 + 8 != (uint64_t)v2) {
                v85 = v2->f0x58_64;
                if (v85 != 0) {
                    ((fn_t)v85)(((uint64_t)v81 + 23) & 0xfffffffffffffff0, ((uint64_t)v2 + 15) & 0xfffffffffffffff0);
                    v84 = local_3f8;
                }
                *(uint64_u *)v83 = v2->f0x50_64;
                *(uint64_u *)(v81 + 96) = v85;
                *(uint64_u *)(v81 + 104) = v2->f0x60_64;
            }
            v86 = *(uint32_u *)&g_14abbef40;
            if (v84 == 0) {
                *(uint32_u *)(v81 + 112) = v86 + 0x7530;
                *(uint8_t *)v81 = *(uint8_t *)v81 | 8;
            } else {
                if (v9 != 1) {
                    v87 = a8;
                } else {
                    v87 = sub_14006d1b0(a1->f0x8_64, a8);
                }
                *(uint32_u *)(v81 + 112) = (uint32_t)v87 + v86;
            }
        L_b44:
            sub_144d9dab0(v69);
        }
    }
L_b95:
    v88 = v2->f0x60_64;
    if (v88 != 0) {
        v88 = ((fn_t)v88)(((uint64_t)v2 + 15) & 0xfffffffffffffff0);
    }
    return v88;
}
