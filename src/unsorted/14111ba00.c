#include "fd_prelude.h"
#include "imports.h"
#include "unsorted/14111ba00.h"
#include "unsorted/140001000.h"
#include "unsorted/140049600.h"
#include "unsorted/140064f50.h"
#include "unsorted/140090e10.h"
#include "unsorted/1400f6200.h"
#include "unsorted/1400f8210.h"
#include "unsorted/140198500.h"
#include "unsorted/140450d10.h"
#include "unsorted/1406dea10.h"
#include "unsorted/140ee75a0.h"
#include "unsorted/1416a9910.h"
#include "unsorted/141c56d90.h"
#include "unsorted/14201d220.h"
#include "unsorted/14201d330.h"
#include "unsorted/14201d340.h"
#include "unsorted/1420b5670.h"
#include "unsorted/1420b5860.h"
#include "unsorted/1420cd140.h"
#include "unsorted/1420cd1f0.h"
#include "unsorted/1433dcf80.h"
#include "unsorted/1433de270.h"
#include "unsorted/1433e2b60.h"
#include "unsorted/1441a8fb0.h"
#include "unsorted/1441aeeb0.h"
#include "unsorted/14439da70.h"
#include "unsorted/14439dcf0.h"
#include "unsorted/144d9a260.h"
#include "unsorted/144f97130.h"
#include "unsorted/145270a40.h"

