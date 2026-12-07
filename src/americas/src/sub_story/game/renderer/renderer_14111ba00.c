#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_14111ba00.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f8210.h"
#include "americas/src/sub_story/game/renderer/renderer_140198500.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/streaming/streaming_1406dea10.h"
#include "americas/src/sub_story/game/audio/audio_140ee75a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1416a9910.h"
#include "americas/src/sub_story/game/vfx/vfx_141c56d90.h"
#include "americas/src/sub_story/game/renderer/renderer_14201d220.h"
#include "americas/src/sub_story/game/renderer/renderer_14201d330.h"
#include "americas/src/sub_story/game/renderer/renderer_14201d340.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5670.h"
#include "americas/src/sub_story/game/renderer/renderer_1420b5860.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cd140.h"
#include "americas/src/sub_story/game/renderer/renderer_1420cd1f0.h"
#include "americas/src/sub_story/game/audio/audio_1433dcf80.h"
#include "americas/src/sub_story/game/renderer/renderer_1433de270.h"
#include "americas/src/sub_story/game/renderer/renderer_1433e2b60.h"
#include "americas/src/sub_story/game/peds/peds_1441a8fb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1441aeeb0.h"
#include "americas/src/sub_story/game/audio/audio_14439da70.h"
#include "americas/src/sub_story/game/audio/audio_14439dcf0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/renderer/renderer_145270a40.h"

