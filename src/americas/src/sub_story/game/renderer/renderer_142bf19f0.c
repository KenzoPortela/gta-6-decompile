#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_142bf19f0.h"
#include "americas/src/sub_story/game/scene/scene_140070be0.h"
#include "americas/src/sub_story/game/audio/audio_1400f6200.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/camera/camera_140117760.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/renderer/renderer_141621ae0.h"
#include "americas/src/sub_story/game/streaming/streaming_142bf1840.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144e4cc20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/control/control_144fb0750.h"
#include "americas/src/sub_story/game/stats/stats_144fc2180.h"

void sub_142bf19f0(struct s_142bf19f0_0 *a1, void *a2)
{
    uint16_t v1, v2, v83, v88;
    uint32_t v3, v4, v34, v37, v39, v40, v41, v43, v50, v51, v62, v65, v68, v70, v79;
    uint64_t v5, v10, v11, v15, v30, v32, v33, v36, v44, v46, v53, v55, v57, v58, v59, v61, v64, v67,
        v73, v75, v81, v85, v86, v90, v91;
    void *v6, *v7, *v14, *v16, *v17, *v18, *v19, *v20, *v21, *v22, *v31, *v42, *v45, *v49, *v52, *v56,
        *v60, *v71, *v74, *v78, *v80, *v84, *v87, *v89;
    v256_t v8, v9, v12, v13, v23, v24, v25, v26, v27;
    uint128_t v28, v29;
    int32_t v35, v66, v72;
    uint8_t v38, v69;
    struct s_142bf19f0_32 *v47, *v48;
    struct s_142bf19f0_33 *v54;
    struct s_142bf19f0_34 *v63;
    struct s_142bf19f0_35 *v76, *v77;
    struct s_142bf19f0_36 *v82;
    uint64_t local_268;
    uint64_t local_260;
    uint32_t local_254;
    uint8_t local_250[40];
    uint8_t local_228[8];
    uint8_t local_220[24];
    uint8_t local_208[127];
    uint8_t local_188[256];

    *(uint64_u *)local_250 = 0;
    *(uint32_u *)&local_250[8] = 0;
    *(uint64_u *)&local_250[16] = 0;
    *(uint32_u *)&local_250[24] = 0;
    sub_144e4cc20(local_188, "%s.%s", a2, "zmt");
    sub_142bf2120(local_220);
    *(ptr_u *)local_208 = local_250;
    *(uint64_u *)&local_208[8] = 0;
    *(uint32_u *)&local_208[120] = 0;
    *(uint32_u *)&local_208[123] = 0;
    sub_141621ae0(local_220, local_228, local_188, local_208);
    if (*(uint8_t *)&local_208[120] != 0) {
        v1 = *(uint16_u *)&local_250[8];
        v2 = a1->f0x38_16;
        v3 = a1->f0x3a_16;
        *(uint64_u *)&local_250[32] = v2;
        local_268 = v1;
        v4 = v1 + (uint32_t)v2;
        if (v4 <= v3) {
            v5 = v1;
        } else {
            v6 = (void *)a1->f0x30_64;
            v7 = (void *)sub_144d9c140(4, v4 * 12);
            memcpy(v7, v6, ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3));
            if (v1 != 0) {
                v8 = concat256_128(__clobbered_ymm4h, __clobbered_xmm4);
                v9 = v_eq32x8(v8, v8);
                v10 = local_268 * 12 - 12;
                v11 = (v10 / 12 + 8) & 0xfffffffffffffff8;
                v12 = zext256_64(mulhi_u64(v10, 0xaaaaaaaaaaaaaaab));
                v13 = or256(v_lshr64x4(v_shuffle64x4(v12, v12, 0, 0, 0, 0), 3), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000));
                v14 = v7 + (uint64_t)v2 * 12;
                v15 = 0;
                do {
                    v16 = v14 + 24;
                    v17 = v14 + 36;
                    v18 = v14 + 12;
                    v19 = v14 + 72;
                    v20 = v14 + 84;
                    v21 = v14 + 48;
                    v22 = v14 + 60;
                    v23 = v_shuffle64x4(zext256_64(v15), zext256_64(v15), 0, 0, 0, 0);
                    v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v19, (uint128_t)(uint64_t)v20, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v21, (uint128_t)(uint64_t)v22, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)(uint64_t)v16, (uint128_t)(uint64_t)v17, 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v14, (uint128_t)(uint64_t)v18, 0, 2)), v256(0, 0, 0, 0))));
                    v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v9);
                    v26 = concat256_128(v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x7, 0x6, 0x5, 0x4)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)), v_truncsats32to16x8(v_sgt64x4(xor256(or256(v23, v256(0x3, 0x2, 0x1, 0x0)), v256(0x8000000000000000, 0x8000000000000000, 0x8000000000000000, 0x8000000000000000)), v13)));
                    v27 = xor256(v_shuffle64x4(v26, v26, 0, 2, 1, 3), v9);
                    v28 = (((uint128_t)v_truncsats32to16x4(extract128_256(v27, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v27))) & (((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25)));
                    if (((uint8_t)v28 & 1) != 0) {
                        *(uint32_u *)v14 = 0;
                    }
                    v29 = v_shuffle32x4(v28, v28, 0, 2, 1, 3);
                    if (((uint8_t)(v29 >> 16) & 1) != 0) {
                        *(uint32_u *)v18 = 0;
                    }
                    if (((uint8_t)(v29 >> 32) & 1) != 0) {
                        *(uint32_u *)v16 = 0;
                    }
                    if (((uint8_t)(v29 >> 48) & 1) != 0) {
                        *(uint32_u *)v17 = 0;
                    }
                    if (((uint8_t)(v29 >> 64) & 1) != 0) {
                        *(uint32_u *)v21 = 0;
                    }
                    if (((uint8_t)(v29 >> 80) & 1) != 0) {
                        *(uint32_u *)v22 = 0;
                    }
                    if (((uint8_t)(v29 >> 96) & 1) != 0) {
                        *(uint32_u *)v19 = 0;
                    }
                    if (((uint8_t)(v29 >> 112) & 1) != 0) {
                        *(uint32_u *)v20 = 0;
                    }
                    v15 = v15 + 8;
                    v14 = v14 + 96;
                } while (v11 != v15);
            }
            if (v6 != NULL) {
                sub_144d9c130(v6);
            }
            v5 = local_268;
            a1->f0x3a_16 = v4;
            a1->f0x30_64 = (uint64_t)v7;
        }
        a1->f0x38_16 = v4;
        if (v5 != 0) {
            v30 = 0;
            do {
                v31 = *(ptr_u *)local_250;
                v32 = v30 * 3;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(v31 + v30 * 24),   &v33);
                v34 = a1->f0x20_32;
                if (v34 == 0) {
                    v35 = (uint32_t)sub_1400f6200(10);
                    a1->f0x20_32 = v35;
                    a1->f0x18_64 = sub_144f97130(v35 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v35 << 3);
                    if (v35 != 0) {
                        v36 = 0;
                        do {
                            *(uint64_u *)(a1->f0x18_64 + (v36 << 3)) = 0;
                            v36 = v36 + 1;
                        } while ((uint32_t)v35 != v36);
                    }
                    a1->f0x2f_8 = 1;
                    v37 = v35;
                    v38 = 0;
                } else {
                    v37 = v34;
                    v38 = a1->f0x2f_8 == 0;
                }
                v39 = a1->f0x28_32;
                local_260 = v32;
                v40 = v39 + 1;
                a1->f0x28_32 = v40;
                if (v40 != v37 || v38 != 0) {
                    v41 = v33;
                    v42 = (void *)a1->f0x18_64;
                } else {
                    local_254 = v33;
                    v43 = (uint32_t)sub_1400f6200(v37);
                    v44 = (uint64_t)v43 << 3;
                    v42 = (void *)sub_144f97130((int32_t)v43 < 0 ? 0xffffffffffffffff : v44);
                    memset(v42, 0, v44);
                    v45 = (void *)a1->f0x18_64;
                    if (v37 != 0) {
                        v46 = 0;
                        do {
                            v47 = *(ptr_u *)(v45 + (v46 << 3));
                            while (v47 != NULL) {
                                v48 = (struct s_142bf19f0_32 *)v47->f0x8_64;
                                v49 = v42 + ((uint64_t)(v47->f0x0_32 % v43) << 3);
                                v47->f0x8_64 = *(uint64_u *)v49;
                                *(ptr_u *)v49 = v47;
                                v47 = v48;
                            }
                            v46 = v46 + 1;
                        } while (v46 != v37);
                    }
                    a1->f0x20_32 = v43;
                    if (v45 == NULL) {
                        v50 = v43;
                    } else {
                        sub_144d9c130(v45);
                        v50 = a1->f0x20_32;
                    }
                    v41 = local_254;
                    a1->f0x18_64 = (uint64_t)v42;
                    v37 = v50;
                }
                v51 = v30 + *(uint64_u *)&local_250[32];
                v52 = v42 + ((uint64_t)(v41 % v37) << 3);
                v53 = *(uint64_u *)v52;
                v54 = (struct s_142bf19f0_33 *)sub_144f97130(16);
                if (v54 != NULL) {
                    v54->f0x0_32 = v41;
                    v54->f0x4_32 = v51;
                    v54->f0x8_64 = v53;
                }
                v55 = local_260;
                *(ptr_u *)v52 = v54;
                v30 = v30 + 1;
                v56 = v31 + (v55 << 3);
                v57 = a1->f0x30_64 + (uint64_t)v51 * 12;
                *(uint32_u *)(v57 + 8) = *(uint32_u *)(v56 + 16);
                *(uint64_u *)v57 = *(uint64_u *)(v56 + 8);
            } while (v30 != local_268);
        }
        if (*(uint16_u *)&local_250[24] != 0) {
            v58 = 0;
            do {
                v59 = *(uint64_u *)&local_250[16] + (v58 << 4);
                v60 = *(ptr_u *)v59;
                ((__regs_t (*)(FD_ANYARGS))sub_144fc2180)(0, *(uint64_u *)(v59 + 8),   &v61);
                v62 = a1->f0x20_32;
                if (v62 == 0) goto continue_b73;
                v63 = *(ptr_u *)(a1->f0x18_64 + ((uint64_t)((uint32_t)v61 % v62) << 3));
                for (; v63 != NULL; v63 = v63->f0x8_64) {
                    if ((uint32_t)v61 != v63->f0x0_32) continue;
                    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(5, v60,   &v64);
                    v65 = a1->f0x8_32;
                    if (v65 == 0) {
                        v66 = (uint32_t)sub_1400f6200(10);
                        a1->f0x8_32 = v66;
                        a1->f0x0_64 = sub_144f97130(v66 < 0 ? 0xffffffffffffffff : (uint64_t)(uint32_t)v66 << 3);
                        if (v66 != 0) {
                            v67 = 0;
                            do {
                                *(uint64_u *)(a1->f0x0_64 + (v67 << 3)) = 0;
                                v67 = v67 + 1;
                            } while ((uint32_t)v66 != v67);
                        }
                        a1->f0x17_8 = 1;
                        v68 = v66;
                        v69 = 0;
                    } else {
                        v68 = v65;
                        v69 = a1->f0x17_8 == 0;
                    }
                    v70 = a1->f0x10_32 + 1;
                    a1->f0x10_32 = v70;
                    if (v70 != v68 || v69 != 0) {
                        v71 = (void *)a1->f0x0_64;
                    } else {
                        local_260 = v64;
                        v72 = (uint32_t)sub_1400f6200(v68);
                        v73 = (uint64_t)(uint32_t)v72 << 3;
                        v71 = (void *)sub_144f97130(v72 < 0 ? 0xffffffffffffffff : v73);
                        memset(v71, 0, v73);
                        v74 = (void *)a1->f0x0_64;
                        if (v68 != 0) {
                            v75 = 0;
                            do {
                                v76 = *(ptr_u *)(v74 + (v75 << 3));
                                while (v76 != NULL) {
                                    v77 = (struct s_142bf19f0_35 *)v76->f0x10_64;
                                    v78 = v71 + ((v76->f0x0_64 % (uint32_t)v72) << 3);
                                    v76->f0x10_64 = *(uint64_u *)v78;
                                    *(ptr_u *)v78 = v76;
                                    v76 = v77;
                                }
                                v75 = v75 + 1;
                            } while (v75 != v68);
                        }
                        v64 = local_260;
                        a1->f0x8_32 = v72;
                        if (v74 == NULL) {
                            v79 = v72;
                        } else {
                            sub_144d9c130(v74);
                            v79 = a1->f0x8_32;
                        }
                        a1->f0x0_64 = (uint64_t)v71;
                        v68 = v79;
                    }
                    v80 = v71 + ((v64 % v68) << 3);
                    v81 = *(uint64_u *)v80;
                    v82 = (struct s_142bf19f0_36 *)sub_144f97130(24);
                    if (v82 != NULL) {
                        v82->f0x0_64 = v64;
                        v82->f0x8_32 = v63->f0x4_32;
                        v82->f0x10_64 = v81;
                    }
                    *(ptr_u *)v80 = v82;
                    break;
                }
            continue_b73:
                v58 = v58 + 1;
            } while (v58 < *(uint16_u *)&local_250[24]);
        }
    }
    v83 = *(uint16_u *)&local_250[26];
    if (v83 != 0) {
        v84 = *(ptr_u *)&local_250[16];
        v85 = (uint32_t)v83 << 4;
        v86 = 0;
        do {
            v87 = v84 + v86;
            sub_144fb0750(*(uint64_u *)(v87 + 8));
            sub_144fb0750(*(uint64_u *)v87);
            v86 = v86 + 16;
        } while (v85 != v86);
        if (v84 != NULL) {
            sub_144d9c130(v84);
        }
    }
    v88 = *(uint16_u *)&local_250[10];
    if (v88 == 0) {
        return;
    }
    v89 = *(ptr_u *)local_250;
    v90 = (uint64_t)((uint32_t)v88 << 3) * 3;
    v91 = 0;
    do {
        sub_144fb0750(*(uint64_u *)(v89 + v91));
        v91 = v91 + 24;
    } while (v90 != v91);
    if (v89 != NULL) {
        sub_144d9c130(v89);
    }
    return;
}

void sub_142bf2120(struct s_142bf2120_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1469c51e0;
    return;
}
