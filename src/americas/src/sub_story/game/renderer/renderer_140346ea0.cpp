#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140346ea0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140017050.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/audio/audio_14016bda0.h"
#include "americas/src/sub_story/game/script/script_14021fda0.h"
#include "americas/src/sub_story/game/streaming/streaming_140465670.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/streaming/streaming_1406b9830.h"
#include "americas/src/sub_story/game/scene/scene_1409517a0.h"
#include "americas/src/sub_story/game/audio/audio_1409b30d0.h"
#include "americas/src/sub_story/game/renderer/renderer_1414a5e70.h"
#include "americas/src/sub_story/game/vfx/vfx_141502d10.h"
#include "americas/src/sub_story/game/audio/audio_141903260.h"
#include "americas/src/sub_story/game/renderer/renderer_141abfc80.h"
#include "americas/src/sub_story/game/renderer/renderer_1420dabc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1439c8950.h"
#include "americas/src/sub_story/game/renderer/renderer_143a13c80.h"
#include "americas/src/sub_story/game/audio/audio_1443d0230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/scene/scene_144da31b0.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/physics/physics_1451816e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145200550.h"
#include "americas/src/sub_story/game/renderer/renderer_145ef54c0.h"

void sub_140346ea0(struct s_140346ea0_0 *a1)
{
    uint16_t v1;

    sub_1414a5e90(a1);
    v1 = a1->f0x4d0_16;
    if (v1 != 0xffff) {
        sub_1403478a0(a1->f0x4cc_32, v1);
    }
    sub_145200550(a1);
    if (a1->f0x8_64 != 0) {
        sub_140347110(((struct s_140347110_0 *)(a1)));
    }
    sub_140347140(a1); return;
}

uint64_t sub_140346ef0(struct s_140346ef0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v13, v19, v21, v23;
    bool v3, v20, v25, v29;
    void *v4, *v5, *v6, *v8, *v11, *v15, *v16;
    struct s_140346ef0_32 *v7, *v9;
    struct s_140346ef0_33 *v10;
    struct s_140346ef0_34 *v12;
    uint64_t v14, v18;
    struct s_1404a7ed0_0 *v17;
    int64_t v22, v24, v26, v27, v28;
    uint64_t local_48;

    v1 = a1->f0x100_32;
    for (;;) {
    continue_b1:
        if ((v1 & 0x10000ff) == 0) {
            v2 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 | 0x1000000);
            v3 = v1 == v2;
            if (v1 != v2) {
                v1 = v3 ? (uint64_t)v1 : (uint64_t)v2;
                continue;
            }
            if (a2 > 3) {
                return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256)))));
            }
            v4 = ((char *)((void *)a1)) + ((uint64_t)a2 << 6);
            v5 = ((char *)(v4)) + 280;
            v6 = ((char *)(v4)) + 284;
            v7 = (struct s_140346ef0_32 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
            if (v7 != NULL) {
                v8 = (void *)v7->f0x18_64;
                if (v8 == NULL || *(uint8_t *)v8 != 33) {
                    v9 = (struct s_140346ef0_32 *)sub_145181870(v7, 33, (__clobbered_r8 & 0xffffffffffffff00) | 1);
                    if (v9 != NULL) {
                        sub_1443d0230(((struct s_14060c790_0 *)(v9)));
                    }
                } else {
                    sub_1443d0230(((struct s_14060c790_0 *)(v7)));
                }
                v10 = (struct s_140346ef0_33 *)sub_144da31b0(((struct s_140837590_37 *)(v6)));
                *(uint16_u *)(*(uint64_u *)(*(uint64_u *)&g_14ab73aa0 + (uint64_t)v10->f0x7e_8 * 0x8ad0 + 0x8ac0) + v10->f0xd4_16 * *(uint32_u *)&g_14ab73a8c + 1574) = 2000;
                sub_1409519a0(((struct s_140318010_0 *)(sub_144da31b0(((struct s_140837590_37 *)(v6))))), 1, 0x7585d45d);
            }
            v11 = ((char *)(v4)) + 296;
            v12 = ((struct s_14016be00_32 *)(*(ptr_u *)v11));
            if (v12 != NULL) {
                v13 = atomic_add32((uint64_t)&v12->f0x58_32, 0xffffffff);
                if (v13 == 1) {
                    v14 = v12->f0x0_64;
                    if (v14 != 0) {
                        sub_144d9c130(v14);
                    }
                    sub_141903260(v12);
                    v12->f0x34_32 = 0;
                    v15 = (void *)v12->f0x38_64;
                    if ((uint64_t)v12 + 64 != (uint64_t)v15 && v15 != NULL) {
                        sub_144d9c130(((uint64_t)(v15)));
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v12, 96);
                }
                *(uint64_u *)v11 = 0;
            }
            *(uint32_u *)v5 = 0x1ffff;
            v16 = ((char *)(v4)) + 312;
            v17 = ((struct s_140221bf0_33 *)(*(ptr_u *)v16));
            if (v17 != NULL) {
                sub_1404a7ed0(v17);
            }
            *(uint64_u *)v16 = 0;
            return ((uint64_t)(sub_140465670(((struct s_14002cd70_36 *)(((char *)((void *)a1)) + 256)))));
        }
        v18 = v1;
        v19 = atomic_cas32((uint64_t)&a1->f0x100_32, v1, v1 + 0x10000);
        v20 = v1 == v19;
        if (v1 != v19) {
            v1 = v20 ? v18 : (uint64_t)v19;
            continue;
        }
        v21 = ((uint32_t)a1->f0x110_64 >> 7) & 0xffffff;
        v22 = a1->f0x110_64;
        v23 = v21;
        while (v23 != 0) {
            if (v22 < 4294967296) {
                pause();
                v22 = a1->f0x110_64;
            } else {
                v24 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v22, (uint64_t)(v22 + -4294967296));
                v25 = v22 == v24;
                v26 = v25 ? v22 : v24;
                if (v22 == v26) {
                    v1 = v18;
                    goto continue_b1;
                }
                v22 = v26;
            }
            v23 = v23 - 1;
        }
        v27 = a1->f0x110_64;
        do {
            local_48 = v27;
            for (; v27 <= 4294967295; v27 = local_48) {
                if ((uint8_t)sub_140006180(((char *)((void *)a1)) + 272, 1, &local_48) != 0) {
                    v1 = v18;
                    goto continue_b1;
                }
            }
            v28 = atomic_cas64((uint64_t)&a1->f0x110_64, (uint64_t)v27, (uint64_t)(v27 + -4294967296));
            v29 = v27 == v28;
            v27 = v29 ? v27 : v28;
        } while (local_48 != (uint64_t)v27);
        v1 = v18;
    }
}