uint64_t sub_14111ba00(uint64_t a1, struct s_14111ba00_1 *a2, uint64_t a3, uint8_t a4, uint8_t a5, uint64_t a6)
{
    struct s_14111ba00_32 *v1;
    uint32_t v2, v3, v20, v29, v41, v43, v44, v47, v54, v67, v69, v71, v79, v93, v95, v96;
    struct s_14111ba00_33 *v4;
    void *v5, *v23, *v27, *v35, *v40, *v45, *v46, *v48, *v72, *v85, *v87, *v97, *v107;
    struct s_141c56d90_2 *v6;
    uint128_t v7, v60, v73, v74, v75;
    uint8_t v8, v12;
    uint64_t v9, v11, v15, v18, v22, v24, v28, v30, v31, v32, v33, v36, v37, v42, v49, v50, v55, v57,
        v62, v63, v64, v68, v76, v77, v81, v82, v88, v89, v90, v94, v99, v100, v102, v104, v106, v108;
    int32_t v10, v21, v52, v59, v84, v98;
    v256_t v13, v14, v16, v17, v19;
    struct s_14111ba00_35 *v25, *v26;
    struct s_14111ba00_34 *v34;
    struct s_14111ba00_36 *v38;
    struct s_14111ba00_54 *v39;
    struct s_14111ba00_55 *v51;
    int64_t v53;
    struct s_14111ba00_38 *v56;
    struct s_14111ba00_39 *v58;
    float v61;
    struct s_14111ba00_40 *v65;
    struct s_14111ba00_41 *v66;
    struct s_14111ba00_42 *v70;
    struct s_14111ba00_43 *v78;
    struct s_14111ba00_44 *v80;
    struct s_14111ba00_45 *v83;
    struct s_14111ba00_46 *v86;
    struct s_14111ba00_47 *v91;
    struct s_14111ba00_48 *v92;
    bool v101;
    struct s_14111ba00_49 *v103;
    struct s_14111ba00_51 *v105;
    struct s_14111ba00_53 *v109, *v110;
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
                    v15 = ((uint64_t)(uint32_t)v10 + 3) & 0xfffffffffffffffc;
                    v16 = zext256_64((uint64_t)(uint32_t)v10 - 1);
                    v17 = xor256(v_shuffle64x4(v16, v16, 0, 0, 0, 0), v13);
                    v18 = 0;
                    do {
                        v19 = xor256(v_sgt64x4(xor256(or256(v_shuffle64x4(zext256_64(v18), zext256_64(v18), 0, 0, 0, 0), v256(0x3, 0x2, 0x1, 0x0)), v13), v17), v_eq32x8(v14, v14));
                        __unknown("unlifted vpmaskmovq mem=rw",   local_1e0,   v18,   trunc128_256(v19),   0,   extract128_256(v19, 128),   0);
                        v18 = v18 + 4;
                    } while (v15 != v18);
                    v3 = v10;
                    v12 = 0;
                }
            } else {
                v12 = *(uint8_t *)&local_1b4[4] == 0;
            }
            v20 = *(uint32_u *)local_1d8 + 1;
            *(uint32_u *)local_1d8 = v20;
            if ((((v20 != v3) | v12) & 1) == 0) {
                v21 = (uint32_t)sub_1400f6200(v3);
                local_1c4 = v21;
                v22 = (uint64_t)(uint32_t)v21 << 3;
                *(uint64_u *)&local_1a8[24] = v22;
                v23 = (void *)sub_144f97130(v21 < 0 ? 0xffffffffffffffff : v22);
                memset(v23, 0, *(uint64_u *)&local_1a8[24]);
                if (v3 != 0) {
                    v24 = 0;
                    do {
                        v25 = *(ptr_u *)(local_1e0 + (v24 << 3));
                        while (v25 != NULL) {
                            v26 = (struct s_14111ba00_35 *)v25->f0x10_64;
                            v27 = v23 + ((v25->f0x0_64 % (uint32_t)v21) << 3);
                            v25->f0x10_64 = *(uint64_u *)v27;
                            *(ptr_u *)v27 = v25;
                            v25 = v26;
                        }
                        v24 = v24 + 1;
                    } while (v24 != v3);
                }
                v28 = local_1e0;
                if (v28 != 0) {
                    sub_144d9c130(v28);
                }
                v29 = local_1c4;
                local_1e0 = (uint64_t)v23;
                v30 = (uint32_t)v21;
                v3 = v29;
            } else {
                v30 = v3;
            }
            v31 = v4->f0x0_64;
            v32 = (v31 % v30) << 3;
            v33 = *(uint64_u *)(local_1e0 + v32);
            v34 = (struct s_14111ba00_34 *)sub_144f97130(24);
            if (v34 != NULL) {
                v34->f0x0_64 = v31;
                v34->f0x8_64 = v9;
                v34->f0x10_64 = v33;
            }
            v1 = (struct s_14111ba00_32 *)local_1d0;
            *(ptr_u *)(local_1e0 + v32) = v34;
        continue_b18:
            sub_1416a9910(local_168);
            v4 = (void *)v4 + 80;
        } while ((uint64_t)v4 != *(uint64_u *)&local_1a8[32]);
        if ((int32_t)v3 < 1) {
            a2 = (struct s_14111ba00_1 *)local_1c0;
        } else {
            v35 = (void *)local_1e0;
            a2 = (struct s_14111ba00_1 *)local_1c0;
            v36 = v3;
            v37 = 0;
            for (;;) {
                v38 = *(ptr_u *)(v35 + (v37 << 3));
                if (v38 != NULL) break;
                v37 = v37 + 1;
                if (v36 == v37) goto L_b35;
            }
            v39 = *(ptr_u *)&g_14ab7f6f8;
            do {
                v40 = (void *)v38->f0x8_64;
                v41 = *(uint32_u *)(v40 + 72);
                if (v41 != 0) {
                    v42 = 0;
                    do {
                        v43 = *(uint32_u *)(v40 + (v42 << 2) + 40);
                        if ((v43 & 0x3f8000) != 0x68000) goto continue_14111c371;
                        v44 = v43 & 0x7fff;
                        v45 = (void *)v39->f0x0_64;
                        if (((v45 == NULL) | ((~*(uint32_u *)(v39->f0x28_64 + ((uint64_t)v44 << 2)) & v39->f0x30_32) != 0)) != 0) break;
                        v46 = v45 + v44 * v39->f0x8_32;
                        v47 = *(uint32_u *)(v46 + 4);
                        if (v47 == 0) break;
                        v48 = *(ptr_u *)(v46 + 8);
                        v49 = ((uint64_t)v47 << 4) + (uint64_t)v48;
                        do {
                            v50 = *(uint64_u *)v48;
                            v51 = *(ptr_u *)(v35 + ((v50 % v36) << 3));
                            for (; v51 != NULL; v51 = v51->f0x10_64) {
                                if (v50 == v51->f0x0_64) {
                                    *(uint64_u *)v48 = *(uint64_u *)(v51->f0x8_64 + 16);
                                    break;
                                }
                            }
                            v48 = v48 + 16;
                        } while ((uint64_t)v48 != v49);
                        break;
                    continue_14111c371:
                        v42 = v42 + 1;
                    } while (v41 != v42);
                }
                v38 = (struct s_14111ba00_36 *)v38->f0x10_64;
                if (v38 != NULL) continue;
                v52 = v37 + 1;
                if (v52 >= (int32_t)v3) continue;
                v53 = (int64_t)v52 + 1;
                for (;;) {
                    v38 = *(ptr_u *)(v35 + (v53 << 3) - 8);
                    if (v38 != NULL) break;
                    if (v53 < (int64_t)v36) {
                        v53 = v53 + 1;
                    } else {
                        break;
                    }
                }
                v37 = v53 - 1;
            } while (v38 != NULL);
        }
    }
