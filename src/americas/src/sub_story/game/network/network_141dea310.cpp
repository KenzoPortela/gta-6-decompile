#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141dea310.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/streaming/streaming_140100770.h"
#include "americas/src/sub_story/game/network/network_1401291e0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f70f0.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdf980.h"
#include "americas/src/sub_story/game/renderer/renderer_1410c2720.h"
#include "americas/src/sub_story/game/network/network_141c80570.h"
#include "americas/src/sub_story/game/network/network_142e8bcc0.h"
#include "americas/src/sub_story/game/streaming/streaming_142ebd1a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fa9440.h"
#include "americas/src/sub_story/game/network/network_1452d3cd0.h"
#include "americas/src/sub_story/game/streaming/streaming_145416590.h"

void sub_141dea310(uint32_t a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint64_t v1, v2, v17, v18, v19, v20, v23, v47, v48, v57, v59, v60, v61, v62, v63, v64, v65, v66, v67,
        v69, v75, v76, v80, v92, v94, v99, v100, v101, v105;
    uint32_t v3, v4, v7, v8, v11, v13, v14, v15, v22, v26, v29, v31, v32, v33, v34, v35, v38, v40, v41,
        v42, v43, v44, v45, v46, v49, v50, v51, v52, v53, v54, v55, v56, v58, v72, v73, v74, v78, v79,
        v84, v86, v89, v90, v97, v102;
    void *v5, *v9, *v12, *v24, *v25, *v30, *v36, *v39, *v68, *v70, *v71, *v81, *v82, *v83, *v85, *v88,
        *v95, *v96, *v103;
    uint128_t v6, v10, v37, v77;
    struct s_141dea310_33 *v16;
    bool v21;
    uint8_t v27;
    struct s_141dea310_34 *v28;
    struct s_145416590_0 *v87;
    struct s_144fa9920_0 *v91, *v93;
    struct s_144fa9920_0 *v98;
    struct s_145416590_1 *v104;
    uint64_t local_690;
    uint32_t local_684;
    uint64_t local_680;
    uint64_t local_678;
    uint32_t local_670;
    uint32_t local_66c;
    uint32_t local_668;
    uint32_t local_664;
    uint64_t local_660;
    uint64_t local_658;
    uint64_t local_650;
    uint32_t local_644;
    uint8_t local_640[16];
    uint8_t local_630[24];
    uint8_t local_5d0[36];
    uint8_t local_5a8[1328];

    v1 = a1;
    v2 = ((uint64_t)(sub_141c80570(a4)));
    local_690 = v2;
    v3 = *(uint32_u *)v2;
    if (v3 != 0) {
        v4 = v3 - 1;
        v5 = *(ptr_u *)(local_690 + 8);
        v6 = (uint8_t)a1 & 0x7f;
        v7 = a1 >> 7;
        for (;;) {
            v8 = v7 & v4;
            v9 = ((char *)(v5)) + (uint64_t)v8 * 400;
            v10 = *(uint128_t *)v9;
            v11 = movemask8x16(v_eq8x16(v10, v_shuffle8x16(v6, v6, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v11 != 0) {
                v12 = ((char *)(v9)) + 16;
                v13 = (uint16_t)v11;
                do {
                    v14 = ctz32(v13);
                    if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 24) == a1) {
                        if ((v14 | (v8 << 4)) == -1) goto break_b9;
                        return;
                    }
                    v15 = (v13 - 1) & v13;
                    v13 = v15;
                } while (v13 != 0);
            }
            if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
            v7 = v8 + 1;
        }
    }
break_b9:
    v16 = ((struct class_146628a10 *)(*(ptr_u *)&g_147ed55f0));
    v17 = v16->f0x20_64;
    for (;;) {
        if ((uint32_t)v17 == 0x1fffe) break;
        v18 = (uint64_t)(uint32_t)v17 << 2;
        v19 = (*(uint32_u *)(v16->f0x28_64 + v18) & 0x1ffff) | (v17 & 0xffffffff00000000);
        v20 = atomic_cas64((uint64_t)&v16->f0x20_64, v17, v19);
        v21 = v17 == v20;
        if (v17 == v20) {
            v22 = atomic_add32((uint64_t)&v16->f0x10_32, 1);
            v23 = v16->f0x28_64 + v18;
            *(uint32_u *)v23 = *(uint32_u *)v23 | v16->f0x30_32;
            v24 = (void *)v16->f0x0_64;
            if (v24 == NULL) break;
            v25 = ((char *)(v24)) + v16->f0x8_32 * (uint32_t)v17;
            if (v16->f0x18_64 != 0) {
                sub_14004c030(v16, v25);
            }
            sub_142edaa20(((struct s_142edaa20_0 *)(v25)), 0);
            ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor(v25);
            sub_142eca790(((struct class_146393b60 *)(local_5a8)), 0, 0xf0000001, 0);
            if ((uint8_t)sub_1452d3cd0(((struct s_140500000_0 *)(&g_14abb6920))) == 0) {
                ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor_2();
                return;
            }
            if (*(uint8_t *)&g_14abb6920 != 1) {
                ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor_2();
                return;
            }
            v26 = *(uint32_u *)&g_1498f70b0;
            *(uint64_u *)&local_5d0[8] = 0;
            *(uint32_u *)&local_5d0[16] = 0x611b9654;
            *(uint8_t *)&local_5d0[20] = 0;
            *(ptr_u *)local_5d0 = (void *)&g_146397180;
            *(uint32_u *)&local_5d0[24] = a1;
            *(uint32_u *)&local_5d0[28] = a2;
            *(uint32_u *)&local_5d0[32] = a3;
            local_644 = v26;
            sub_144fa9690(((struct s_141fe5280_0 *)(local_630)), ((struct s_1405334e0_37 *)(local_5a8)), &local_644, 0);
            sub_142e8bcc0(((struct s_142e8bcc0_0 *)(local_640)), local_5d0, 2);
            ((__regs_t (*)(FD_ANYARGS))sub_142ece3d0)(local_640, local_630, 2);
            local_668 = a1;
            v27 = (uint8_t)a1 & 0x7f;
            local_66c = a1 >> 7;
            local_670 = (v1 & 0xffffffffffffff00) | v27;
            for (;;) {
                v28 = (struct s_141dea310_34 *)local_690;
                v29 = v28->f0x0_32;
                v30 = (void *)v28->f0x8_64;
                if (v29 == 0) {
                    v31 = 0;
                    v32 = 0;
                } else {
                    v33 = v29 - 1;
                    v34 = local_66c;
                    for (;;) {
                        v35 = v34 & v33;
                        v36 = ((char *)(v30)) + (uint64_t)v35 * 400;
                        v37 = *(uint128_t *)v36;
                        v38 = movemask8x16(v_eq8x16(v37, v_shuffle8x16((uint128_t)v27, (uint128_t)v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
                        if (v38 != 0) {
                            v39 = ((char *)(v36)) + 16;
                            v40 = (uint16_t)v38;
                            do {
                                v41 = ctz32(v40);
                                if (*(uint32_u *)(((char *)(v39)) + (uint64_t)v41 * 24) != (uint32_t)v1) goto continue_141dea5b4;
                                v42 = v29 << 4;
                                v43 = v41 | (v35 << 4);
                                if (v43 == v42) {
                                    v44 = v42;
                                } else {
                                    v45 = v43;
                                    do {
                                        if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v45 >> 4) * 400 + (v45 & 0xf)))) {
                                            v44 = v45;
                                            goto L_b68;
                                        }
                                        v46 = v45 + 1;
                                        v45 = v46;
                                    } while (v42 != v45);
                                    v44 = v42;
                                }
                            L_b68:
                                v47 = v44 >> 4;
                                v48 = v44 & 0xf;
                                goto break_b69;
                            continue_141dea5b4:
                                v49 = (v40 - 1) & v40;
                                v40 = v49;
                            } while (v40 != 0);
                        }
                        v50 = movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0));
                        if (v50 != 0) break;
                        v34 = v35 + 1;
                    }
                    v28 = (struct s_141dea310_34 *)local_690;
                    v51 = v28->f0x4_32;
                    if (v51 != v29 * 1392 / 100) {
                        v52 = ctz32(v50);
                        *(uint8_t *)(((char *)(v36)) + v52) = local_670;
                        v28->f0x4_32 = v28->f0x4_32 + 1;
                        v30 = (void *)v28->f0x8_64;
                        v53 = (v35 << 4) | v52;
                        v54 = v28->f0x0_32 << 4;
                        if (v53 == v54) {
                            v55 = v53;
                        } else {
                            v55 = v53;
                            for (;;) {
                                if (!sub_overflow_s8(0, *(uint8_t *)(((char *)(v30)) + (uint64_t)(v55 >> 4) * 400 + (v55 & 0xf)))) break;
                                v56 = v55 + 1;
                                if (v54 == v56) {
                                    v55 = v54;
                                    break;
                                }
                                v55 = v56;
                            }
                        }
                        v48 = v55 & 0xf;
                        v47 = v55 >> 4;
                        v57 = v47 * 400 + (uint64_t)v30 + v48 * 24;
                        *(uint32_u *)(v57 + 16) = v1;
                        *(uint128_u *)(v57 + 24) = 0;
                        break;
                    }
                    v31 = v51;
                    v32 = v29;
                }
                v58 = v31 << 1;
                local_660 = (uint64_t)v30;
                v59 = mulhi_u64((uint64_t)(v58 < 17 ? 16 : v58) * 100 + 86, 0x2f149902f149903) - 1;
                v60 = (v59 >> 1) | v59;
                v61 = (v60 >> 2) | v60;
                v62 = (v61 >> 4) | v61;
                v63 = (v62 >> 8) | v62;
                v64 = ((v63 >> 16) | v63) + 1;
                v65 = (v64 >> 4) * 400;
                v66 = sub_144d9c140(16, v65);
                v28->f0x8_64 = v66;
                v28->f0x0_32 = (uint32_t)(v64 >> 4);
                v67 = 0;
                do {
                    *(uint64_u *)(v66 + v67) = 0x8080808080808080;
                    *(uint64_u *)(((char *)((void *)(v66 + v67))) + 8) = 0x8080808080808080;
                    v67 = v67 + 400;
                } while (v65 != v67);
                if (v32 != 0) {
                    v68 = (void *)local_660;
                    local_658 = (uint64_t)v32 * 400 + (uint64_t)v68;
                    do {
                        local_680 = (uint64_t)v68;
                        local_650 = (uint64_t)v68 + 16;
                        v69 = 0;
                        do {
                            if (sub_overflow_s8(0, *(uint8_t *)(((char *)(v68)) + v69))) goto continue_b34;
                            v70 = (void *)local_650;
                            local_678 = v69;
                            v71 = ((char *)(v70)) + v69 * 24;
                            v72 = v28->f0x0_32;
                            v73 = *(uint32_u *)v71;
                            local_664 = ((uint64_t)v73 & 0xffffffffffffff00) | ((uint8_t)v73 & 0x7f);
                            v74 = (v72 - 1) & (v73 >> 7);
                            v75 = v72;
                            do {
                                v76 = v28->f0x8_64 + (uint64_t)v74 * 400;
                                v77 = *(uint128_t *)v76;
                                v78 = movemask8x16(v_select8x16(v77, v_neg8x16(v77), v77) & v_ne8x16(v77, 0));
                                if (v78 == 0) {
                                    v79 = v78;
                                    goto continue_b53;
                                }
                                v80 = ctz32(v78);
                                v81 = (void *)(v76 + v80 * 24);
                                *(uint8_t *)(v76 + v80) = local_664;
                                *(uint32_u *)(((char *)(v81)) + 16) = *(uint32_u *)v71;
                                v82 = ((char *)(v81)) + 24;
                                *(uint128_u *)v82 = 0;
                                v83 = ((char *)(v71)) + 12;
                                v84 = *(uint32_u *)v83;
                                v85 = ((char *)(v71)) + 8;
                                v86 = *(uint32_u *)v85;
                                if (((v86 != 0) | (v84 == 0)) != 1) {
                                    local_684 = v78;
                                    v87 = (struct s_145416590_0 *)sub_144d9c140(8, (uint64_t)v84 * 216);
                                    v88 = ((char *)(v81)) + 32;
                                    *(ptr_u *)v88 = v87;
                                    if (v87 == NULL) {
                                        __trap("bp");
                                    }
                                    *(uint32_u *)v82 = v84;
                                    v89 = *(uint32_u *)v83;
                                    if (v89 == 0) {
                                        v90 = 0;
                                    } else {
                                        v91 = ((struct s_1408fa190_0 *)(*(ptr_u *)(((char *)(v71)) + 16)));
                                        v92 = (uint64_t)v89 * 216;
                                        v93 = v91;
                                        v94 = v92;
                                        do {
                                            if (v87 != NULL) {
                                                sub_145416590(v87, ((struct s_14006a130_0 *)(v93)));
                                            }
                                            v87 = ((struct s_14006a130_0 *)(((char *)((void *)v87)) + 216));
                                            v93 = ((struct s_1408fa190_0 *)(((char *)((void *)v93)) + 216));
                                            v94 = v94 - 216;
                                        } while (v94 != 0);
                                        do {
                                            sub_144fa98f0(v91);
                                            v91 = ((struct s_1408fa190_0 *)(((char *)((void *)v91)) + 216));
                                            v92 = v92 - 216;
                                        } while (v92 != 0);
                                        v90 = *(uint32_u *)v83;
                                        v87 = ((struct s_14006a130_0 *)(*(ptr_u *)v88));
                                        v28 = (struct s_141dea310_34 *)local_690;
                                    }
                                    v68 = (void *)local_680;
                                    v69 = local_678;
                                    v79 = local_684;
                                    *(uint32_u *)v82 = *(uint32_u *)v85;
                                    *(uint32_u *)v85 = 0;
                                    *(uint32_u *)(((char *)(v81)) + 28) = v90;
                                    *(uint32_u *)v83 = 0;
                                    if (v87 != NULL) {
                                        sub_144d9c130(((uint64_t)(v87)));
                                        v68 = (void *)local_680;
                                        v69 = local_678;
                                        v79 = local_684;
                                    }
                                } else {
                                    *(uint32_u *)v82 = v86;
                                    *(uint32_u *)(((char *)(v81)) + 28) = v84;
                                    *(uint32_u *)v83 = 0;
                                    v79 = v78;
                                }
                                v95 = ((char *)(v81)) + 32;
                                *(uint64_u *)v95 = 0;
                                v96 = ((char *)(v71)) + 16;
                                *(uint64_u *)v95 = *(uint64_u *)v96;
                                *(uint64_u *)v96 = 0;
                                *(uint32_u *)v85 = 0;
                                *(uint8_t *)(((char *)(v68)) + v69) = 128;
                                v97 = *(uint32_u *)v83;
                                if (v97 != 0) {
                                    v98 = NULL;
                                    v99 = (uint64_t)v97 * 216;
                                    do {
                                        sub_144fa98f0(v98);
                                        v98 = ((struct s_1408fa190_0 *)(((char *)((void *)v98)) + 216));
                                        v99 = v99 - 216;
                                    } while (v99 != 0);
                                    v100 = *(uint64_u *)v96;
                                    v28 = (struct s_141dea310_34 *)local_690;
                                    v68 = (void *)local_680;
                                    v69 = local_678;
                                    v79 = v79;
                                    *(uint32_u *)v83 = 0;
                                    if (v100 != 0) {
                                        sub_144d9c130(v100);
                                        v68 = (void *)local_680;
                                        v69 = local_678;
                                    }
                                }
                                *(uint32_u *)v85 = 0;
                                *(uint64_u *)v96 = 0;
                                v75 = v28->f0x0_32;
                            continue_b53:
                                v74 = (v74 + 1) & (uint32_t)(v75 - 1);
                            } while ((uint16_t)v79 == 0);
                        continue_b34:
                            v69 = v69 + 1;
                        } while (v69 != 16);
                        v68 = ((char *)(v68)) + 400;
                    } while ((uint64_t)v68 != local_658);
                }
                v101 = local_660;
                v1 = local_668;
                if (v101 != 0) {
                    sub_144d9c130(v101);
                }
            }
        break_b69:
            v102 = *(uint32_u *)&local_630[12];
            if (v102 != 0) {
                v103 = ((char *)(v30)) + v47 * 400 + v48 * 24 + 24;
                v104 = ((struct s_14006a130_0 *)(*(ptr_u *)&local_630[16]));
                v105 = (uint64_t)v102 * 216;
                do {
                    sub_1408f9d30(((struct s_1408f9d30_0 *)(v103)), v104);
                    v104 = ((struct s_14006a130_0 *)(((char *)((void *)v104)) + 216));
                    v105 = v105 - 216;
                } while (v105 != 0);
            }
            sub_144fa9760(((struct s_140609c80_0 *)(local_630)));
            ((struct class_146393b60 *)((struct class_146393b60 *)local_5a8))->ctor_2();
            return;
        }
        v17 = v21 ? v17 : v20;
    }
    __trap("bp");
}