void sub_140347110(struct s_140347110_0 *a1)
{
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1344)));
    sub_144fefc30(((char *)((void *)a1)) + 1352);
    a1->f0x528_32 = 0;
    return;
}

void sub_140347140(struct s_140347140_0 *a1)
{
    uint32_t v1, v2, v3, v4, v5, v6, v7, v9, v12, v13, v16, v17, v18, v19, v20, v23, v24, v25, v26, v27,
        v28, v29, v35, v36, v37, v40, v41, v42, v43, v48, v49, v51, v52, v53, v54, v55, v57, v58, v59,
        v60, v61, v64, v65, v68, v70, v71, v72, v74, v77, v79, v80, v81, v82, v83, v87, v88;
    void *v8, *v14, *v21, *v33, *v46, *v56, *v66, *v69, *v75, *v78, *v84, *v86, *v89;
    uint128_t v10, v11, v15, v22, v34, v47, v62, v63, v67, v76, v98;
    uint64_t v30, v31, v32, v38, v39, v44, v45, v50, v73, v85, v91, v94;
    v256_t v90, v92, v93, v95, v96, v97, v99;
    uint32_t local_74;
    uint64_t local_70;

    v1 = a1->f0x4c8_32;
    if (v1 == 0) {
        return;
    }
    v2 = a1->f0x4f0_32;
    if (v2 != -1) {
        v3 = *(uint32_u *)&g_149165b70;
        if (v3 != 0) {
            v4 = v3 - 1;
            v5 = ((v2 >> 16) ^ v2) * 0x85ebca6b;
            v6 = ((v5 >> 13) ^ v5) * 0xc2b2ae35;
            v7 = (v6 >> 16) ^ v6;
            v8 = *(ptr_u *)&g_149165b78;
            v9 = v7 >> 7;
            v10 = (uint8_t)v7 & 0x7f;
            v11 = v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
            v12 = v9;
            for (;;) {
                v13 = v12 & v4;
                v14 = ((char *)(v8)) + (uint64_t)v13 * 144;
                v15 = *(uint128_t *)v14;
                v16 = movemask8x16(v_eq8x16(v15, v11));
                if (v16 != 0) {
                    v17 = (uint16_t)v16;
                    do {
                        v18 = ctz32(v17);
                        if (*(uint32_u *)(((char *)(v14)) + ((uint64_t)v18 << 3) + 16) != v2) goto continue_1403471ff;
                        v19 = (v13 << 4) | v18;
                        if (v19 == -1) goto break_b34;
                        if (*(uint32_u *)(((char *)(v8)) + (uint64_t)(v19 >> 4) * 144 + ((uint64_t)(v18 & 0xf) << 3) + 20) != v1) goto break_b34;
                        for (;;) {
                            v20 = v9 & v4;
                            v21 = ((char *)(v8)) + (uint64_t)v20 * 144;
                            v22 = *(uint128_t *)v21;
                            v23 = movemask8x16(v_eq8x16(v22, v11));
                            if (v23 != 0) {
                                v24 = (uint16_t)v23;
                                do {
                                    v25 = ctz32(v24);
                                    if (*(uint32_u *)(((char *)(v21)) + ((uint64_t)v25 << 3) + 16) != v2) goto continue_14034727c;
                                    v26 = (v20 << 4) | v25;
                                    if (v26 == -1) goto break_b34;
                                    v27 = v26 >> 4;
                                    v28 = v27;
                                    v29 = v25 & 0xf;
                                    v30 = v3;
                                    for (;;) {
                                        v31 = v27;
                                        v32 = v31 * 144;
                                        v33 = ((char *)(v8)) + v32;
                                        v34 = *(uint128_t *)v33;
                                        v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
                                        v36 = v35 == 0 ? 16 : ctz32(v35);
                                        if (v27 != v28) {
                                            if (v36 == 0) break;
                                            v37 = v30 - 1;
                                            local_70 = v36;
                                            local_74 = v37;
                                            v38 = 0;
                                            for (;;) {
                                                v39 = (uint64_t)v33 + (v38 << 3) + 16;
                                                v40 = *(uint32_u *)v39;
                                                v41 = ((v40 >> 16) ^ v40) * 0x85ebca6b;
                                                v42 = ((v41 >> 13) ^ v41) * 0xc2b2ae35;
                                                v43 = ((v42 >> 7) ^ (v42 >> 23)) & v37;
                                                if ((v28 < v43 ? (uint32_t)v30 : 0) + (v28 - v43) <= (v27 < v43 ? (uint32_t)v30 : 0) + (v27 - v43)) break;
                                                v38 = v38 + 1;
                                                if (v36 == v38) {
                                                    v44 = v36;
                                                    goto L_b25;
                                                }
                                            }
                                            v45 = v29;
                                            v46 = ((char *)(v8)) + (uint64_t)v28 * 144;
                                            *(uint8_t *)(((char *)(v46)) + v45) = *(uint8_t *)(((char *)(v33)) + v38);
                                            *(uint64_u *)(((char *)(v46)) + (v45 << 3) + 16) = *(uint64_u *)v39;
                                            v8 = *(ptr_u *)&g_149165b78;
                                            v33 = ((char *)(v8)) + v32;
                                            v47 = *(uint128_t *)v33;
                                            v48 = movemask8x16(v_select8x16(v47, v_neg8x16(v47), v47) & v_ne8x16(v47, 0));
                                            v44 = v48 == 0 ? 16 : ctz32(v48);
                                        } else {
                                            v44 = v36;
                                            v38 = v29;
                                        }
                                        v49 = v44 - 1;
                                        if (v49 != (uint32_t)v38) {
                                            v50 = (uint32_t)v38;
                                            *(uint8_t *)(((char *)(v33)) + v50) = *(uint8_t *)(((char *)(v33)) + v49);
                                            *(uint64_u *)(((char *)(v33)) + (v50 << 3) + 16) = *(uint64_u *)(((char *)(v33)) + ((uint64_t)v49 << 3) + 16);
                                            v8 = *(ptr_u *)&g_149165b78;
                                            v28 = v31;
                                            v29 = v49;
                                        } else {
                                            v28 = v31;
                                            v29 = v38;
                                        }
                                    L_b25:
                                        if ((uint32_t)v44 != 16) break;
                                        v51 = *(uint32_u *)&g_149165b70;
                                        v27 = (v27 + 1) & (v51 - 1);
                                        v30 = v51;
                                    }
                                    *(uint8_t *)(((char *)(v8)) + (uint64_t)v28 * 144 + v29) = 128;
                                    *(uint32_u *)&g_149165b74 = *(uint32_u *)&g_149165b74 - 1;
                                    goto break_b34;
                                continue_14034727c:
                                    v52 = (v24 - 1) & v24;
                                    v24 = v52;
                                } while (v24 != 0);
                            }
                            if (movemask8x16(v_select8x16(v22, v_neg8x16(v22), v22) & v_ne8x16(v22, 0)) != 0) goto break_b34;
                            v9 = v20 + 1;
                        }
                    continue_1403471ff:
                        v53 = (v17 - 1) & v17;
                        v17 = v53;
                    } while (v17 != 0);
                }
                if (movemask8x16(v_select8x16(v15, v_neg8x16(v15), v15) & v_ne8x16(v15, 0)) != 0) break;
                v12 = v13 + 1;
            }
        }
    }
break_b34:
    a1->f0x517_8 = 0;
    v54 = *(uint32_u *)&g_149165b80;
    if (v54 != 0) {
        v55 = a1->f0x4cc_32;
        v56 = *(ptr_u *)&g_149165b88;
        v57 = v54 - 1;
        v58 = ((v55 >> 16) ^ v55) * 0x85ebca6b;
        v59 = ((v58 >> 13) ^ v58) * 0xc2b2ae35;
        v60 = (v59 >> 16) ^ v59;
        v61 = v60 >> 7;
        v62 = (uint8_t)v60 & 0x7f;
        v63 = v_shuffle8x16(v62, v62, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
        v64 = v61;
        for (;;) {
            v65 = v64 & v57;
            v66 = ((char *)(v56)) + (uint64_t)v65 * 912;
            v67 = *(uint128_t *)v66;
            v68 = movemask8x16(v_eq8x16(v67, v63));
            if (v68 != 0) {
                v69 = ((char *)(v66)) + 16;
                v70 = (uint16_t)v68;
                for (;;) {
                    v71 = ctz32(v70);
                    if (*(uint32_u *)(((char *)(v69)) + (uint64_t)v71 * 56) == v55) {
                        v72 = (v65 << 4) | v71;
                        if (v72 == -1) goto break_b55;
                        v73 = (uint64_t)(v71 & 0xf) * 56 + ((uint64_t)(v72 >> 4) * 912 + (uint64_t)v56);
                        if (*(uint32_u *)(v73 + 68) != a1->f0x4c8_32 || *(uint32_u *)(v73 + 64) == 2) goto break_b55;
                        for (;;) {
                            v74 = v61 & v57;
                            v75 = ((char *)(v56)) + (uint64_t)v74 * 912;
                            v76 = *(uint128_t *)v75;
                            v77 = movemask8x16(v_eq8x16(v76, v63));
                            if (v77 != 0) {
                                v78 = ((char *)(v75)) + 16;
                                v79 = (uint16_t)v77;
                                for (;;) {
                                    v80 = ctz32(v79);
                                    if (*(uint32_u *)(((char *)(v78)) + (uint64_t)v80 * 56) == v55) {
                                        v81 = v80 | (v74 << 4);
                                        if (v81 == -1) goto break_b55;
                                        sub_145ef54c0(v81);
                                        goto break_b55;
                                    }
                                    v82 = (v79 - 1) & v79;
                                    if (v82 == 0) break;
                                    v79 = v82;
                                }
                            }
                            if (movemask8x16(v_select8x16(v76, v_neg8x16(v76), v76) & v_ne8x16(v76, 0)) != 0) goto break_b55;
                            v61 = v74 + 1;
                        }
                    }
                    v83 = (v70 - 1) & v70;
                    if (v83 == 0) break;
                    v70 = v83;
                }
            }
            if (movemask8x16(v_select8x16(v67, v_neg8x16(v67), v67) & v_ne8x16(v67, 0)) != 0) break;
            v64 = v65 + 1;
        }
    }
break_b55:
    if (a1->f0x5f9_8 == 1) {
        sub_141abfc80(a1->f0x4c8_32, 0);
    }
    sub_144e3af50(((char *)((void *)a1)) + 668);
    v84 = ((char *)((void *)a1)) + 680;
    a1->f0x2a0_64 = 0;
    a1->f0x8_64 = 0;
    a1->f0x4c8_64 = 0;
    a1->f0x4d0_16 = 0xffff;
    a1->f0x571_16 = 0;
    a1->f0x511_8 = 0;
    a1->f0x574_16 = 0;
    *(uint128_u *)(((char *)((void *)a1)) + 1240) = 0;
    a1->f0x4e8_64 = 0;
    a1->f0x514_8 = 1;
    a1->f0x519_8 = 0;
    a1->f0x5f9_16 = 1;
    a1->f0x690_32 = 0xffffffff;
    v85 = 28;
    do {
        v86 = ((char *)((void *)a1)) + v85;
        v87 = *(uint32_u *)(((char *)(v86)) - 4);
        if (v87 != -1) {
            sub_140346ef0(((struct class_146521cc0 *)(v84)), v87);
        }
        *(uint64_u *)(((char *)(v86)) - 12) = 0xe38fcf160001ffff;
        *(uint64_u *)(((char *)(v86)) - 4) = 0x7f7fffffffffffff;
        v85 = v85 + 20;
    } while (v85 != 668);
    a1->f0x4f4_64 = 0;
    a1->f0x4fc_32 = 0;
    a1->f0x524_64 = 0x3fffff;
    a1->f0x530_64 = 0;
    sub_1409b31b0(((struct s_140196350_32 *)(((char *)((void *)a1)) + 1344)));
    sub_144fefc30(((char *)((void *)a1)) + 1352);
    ((struct class_146521cc0 *)((struct class_146521cc0 *)v84))->vf3();
    a1->f0x513_8 = 0;
    a1->f0x50d_8 = 0;
    a1->f0x50f_8 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1400)));
    a1->f0x5a0_64 = 0xffffffffffffffff;
    a1->f0x5c8_64 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1408)));
    a1->f0x5a8_64 = 0xffffffffffffffff;
    a1->f0x5d0_64 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1416)));
    a1->f0x5b0_64 = 0xffffffffffffffff;
    a1->f0x5d8_64 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1424)));
    a1->f0x5b8_64 = 0xffffffffffffffff;
    a1->f0x5e0_64 = 0;
    a1->f0x512_8 = 0;
    sub_1406b9940(((struct s_140001550_33 *)(((char *)((void *)a1)) + 1432)));
    a1->f0x5c0_8 = 0;
    a1->f0x5f0_16 = 0;
    a1->f0x5f2_8 = 0;
    a1->f0x5f4_32 = 0;
    a1->f0x5f8_8 = 1;
    a1->f0x694_8 = 0;
    a1->f0x4f0_32 = 0xffffffff;
    if (a1->f0x688_8 != 0) {
        sub_141502d10(0, ((struct s_141502d10_1 *)(((char *)((void *)a1)) + 1624)));
        a1->f0x688_8 = 0;
    }
    a1->f0x5fb_8 = 0;
    v88 = a1->f0x604_32;
    if (v88 != 0) {
        v89 = ((char *)((void *)a1)) + 1544;
        v90 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
        v91 = ((uint64_t)v88 + 7) & 0xfffffffffffffff8;
        v92 = zext256_64((uint64_t)v88 - 1);
        v93 = xor256(v_shuffle64x4(v92, v92, 0, 0, 0, 0), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
        v94 = 0;
        do {
            v95 = v_shuffle64x4(zext256_64(v94), zext256_64(v94), 0, 0, 0, 0);
            v96 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v95, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v93)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v95, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v93)));
            v97 = xor256(v_shuffle64x4(v96, v96, 0, 2, 1, 3), v_eq32x8(v90, v90));
            v98 = ((uint128_t)v_truncsats32to16x4(extract128_256(v97, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v97));
            v99 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v98, v98, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v89,   v94,   u128(0xfffffffefffffffe, 0xfffffffefffffffe),   trunc128_256(v99),   u128(0xfffffffefffffffe, 0xfffffffefffffffe),   extract128_256(v99, 128));
            v94 = v94 + 8;
        } while (v91 != v94);
    }
    a1->f0x5fc_8 = 0;
    a1->f0x5e8_64 = 0;
    a1->f0x4_32 = 0;
    a1->f0x0_8 = 0;
    a1->f0x515_16 = 0;
    if (a1->f0x50e_8 == 1) {
        sub_1439cc270(v1, 0);
    }
    sub_1439cc300(v1);
    a1->f0x50e_8 = 0;
    return;
}