L_b35:
    v54 = a2->f0x3c_32;
    v55 = v3;
    if (v54 != 0) {
        v56 = *(ptr_u *)(local_1c0 + 64);
        *(ptr_u *)local_1d8 = (void *)v56 + (uint64_t)v54 * 80;
        do {
            sub_1441a9c60(local_168);
            sub_1420b5860(local_168, v56);
            v57 = (__clobbered_r8 & 0xffffffffffffff00) | a5;
            *(uint64_u *)local_168 = 0;
            v58 = (struct s_14111ba00_39 *)sub_14201d330(local_168, v1, v57);
            if (v58 == NULL) goto continue_b62;
            sub_1420cd1f0(v1, v58);
            v59 = v56->f0xc_32;
            if (v59 < 1 || v3 == 0) {
                v60 = 0;
                v61 = 200.0f;
            } else {
                v62 = 0;
                v60 = 0;
                v61 = 200.0f;
                do {
                    v63 = v62 << 3;
                    v64 = *(uint64_u *)(v56->f0x10_64 + v63);
                    v65 = *(ptr_u *)(local_1e0 + ((v64 % v55) << 3));
                    for (; v65 != NULL; v65 = v65->f0x10_64) {
                        if (v64 != v65->f0x0_64) continue;
                        v66 = (struct s_14111ba00_41 *)v65->f0x8_64;
                        *(uint64_u *)(v58->f0x10_64 + v63) = v66->f0x10_64;
                        v67 = v66->f0x48_32;
                        if (v67 != 0) {
                            v68 = 0;
                            for (;;) {
                                v69 = *(uint32_u *)((void *)v66 + (v68 << 2) + 40);
                                if ((v69 & 0x3f8000) == 0x50000) break;
                                v68 = v68 + 1;
                                if (v67 == v68) goto L_b52;
                            }
                            v70 = *(ptr_u *)&g_14ab7f6e0;
                            v71 = v69 & 0x7fff;
                            v72 = (void *)v70->f0x0_64;
                            if (((v72 == NULL) | ((~*(uint32_u *)(v70->f0x28_64 + ((uint64_t)v71 << 2)) & v70->f0x30_32) != 0)) == 0) {
                                *(uint64_u *)(v72 + v71 * v70->f0x8_32) = v58->f0x0_64;
                            }
                        }
                    L_b52:
                        if ((int8_t)v66->f0x5d_8 < 0) {
                            sub_1433dd9e0(v66, &local_178);
                            v73 = local_178;
                            v66 = (struct s_14111ba00_41 *)v65->f0x8_64;
                        } else {
                            v73 = *(uint128_t *)v66;
                            local_178 = v73;
                        }
                        ((void (*)(FD_ANYARGS))sub_14201d340)(v66,   &v74);
                        v60 = v_fadd32x4(v60, v73);
                        v61 = f32_max_x86(as_f32((uint32_t)v74), v61);
                        break;
                    }
                    v62 = v62 + 1;
                } while (v62 != (uint64_t)v59);
            }
            if (v59 >= 2) {
                v75 = (uint128_t)as_u32(1.0f / (float)v59);
                v60 = v_fmul32x4(v60, v_shuffle32x4(v75, v75, 0, 0, 0, 0));
            }
            v1 = (struct s_14111ba00_32 *)local_1d0;
            *(uint128_t *)((void *)v58 + 32) = v_shuffle32x4(v60, 0, 0, 1, 2, 7);
            if (100000000.0f > v61) {
                v76 = *(uint64_u *)&g_146df5b88;
                v77 = (uint64_t)(uint32_t)v76 * 0x5cdcfaa7 + (v76 >> 32);
                *(uint64_u *)&g_146df5b88 = v77;
                v61 = v61 + f32_round_trunc(0.0030212402f * (float)(int32_t)((uint32_t)v77 & 0x7fff));
            }
            v58->f0x58_f32 = v61;
        continue_b62:
            sub_1420b5670(local_168);
            v56 = (void *)v56 + 80;
        } while ((uint64_t)v56 != *(uint64_u *)local_1d8);
    }
    v78 = (struct s_14111ba00_43 *)local_1c0;
    v79 = v78->f0x4c_32;
    if (v79 != 0) {
        v80 = (struct s_14111ba00_44 *)v78->f0x50_64;
        *(ptr_u *)local_1d8 = (void *)v80 + (uint64_t)v79 * 56;
        do {
            sub_1441a9de0(local_168);
            sub_1441aeeb0(local_168, v80);
            v81 = local_1d0;
            v82 = (__clobbered_r8 & 0xffffffffffffff00) | a5;
            *(uint64_u *)&local_168[8] = 0;
            v83 = (struct s_14111ba00_45 *)sub_1433e33e0(local_168, v81, v82);
            if (v83 == NULL) goto continue_b96;
            sub_14439dd00(local_1d0, v83);
            v84 = v80->f0x14_32;
            v85 = (void *)local_1e0;
            if (v84 >= 1 && v3 != 0) {
                v86 = *(ptr_u *)&g_14ab7f6d8;
                v87 = (void *)v80->f0x18_64;
                v88 = 0;
                do {
                    v89 = v88 << 3;
                    v90 = *(uint64_u *)(v87 + v89);
                    v91 = *(ptr_u *)(v85 + ((v90 % v55) << 3));
                    for (; v91 != NULL; v91 = v91->f0x10_64) {
                        if (v90 != v91->f0x0_64) continue;
                        v92 = (struct s_14111ba00_48 *)v91->f0x8_64;
                        *(uint64_u *)(v83->f0x10_64 + v89) = v92->f0x10_64;
                        v93 = v92->f0x48_32;
                        if (v93 == 0) break;
                        v94 = 0;
                        for (;;) {
                            v95 = *(uint32_u *)((void *)v92 + (v94 << 2) + 40);
                            if ((v95 & 0x3f8000) != 0x48000) goto continue_14111c194;
                            v96 = v95 & 0x7fff;
                            v97 = (void *)v86->f0x0_64;
                            if (((v97 == NULL) | ((~*(uint32_u *)(v86->f0x28_64 + ((uint64_t)v96 << 2)) & v86->f0x30_32) != 0)) != 0) goto break_b77;
                            *(uint64_u *)(v97 + v96 * v86->f0x8_32 + 8) = v83->f0x0_64;
                            goto break_b77;
                        continue_14111c194:
                            v94 = v94 + 1;
                            if (v93 == v94) goto break_b77;
                        }
                    }
                break_b77:
                    v88 = v88 + 1;
                } while (v88 != (uint64_t)v84);
            }
            v98 = v80->f0x24_32;
            if (v98 < 1) goto continue_b96;
            v99 = 0;
            do {
                v100 = v99 * 24;
                sub_140198500(*(uint64_u *)(v80->f0x28_64 + v100), local_1a8);
                v101 = v3 == 0;
                if (!v101) {
                    v102 = *(uint64_u *)local_1a8;
                    v103 = *(ptr_u *)(local_1e0 + ((v102 % v55) << 3));
                    for (; v103 != NULL; v103 = v103->f0x10_64) {
                        if (v102 == v103->f0x0_64) {
                            *(uint64_u *)(v83->f0x20_64 + v100) = *(uint64_u *)(v103->f0x8_64 + 16);
                            break;
                        }
                    }
                }
                sub_140198500(*(uint64_u *)(v80->f0x28_64 + v100 + 8), local_1a8);
                if (v101) goto continue_b95;
                v104 = *(uint64_u *)local_1a8;
                v105 = *(ptr_u *)(local_1e0 + ((v104 % v55) << 3));
                for (; v105 != NULL; v105 = v105->f0x10_64) {
                    if (v104 == v105->f0x0_64) {
                        *(uint64_u *)(v83->f0x20_64 + v100 + 8) = *(uint64_u *)(v105->f0x8_64 + 16);
                        break;
                    }
                }
            continue_b95:
                v99 = v99 + 1;
            } while (v99 != (uint64_t)v98);
        continue_b96:
            sub_1441a9d10(local_168);
            v80 = (void *)v80 + 56;
        } while ((uint64_t)v80 != *(uint64_u *)local_1d8);
    }
    v106 = local_1d0;
    v107 = (void *)local_1e0;
    if (v3 != 0) {
        v108 = 0;
        do {
            v109 = *(ptr_u *)(v107 + (v108 << 3));
            while (v109 != NULL) {
                v110 = (struct s_14111ba00_53 *)v109->f0x10_64;
                ((void (*)(FD_ANYARGS))sub_144d9c130)(v109, 24);
                v109 = v110;
            }
            v108 = v108 + 1;
        } while (v108 < v55);
    }
    if (v107 == NULL) {
        return v106;
    }
    sub_144d9c130(v107);
    return v106;
}