uint64_t sub_14111ba00(uint64_t a1, struct s_14111ba00_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14111ba00_32 *v1;
    uint32_t v2, v3, v18, v27, v39, v41, v42, v45, v52, v65, v67, v69, v77, v91, v93, v94;
    struct s_14111ba00_33 *v4;
    void *v5, *v21, *v25, *v33, *v38, *v43, *v44, *v46, *v47, *v70, *v83, *v85, *v95, *v105;
    struct s_141c56d90_2 *v6;
    uint128_t v7, v58, v71, v72, v73;
    uint8_t v8, v12;
    uint64_t v9, v11, v16, v20, v22, v26, v28, v29, v30, v31, v34, v35, v40, v48, v53, v55, v60, v61,
        v62, v66, v74, v75, v79, v80, v86, v87, v88, v92, v97, v98, v100, v102, v104, v106;
    int32_t v10, v19, v50, v57, v82, v96;
    v256_t v13, v14, v15, v17;
    struct s_14111ba00_35 *v23, *v24;
    struct s_14111ba00_34 *v32;
    struct s_14111ba00_36 *v36;
    struct s_14111ba00_54 *v37;
    struct s_14111ba00_55 *v49;
    int64_t v51;
    struct s_14111ba00_38 *v54;
    struct s_14111ba00_39 *v56;
    float v59;
    struct s_14111ba00_40 *v63;
    struct s_14111ba00_41 *v64;
    struct s_14111ba00_42 *v68;
    struct s_14111ba00_43 *v76;
    struct s_14111ba00_44 *v78;
    struct s_14111ba00_45 *v81;
    struct s_14111ba00_46 *v84;
    struct s_14111ba00_47 *v89;
    struct s_14111ba00_48 *v90;
    bool v99;
    struct s_14111ba00_49 *v101;
    struct s_14111ba00_51 *v103;
    struct s_14111ba00_53 *v107, *v108;
    uint64_t local_1e0;
    uint8_t local_1d8[8];
    uint64_t local_1d0;
    uint32_t local_1c4;
    uint64_t local_1c0;
    uint8_t local_1b4[12];
    uint8_t local_1a8[48];
    uint128_t local_178;
    uint8_t local_168[112];
    uint8_t local_f8[64];

    if ((uint32_t)sub_14439da70(a2) != 0) {
        return 0;
    }
    v1 = (struct s_14111ba00_32 *)sub_140ee75a0(a2, a3, a4, a5);
    if (v1 == NULL) {
        return 0;
    }
    *(uint64_u *)&local_1a8[40] = sub_1400f8210(v1->f0x60_64, v1->f0x68_8);
    *(uint64_u *)local_f8 = 0x3f800000;
    *(uint64_u *)&local_f8[8] = 0;
    *(uint64_u *)&local_f8[16] = 0x3f80000000000000;
    *(uint64_u *)&local_f8[24] = 0;
    *(uint64_u *)&local_f8[32] = 0;
    *(uint64_u *)&local_f8[40] = 0x3f800000;
    *(uint128_t *)&local_f8[48] = 0;
    sub_14439de70(v1->f0x60_64, v1->f0x68_8, local_f8);
    v2 = a2->f0x2c_32;
    local_1d0 = (uint64_t)v1;
    local_1c0 = (uint64_t)a2;
    if (v2 == 0) {
        local_1e0 = 0;
        v3 = 0;
    } else {
        v4 = (struct s_14111ba00_33 *)a2->f0x30_64;
        v5 = (void *)a6;
        *(uint64_u *)&local_1b4[4] = 0;
        *(uint32_u *)local_1d8 = 0;
        local_1e0 = 0;
        *(ptr_u *)&local_1a8[32] = (void *)v4 + (uint64_t)v2 * 80;
        *(v256_u *)&local_168[80] = v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000);
        v3 = 0;
        do {
            sub_1433de270(local_168);
            sub_145270a40(local_168, v4);
            v6 = *(ptr_u *)&local_1a8[40];
            *(uint64_u *)local_168 = 0;
            sub_141c56d90(v4, local_1a8, v6, local_f8);
            *(uint128_t *)&local_168[48] = v_shuffle32x4(*(uint128_t *)local_1a8, *(uint128_u *)&local_168[48], 0, 1, 2, 7);
            ((uint128_t (*)(FD_ANYARGS))sub_14201d220)(v4, v6, local_f8,   &v7);
            sub_1433e33a0(local_168, v7);
            if (v5 != NULL) {
                *(v256_u *)&local_168[16] = or256(*(v256_u *)&local_168[16], *(v256_u *)v5);
            }
            v8 = a5;
            *(uint32_u *)local_1b4 = 0;
            v9 = sub_1433e33b0(a1, local_168, v1, v8, local_1b4);
            if (v9 == 0) goto continue_b18;
            sub_1420cd140(v1, v9);
            if (v3 == 0) {
                v10 = (uint32_t)sub_1400f6200(10);
                v11 = sub_144f97130(v10 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v10 << 3);
                local_1e0 = v11;
                *(uint64_u *)&local_1b4[4] = (v11 & 0xffffffffffffff00) | 1;
                if (v10 == 0) {
                    v3 = v10;
                    v12 = 0;
                } else {
                    v13 = *(v256_u *)&local_168[80];
                    v14 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                    v15 = zext256_64((uint64_t)(uint32_t)v10 - 1);
                    v16 = 0;
                    do {
                        v17 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v16), zext256_64(v16), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v13), xor256(v_shuffle64x4(v15, v15, 0, 0, 0, 0), v13)), v_eq32x8(v14, v14));
                        __unknown("unlifted vpmaskmovq mem=rw",   local_1e0,   v16,   trunc128_256(v17),   0,   extract128_256(v17, 128),   0);
                        v16 = v16 + 4;
                    } while ((((uint64_t)(uint32_t)v10 + 3) & 0xfffffffffffffffc) != v16);
                    v3 = v10;
                    v12 = 0;
                }
            } else {
                v12 = *(uint8_t *)&local_1b4[4] == 0;
            }
            v18 = *(uint32_u *)local_1d8 + 1;
            *(uint32_u *)local_1d8 = v18;
            if ((((v18 != v3) | v12) & 1) == 0) {
                v19 = (uint32_t)sub_1400f6200(v3);
                local_1c4 = v19;
                v20 = (uint64_t)(uint32_t)v19 << 3;
                *(uint64_u *)&local_1a8[24] = v20;
                v21 = (void *)sub_144f97130(v19 < 0 ? 0xffffffffffffffff : v20);
                memset(v21, 0, *(uint64_u *)&local_1a8[24]);
                if (v3 != 0) {
                    v22 = 0;
                    do {
                        v23 = *(ptr_u *)(local_1e0 + (v22 << 3));
                        while (v23 != NULL) {
                            v24 = (struct s_14111ba00_35 *)v23->f0x10_64;
                            v25 = v21 + ((v23->f0x0_64 % (uint32_t)v19) << 3);
                            v23->f0x10_64 = *(uint64_u *)v25;
                            *(ptr_u *)v25 = v23;
                            v23 = v24;
                        }
                        v22 = v22 + 1;
                    } while (v22 != v3);
                }
                v26 = local_1e0;
                if (v26 != 0) {
                    sub_144d9c130(v26);
                }
                v27 = local_1c4;
                local_1e0 = (uint64_t)v21;
                v28 = (uint32_t)v19;
                v3 = v27;
            } else {
                v28 = v3;
            }
            v29 = v4->f0x0_64;
            v30 = (v29 % v28) << 3;
            v31 = *(uint64_u *)(local_1e0 + v30);
            v32 = (struct s_14111ba00_34 *)sub_144f97130(24);
            if (v32 != NULL) {
                v32->f0x0_64 = v29;
                v32->f0x8_64 = v9;
                v32->f0x10_64 = v31;
            }
            v1 = (struct s_14111ba00_32 *)local_1d0;
            *(ptr_u *)(local_1e0 + v30) = v32;
        continue_b18:
            sub_1416a9910(local_168);
            v4 = (void *)v4 + 80;
        } while ((uint64_t)v4 != *(uint64_u *)&local_1a8[32]);
        if ((int32_t)v3 < 1) {
            a2 = (struct s_14111ba00_1 *)local_1c0;
        } else {
            v33 = (void *)local_1e0;
            a2 = (struct s_14111ba00_1 *)local_1c0;
            v34 = v3;
            v35 = 0;
            for (;;) {
                v36 = *(ptr_u *)(v33 + (v35 << 3));
                if (v36 != NULL) break;
                v35 = v35 + 1;
                if (v34 == v35) goto L_b35;
            }
            v37 = *(ptr_u *)&g_14ab7f6f8;
            do {
                v38 = (void *)v36->f0x8_64;
                v39 = *(uint32_u *)(v38 + 72);
                if (v39 != 0) {
                    v40 = 0;
                    do {
                        v41 = *(uint32_u *)(v38 + (v40 << 2) + 40);
                        if ((v41 & 0x3f8000) != 0x68000) goto continue_14111c371;
                        v42 = v41 & 0x7fff;
                        v43 = (void *)v37->f0x0_64;
                        if (((v43 == NULL) | ((~*(uint32_u *)(v37->f0x28_64 + ((uint64_t)v42 << 2)) & v37->f0x30_32) != 0)) != 0) break;
                        v44 = v43 + v42 * v37->f0x8_32;
                        v45 = *(uint32_u *)(v44 + 4);
                        if (v45 == 0) break;
                        v46 = *(ptr_u *)(v44 + 8);
                        v47 = v46;
                        for (;;) {
                            v48 = *(uint64_u *)v47;
                            v49 = *(ptr_u *)(v33 + ((v48 % v34) << 3));
                            for (; v49 != NULL; v49 = v49->f0x10_64) {
                                if (v48 == v49->f0x0_64) {
                                    *(uint64_u *)v47 = *(uint64_u *)(v49->f0x8_64 + 16);
                                    break;
                                }
                            }
                            v47 = v47 + 16;
                            if ((uint64_t)v47 == ((uint64_t)v45 << 4) + (uint64_t)v46) goto break_14111c379;
                        }
                    continue_14111c371:
                        v40 = v40 + 1;
                    } while (v39 != v40);
                }
            break_14111c379:
                v36 = (struct s_14111ba00_36 *)v36->f0x10_64;
                if (v36 != NULL) continue;
                v50 = v35 + 1;
                if (v50 >= (int32_t)v3) continue;
                v51 = (int64_t)v50 + 1;
                for (;;) {
                    v36 = *(ptr_u *)(v33 + (v51 << 3) - 8);
                    if (v36 != NULL) break;
                    if (v51 < (int64_t)v34) {
                        v51 = v51 + 1;
                    } else {
                        break;
                    }
                }
                v35 = v51 - 1;
            } while (v36 != NULL);
        }
    }