void sub_1403478a0(uint32_t a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v7, v8, v11, v13, v14, v15, v24, v26, v32, v34, v35, v38, v40, v41, v42, v43,
        v44, v45, v46, v50, v51, v54, v60, v61, v65, v66;
    void *v2, *v9, *v12, *v17, *v21, *v23, *v29, *v33, *v36, *v39, *v48, *v52, *v58, *v63, *v64;
    uint128_t v5, v6, v10, v37, v49, v59;
    uint64_t v16, v18, v19, v20, v27, v28, v30, v31, v47, v53, v55, v56, v57, v62;
    int32_t v22, v25;
    uint32_t local_74;
    uint8_t local_70[17];

    local_74 = a1;
    sub_140004b40(((struct s_140004b40_0 *)(&g_149165b08)));
    v1 = *(uint32_u *)&g_149165b28;
    if (v1 == 0) {
        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
    }
    v2 = *(ptr_u *)&g_149165b30;
    v3 = v1 - 1;
    v4 = a1 >> 7;
    v5 = (uint8_t)a1 & 0x7f;
    v6 = v_shuffle8x16(v5, v5, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0);
    v7 = v4;
    for (;;) {
        v8 = v7 & v3;
        v9 = ((char *)(v2)) + (uint64_t)v8 * 592;
        v10 = *(uint128_t *)v9;
        v11 = movemask8x16(v_eq8x16(v10, v6));
        if (v11 != 0) {
            v12 = ((char *)(v9)) + 16;
            v13 = (uint16_t)v11;
            do {
                v14 = ctz32(v13);
                if (*(uint32_u *)(((char *)(v12)) + (uint64_t)v14 * 36) != a1) goto continue_14034792f;
                if ((v14 | (v8 << 4)) == -1) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                }
                sub_143a15aa0(((struct s_1400155c0_1 *)(local_70)), &local_74);
                v15 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v16 = v15 >> 4;
                    v17 = *(ptr_u *)local_70;
                    v18 = v15 & 0xf;
                } else {
                    v17 = *(ptr_u *)local_70;
                    v18 = v15 & 0xf;
                    v16 = v15 >> 4;
                    v19 = v16 * 592 + (uint64_t)v17 + v18 * 36;
                    *(uint32_u *)(v19 + 16) = a1;
                    *(uint16_u *)(v19 + 20) = 0;
                    *(uint64_u *)(v19 + 40) = 0;
                    *(uint32_u *)(v19 + 48) = 0;
                }
                v20 = v16 * 592 + (uint64_t)v17 + v18 * 36;
                v21 = (void *)(v20 + 48);
                v22 = *(uint32_u *)v21;
                if (v22 <= 7) {
                    v23 = (void *)(v20 + 40);
                    v24 = *(uint32_u *)v23;
                    v25 = v24 != 7 ? v24 + 1 : 0;
                    *(uint16_u *)(v20 + 20 + ((int64_t)v25 << 1) + 4) = a2;
                    *(uint32_u *)v23 = v25;
                    *(uint32_u *)v21 = v22 + 1;
                }
                sub_143a15aa0(((struct s_1400155c0_1 *)(local_70)), &local_74);
                v26 = *(uint32_u *)&local_70[12];
                if (*(uint8_t *)&local_70[16] == 0) {
                    v27 = v26 >> 4;
                    v28 = v26 & 0xf;
                    v29 = *(ptr_u *)local_70;
                } else {
                    v29 = *(ptr_u *)local_70;
                    v28 = v26 & 0xf;
                    v27 = v26 >> 4;
                    v30 = v27 * 592 + (uint64_t)v29 + v28 * 36;
                    *(uint32_u *)(v30 + 16) = a1;
                    *(uint16_u *)(v30 + 20) = 0;
                    *(uint64_u *)(v30 + 40) = 0;
                    *(uint32_u *)(v30 + 48) = 0;
                }
                v31 = v27 * 592 + (uint64_t)v29 + v28 * 36;
                if (*(uint32_u *)(v31 + 48) != *(uint16_u *)(v31 + 20)) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                }
                v32 = *(uint32_u *)&g_149165b28;
                if (v32 == 0) {
                    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                }
                v33 = *(ptr_u *)&g_149165b30;
                v34 = v32 - 1;
                for (;;) {
                    v35 = v4 & v34;
                    v36 = ((char *)(v33)) + (uint64_t)v35 * 592;
                    v37 = *(uint128_t *)v36;
                    v38 = movemask8x16(v_eq8x16(v37, v6));
                    if (v38 != 0) {
                        v39 = ((char *)(v36)) + 16;
                        v40 = (uint16_t)v38;
                        do {
                            v41 = ctz32(v40);
                            if (*(uint32_u *)(((char *)(v39)) + (uint64_t)v41 * 36) != a1) goto continue_140347acb;
                            v42 = (v35 << 4) | v41;
                            if (v42 == -1) {
                                sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                            }
                            v43 = v42 >> 4;
                            v44 = v32 + 0x1ffffff;
                            v45 = v43;
                            v46 = v41 & 0xf;
                            for (;;) {
                                v47 = v43;
                                v48 = ((char *)(v33)) + v47 * 592;
                                v49 = *(uint128_t *)v48;
                                v50 = movemask8x16(v_select8x16(v49, v_neg8x16(v49), v49) & v_ne8x16(v49, 0));
                                v51 = v50 == 0 ? 16 : ctz32(v50);
                                if (v43 != v45) {
                                    if (v51 == 0) break;
                                    v52 = ((char *)(v48)) + 16;
                                    v53 = 0;
                                    while ((v54 = (*(uint32_u *)v52 >> 7) & v44, (v45 < v54 ? v32 : 0) + (v45 - v54) > (v43 < v54 ? v32 : 0) + (v43 - v54))) {
                                        v53 = v53 + 1;
                                        if (v51 == v53) {
                                            v55 = v51;
                                            goto L_b39;
                                        }
                                        v52 = ((char *)(v52)) + 36;
                                    }
                                    v56 = v46;
                                    v57 = (uint64_t)v45 * 592 + (uint64_t)v33;
                                    *(uint8_t *)(v56 + v57) = *(uint8_t *)(((char *)(v48)) + v53);
                                    v58 = (void *)(v57 + v56 * 36);
                                    *(uint32_u *)(((char *)(v58)) + 16) = *(uint32_u *)v52;
                                    *(v256_u *)(((char *)(v58)) + 20) = *(v256_u *)(((char *)(v52)) + 4);
                                    v59 = *(uint128_t *)v48;
                                    v60 = movemask8x16(v_select8x16(v59, v_neg8x16(v59), v59) & v_ne8x16(v59, 0));
                                    v55 = v60 == 0 ? 16 : ctz32(v60);
                                } else {
                                    v55 = v51;
                                    v53 = v46;
                                }
                                v61 = v55 - 1;
                                if (v61 != (uint32_t)v53) {
                                    v62 = (uint32_t)v53;
                                    *(uint8_t *)(((char *)(v48)) + v62) = *(uint8_t *)(((char *)(v48)) + v61);
                                    v63 = ((char *)(v48)) + (uint64_t)v61 * 36;
                                    v64 = ((char *)(v48)) + v62 * 36;
                                    *(uint32_u *)(((char *)(v64)) + 16) = *(uint32_u *)(((char *)(v63)) + 16);
                                    *(v256_u *)(((char *)(v64)) + 20) = *(v256_u *)(((char *)(v63)) + 20);
                                    v45 = v47;
                                    v46 = v61;
                                } else {
                                    v45 = v47;
                                    v46 = v53;
                                }
                            L_b39:
                                if ((uint32_t)v55 != 16) break;
                                v43 = (v43 + 1) & v34;
                            }
                            *(uint8_t *)(((char *)(v33)) + (uint64_t)v45 * 592 + v46) = 128;
                            *(uint32_u *)&g_149165b2c = *(uint32_u *)&g_149165b2c - 1;
                            sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                        continue_140347acb:
                            v65 = (v40 - 1) & v40;
                            v40 = v65;
                        } while (v40 != 0);
                    }
                    if (movemask8x16(v_select8x16(v37, v_neg8x16(v37), v37) & v_ne8x16(v37, 0)) != 0) {
                        sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
                    }
                    v4 = v35 + 1;
                }
            continue_14034792f:
                v66 = (v13 - 1) & v13;
                v13 = v66;
            } while (v13 != 0);
        }
        if (movemask8x16(v_select8x16(v10, v_neg8x16(v10), v10) & v_ne8x16(v10, 0)) != 0) break;
        v7 = v8 + 1;
    }
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_149165b08))); return;
}