L_b35:
    v52 = a2->f0x3c_32;
    v53 = v3;
    if (v52 != 0) {
        v54 = *(ptr_u *)(local_1c0 + 64);
        *(ptr_u *)local_1d8 = (void *)v54 + (uint64_t)v52 * 80;
        do {
            sub_1441a9c60(local_168);
            sub_1420b5860(local_168, v54);
            v55 = (__clobbered_r8 & 0xffffffffffffff00) | a5;
            *(uint64_u *)local_168 = 0;
            v56 = (struct s_14111ba00_39 *)sub_14201d330(local_168, v1, v55);
            if (v56 == NULL) goto continue_b62;
            sub_1420cd1f0(v1, v56);
            v57 = v54->f0xc_32;
            if (v57 < 1 || v3 == 0) {
                v58 = 0;
                v59 = 200.0f;
            } else {
                v60 = 0;
                v58 = 0;
                v59 = 200.0f;
                do {
                    v61 = v60 << 3;
                    v62 = *(uint64_u *)(v54->f0x10_64 + v61);
                    v63 = *(ptr_u *)(local_1e0 + ((v62 % v53) << 3));
                    for (; v63 != NULL; v63 = v63->f0x10_64) {
                        if (v62 != v63->f0x0_64) continue;
                        v64 = (struct s_14111ba00_41 *)v63->f0x8_64;
                        *(uint64_u *)(v56->f0x10_64 + v61) = v64->f0x10_64;
                        v65 = v64->f0x48_32;
                        if (v65 != 0) {
                            v66 = 0;
                            for (;;) {
                                v67 = *(uint32_u *)((void *)v64 + (v66 << 2) + 40);
                                if ((v67 & 0x3f8000) == 0x50000) break;
                                v66 = v66 + 1;
                                if (v65 == v66) goto L_b52;
                            }
                            v68 = *(ptr_u *)&g_14ab7f6e0;
                            v69 = v67 & 0x7fff;
                            v70 = (void *)v68->f0x0_64;
                            if (((v70 == NULL) | ((~*(uint32_u *)(v68->f0x28_64 + ((uint64_t)v69 << 2)) & v68->f0x30_32) != 0)) == 0) {
                                *(uint64_u *)(v70 + v69 * v68->f0x8_32) = v56->f0x0_64;
                            }
                        }
                    L_b52:
                        if ((int8_t)v64->f0x5d_8 < 0) {
                            sub_1433dd9e0(v64, &local_178);
                            v71 = local_178;
                            v64 = (struct s_14111ba00_41 *)v63->f0x8_64;
                        } else {
                            v71 = *(uint128_t *)v64;
                            local_178 = v71;
                        }
                        ((void (*)(FD_ANYARGS))sub_14201d340)(v64,   &v72);
                        v58 = v_fadd32x4(v58, v71);
                        v59 = f32_max_x86(as_f32((uint32_t)v72), v59);
                        break;
                    }
                    v60 = v60 + 1;
                } while (v60 != (uint64_t)v57);
            }
            if (v57 >= 2) {
                v73 = (uint128_t)as_u32(1.0f / (float)v57);
                v58 = v_fmul32x4(v58, v_shuffle32x4(v73, v73, 0, 0, 0, 0));
            }
            v1 = (struct s_14111ba00_32 *)local_1d0;
            *(uint128_t *)((void *)v56 + 32) = v_shuffle32x4(v58, 0, 0, 1, 2, 7);
            if (100000000.0f > v59) {
                v74 = *(uint64_u *)&g_146df5b88;
                v75 = (uint64_t)(uint32_t)v74 * 0x5cdcfaa7 + (v74 >> 32);
                *(uint64_u *)&g_146df5b88 = v75;
                v59 = v59 + f32_round_trunc(0.0030212402f * (float)(int32_t)((uint32_t)v75 & 0x7fff));
            }
            v56->f0x58_f32 = v59;
        continue_b62:
            sub_1420b5670(local_168);
            v54 = (void *)v54 + 80;
        } while ((uint64_t)v54 != *(uint64_u *)local_1d8);
    }
    v76 = (struct s_14111ba00_43 *)local_1c0;
    v77 = v76->f0x4c_32;
    if (v77 != 0) {
        v78 = (struct s_14111ba00_44 *)v76->f0x50_64;
        *(ptr_u *)local_1d8 = (void *)v78 + (uint64_t)v77 * 56;
        do {
            sub_1441a9de0(local_168);
            sub_1441aeeb0(local_168, v78);
            v79 = local_1d0;
            v80 = (__clobbered_r8 & 0xffffffffffffff00) | a5;
            *(uint64_u *)&local_168[8] = 0;
            v81 = (struct s_14111ba00_45 *)sub_1433e33e0(local_168, v79, v80);
            if (v81 == NULL) goto continue_b96;
            sub_14439dd00(local_1d0, v81);
            v82 = v78->f0x14_32;
            v83 = (void *)local_1e0;
            if (v82 >= 1 && v3 != 0) {
                v84 = *(ptr_u *)&g_14ab7f6d8;
                v85 = (void *)v78->f0x18_64;
                v86 = 0;
                do {
                    v87 = v86 << 3;
                    v88 = *(uint64_u *)(v85 + v87);
                    v89 = *(ptr_u *)(v83 + ((v88 % v53) << 3));
                    for (; v89 != NULL; v89 = v89->f0x10_64) {
                        if (v88 != v89->f0x0_64) continue;
                        v90 = (struct s_14111ba00_48 *)v89->f0x8_64;
                        *(uint64_u *)(v81->f0x10_64 + v87) = v90->f0x10_64;
                        v91 = v90->f0x48_32;
                        if (v91 == 0) break;
                        v92 = 0;
                        for (;;) {
                            v93 = *(uint32_u *)((void *)v90 + (v92 << 2) + 40);
                            if ((v93 & 0x3f8000) != 0x48000) goto continue_14111c194;
                            v94 = v93 & 0x7fff;
                            v95 = (void *)v84->f0x0_64;
                            if (((v95 == NULL) | ((~*(uint32_u *)(v84->f0x28_64 + ((uint64_t)v94 << 2)) & v84->f0x30_32) != 0)) != 0) goto break_14111c19c;
                            *(uint64_u *)(v95 + v94 * v84->f0x8_32 + 8) = v81->f0x0_64;
                            goto break_14111c19c;
                        continue_14111c194:
                            v92 = v92 + 1;
                            if (v91 == v92) goto break_14111c19c;
                        }
                    }
                break_14111c19c:
                    v86 = v86 + 1;
                } while (v86 != (uint64_t)v82);
            }
            v96 = v78->f0x24_32;
            if (v96 < 1) goto continue_b96;
            v97 = 0;
            do {
                v98 = v97 * 24;
                sub_140198500(*(uint64_u *)(v78->f0x28_64 + v98), local_1a8);
                v99 = v3 == 0;
                if (!v99) {
                    v100 = *(uint64_u *)local_1a8;
                    v101 = *(ptr_u *)(local_1e0 + ((v100 % v53) << 3));
                    for (; v101 != NULL; v101 = v101->f0x10_64) {
                        if (v100 == v101->f0x0_64) {
                            *(uint64_u *)(v81->f0x20_64 + v98) = *(uint64_u *)(v101->f0x8_64 + 16);
                            break;
                        }
                    }
                }
                sub_140198500(*(uint64_u *)(v78->f0x28_64 + v98 + 8), local_1a8);
                if (v99) goto continue_14111c284;
                v102 = *(uint64_u *)local_1a8;
                v103 = *(ptr_u *)(local_1e0 + ((v102 % v53) << 3));
                for (; v103 != NULL; v103 = v103->f0x10_64) {
                    if (v102 == v103->f0x0_64) {
                        *(uint64_u *)(v81->f0x20_64 + v98 + 8) = *(uint64_u *)(v103->f0x8_64 + 16);
                        break;
                    }
                }
            continue_14111c284:
                v97 = v97 + 1;
            } while (v97 != (uint64_t)v96);
        continue_b96:
            sub_1441a9d10(local_168);
            v78 = (void *)v78 + 56;
        } while ((uint64_t)v78 != *(uint64_u *)local_1d8);
    }
    v104 = local_1d0;
    v105 = (void *)local_1e0;
    if (v3 != 0) {
        v106 = 0;
        do {
            v107 = *(ptr_u *)(v105 + (v106 << 3));
            while (v107 != NULL) {
                v108 = (struct s_14111ba00_53 *)v107->f0x10_64;
                sub_144d9c130(v107);
                v107 = v108;
            }
            v106 = v106 + 1;
        } while (v106 < v53);
    }
    if (v105 == NULL) {
        return v104;
    }
    sub_144d9c130(v105);
    return v104;
}
