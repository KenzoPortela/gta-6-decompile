#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140573730.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/vfx/vfx_14002dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/system/system_14005b720.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/scene/scene_1400716e0.h"
#include "americas/src/sub_story/game/audio/audio_140076c60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/physics/physics_140340450.h"
#include "americas/src/sub_story/game/vfx/vfx_140411ce0.h"
#include "americas/src/sub_story/game/vfx/vfx_140414700.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/physics/physics_144435b60.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/system/system_144daa230.h"
#include "americas/src/sub_story/game/system/system_144df2420.h"
#include "americas/src/sub_story/game/physics/physics_144fbbf30.h"
#include "americas/src/sub_story/game/renderer/renderer_144fbbfa0.h"
#include "americas/src/sub_story/game/network/network_1451c3480.h"
#include "americas/src/sub_story/game/audio/audio_1451e5020.h"
#include "americas/src/sub_story/game/scene/scene_1451f6e60.h"
#include "americas/src/sub_story/game/scene/scene_145306a70.h"
#include "americas/src/sub_story/game/peds/peds_1453b1570.h"
#include "americas/src/sub_story/game/animation/animation_145598a70.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

uint64_t sub_140573730(struct s_140573730_0 *a1)
{
    struct s_140340450_0 *v1;
    struct s_140573730_33 *v2;
    uint64_t v3, v6;
    uint8_t v4;
    bool v5;

    v1 = *(ptr_u *)&g_14a95dee0;
    v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
    v2->f0x1389_8 = 1;
    v2->f0x1370_16 = v2->f0x1370_16 + 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 + 1;
    sub_140340450(v1);
    sub_140573880(a1);
    sub_1405737d0(a1);
    v3 = sub_1451f6ef0(a1);
    v2->f0x1389_8 = 0;
    v4 = atomic_cas8((uint64_t)&a1->f0x40_8, 1, 0);
    v5 = v4 == 1;
    v6 = v5 ? (v3 & 0xffffffffffffff00) | 1 : (v3 & 0xffffffffffffff00) | v4;
    if (((uint8_t)v6 & 1) != 0) {
        v6 = sub_145306a70(*(uint64_u *)&g_14a95dee0 + 8, a1->f0x38_64);
    }
    v2->f0x1370_16 = v2->f0x1370_16 - 1;
    v2->f0x12e8_16 = v2->f0x12e8_16 - 1;
    return v6;
}

void sub_1405737d0(struct s_1405737d0_0 *a1)
{
    struct s_1405737d0_32 *v1;
    uint16_t v2, v4;
    void *v3;
    uint32_t v5, v6, v7, v8, v9, v10, v11;

    v1 = *(ptr_u *)&g_14abbf348;
    v2 = v1->f0x14198_16;
    v3 = (void *)v1->f0x14188_64;
    v4 = v1->f0x14190_32 - v1->f0x14186_16;
    v5 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
    v6 = (uint32_t)v4 - 1;
    if (v5 >= v6) {
        return;
    }
    if (v3 == NULL) {
        for (;;) {
            v7 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
            if (v7 >= v6) {
                return;
            }
        }
    }
    v8 = v5;
    v9 = 0;
    do {
        if (v8 <= v9) goto continue_b6;
        v10 = v8 - v9;
        do {
            v2 = *(uint16_u *)(v3 + ((uint32_t)((uint64_t)v2 * 9) << 4) + 78);
            v10 = v10 - 1;
        } while (v10 != 0);
        v9 = v8;
    continue_b6:
        sub_1451c3480(v3 + ((uint32_t)((uint64_t)v2 * 9) << 4), a1);
        v11 = atomic_add32((uint64_t)&a1->f0x48_32, 1);
        v8 = v11;
    } while (v8 < v6);
    return;
}

void sub_140573880(struct s_140573880_0 *a1)
{
    struct s_140573880_33 *v1;
    uint32_t v2, v6, v8, v24, v26, v32, v34, v38, v40, v42, v54, v55, v56, v58, v59, v60, v61, v65, v68,
        v69, v70, v71, v72, v73, v74, v76, v78, v82, v83;
    uint64_t v3, v7, v13, v14, v15, v16, v21, v33, v36, v37, v50, v57, v63, v64, v66, v67, v77, v85;
    struct s_144fbbfa0_0 *v4;
    struct s_140573880_34 *v5;
    struct s_140573880_35 *v9;
    struct s_140573880_36 *v10;
    int32_t v11;
    void *v12, *v17, *v19, *v28, *v30, *v79;
    uint128_t v18, v20, v23;
    uint16_t v22, v25, v27, v52, v53;
    uint8_t v29;
    struct s_140573880_41 *v31;
    bool v35, v39, v44, v48, v62, v75, v84;
    int64_t v41, v43, v45, v46, v47;
    struct s_140573880_37 *v49;
    struct s_140573880_38 *v51;
    struct s_140573880_45 *v80;
    struct s_140573880_46 *v81;
    uint8_t local_6204[44];
    uint8_t local_61d8[72];
    uint8_t local_618c[4];
    uint8_t local_6188[35];
    uint8_t local_6158[208];
    uint8_t local_6088[8200];
    uint8_t local_4080[16384];
    uint8_t local_80[40];

    __chkstk();
    v1 = (struct s_140573880_33 *)a1->f0x28_64;
    v2 = v1->f0x4_32;
    v3 = *(uint64_u *)&g_14abbf348;
    v4 = (struct s_144fbbfa0_0 *)a1->f0x0_64;
    v5 = (struct s_140573880_34 *)a1->f0x30_64;
    *(ptr_u *)&local_6204[36] = a1;
    *(uint64_u *)&local_6204[4] = v3;
    *(uint64_u *)&local_80[32] = 0;
    *(uint8_t *)&local_80[24] = 0;
    *(ptr_u *)&local_80[8] = local_4080;
    *(ptr_u *)&local_80[16] = local_80;
    *(ptr_u *)local_80 = local_4080;
    v6 = atomic_add32((uint64_t)&a1->f0x44_32, 1);
    if (v6 < v2) {
        v7 = *(uint64_u *)*(uint64_t __seg_gs *)0x58;
        *(uint64_u *)&local_6204[20] = v7 + 4840;
        *(uint64_u *)&local_61d8[48] = v7 + 5024;
        *(uint64_u *)&local_6204[12] = v7 + 4976;
        *(uint64_u *)&local_61d8[64] = v7 + 5026;
        *(uint64_u *)&local_61d8[56] = v7 + 5028;
        v8 = v6;
        do {
            v9 = *(ptr_u *)(v1->f0x8_64 + ((uint64_t)v8 << 3));
            v10 = (struct s_140573880_36 *)sub_144fbbf30(v4, v9);
            if (v10 == NULL) goto continue_b26;
            v11 = v10->f0x80_32;
            if (v11 < 1) goto continue_b26;
            v12 = (void *)v10->f0x68_64;
            v13 = ((int64_t)v11 << 5) + ((int64_t)v11 << 6);
            v14 = 0;
            v15 = 0;
            v16 = 0;
            do {
                v17 = v12 + v15;
                v14 = v14 | *(uint64_u *)(v17 + 72);
                v16 = v16 | *(uint64_u *)(v17 + 80);
                v15 = v15 + 96;
            } while (v13 != v15);
            v18 = *(uint128_t *)((void *)v10 + 192);
            v19 = *(ptr_u *)&local_61d8[48];
            v20 = v_fadd32x4(v18, *(uint128_u *)((void *)v10 + 176));
            v21 = *(uint64_u *)&local_6204[4];
            *(uint32_u *)&local_6158[128] = 6;
            *(uint64_u *)local_61d8 = v21;
            v22 = *(uint16_u *)v19;
            *(ptr_u *)&local_61d8[8] = local_6158;
            v23 = v_fmul32x4(v20, u128(0x3f0000003f000000, 0x3f0000003f000000));
            *(uint128_t *)local_6158 = v23;
            *(uint128_t *)&local_6158[16] = v_fsub32x4(v18, v23);
            *(uint64_u *)&local_6158[144] = v16;
            *(uint64_u *)&local_6158[152] = 0;
            *(uint64_u *)&local_6158[160] = v14;
            *(uint8_t *)&local_6158[168] = 14;
            *(uint32_u *)&local_6158[172] = 0;
            *(uint16_u *)&local_6158[176] = 1;
            *(ptr_u *)&local_6158[200] = local_6088;
            *(uint64_u *)&local_6158[192] = 1024;
            v24 = (uint32_t)v22 + 1;
            *(uint16_u *)v19 = v24;
            if (v22 != 0) {
            } else {
                sub_1400716e0(&g_14aad4568);
            }
            if (*(uint16_u *)*(uint64_u *)&local_6204[20] == 0) {
                v25 = *(uint16_u *)*(uint64_u *)&local_6204[12];
                if (v25 != 0) {
                    v26 = v25;
                    v27 = 1;
                } else {
                    sub_1400716e0(&g_14a95deb8);
                    v26 = *(uint16_u *)*(uint64_u *)&local_6204[12];
                    v27 = (uint32_t)*(uint16_u *)*(uint64_u *)&local_6204[20] + 1;
                }
                *(uint16_u *)*(uint64_u *)&local_6204[12] = v26 + 2;
                v28 = *(ptr_u *)&local_6204[20];
                *(uint16_u *)v28 = v27;
                v29 = 1;
            } else {
                v29 = 0;
            }
            v30 = *(ptr_u *)&local_61d8[64];
            *(uint8_t *)&local_61d8[16] = v29;
            if ((*(uint16_u *)*(uint64_u *)&local_61d8[56] | *(uint16_u *)v30) != 0) {
                v31 = *(ptr_u *)(*(uint64_u *)&local_6204[4] + 0x141a8);
                v32 = v31->f0x48_32;
                *(ptr_u *)&local_6204[28] = v31;
                for (;;) {
                    if ((v32 & 0x1ff0000) == 0) {
                        v33 = *(uint64_u *)&local_6204[28] + 72;
                        v34 = atomic_cas32(v33, v32, v32 + 1);
                        v35 = v32 == v34;
                        if (v32 == v34) break;
                        v32 = v35 ? (uint64_t)v32 : (uint64_t)v34;
                    } else {
                        v36 = v32;
                        v37 = *(uint64_u *)&local_6204[28] + 72;
                        v38 = atomic_cas32(v37, v32, v32 + 256);
                        v39 = v32 == v38;
                        if (v32 != v38) {
                            v32 = v39 ? v36 : (uint64_t)v38;
                            continue;
                        }
                        v40 = ((uint32_t)v31->f0x50_64 >> 7) & 0xffffff;
                        if (v40 != 0) {
                            v41 = v31->f0x50_64;
                            v42 = v40;
                            for (;;) {
                                if (v41 < 4294967296) {
                                    pause();
                                    v41 = v31->f0x50_64;
                                } else {
                                    v43 = atomic_cas64((uint64_t)&v31->f0x50_64, (uint64_t)v41, (uint64_t)(v41 + -4294967296));
                                    v44 = v41 == v43;
                                    v45 = v44 ? v41 : v43;
                                    if (v41 == v45) goto L_b48;
                                    v41 = v45;
                                }
                                if (v42 == 1) break;
                                v42 = v42 - 1;
                            }
                        }
                        v46 = v31->f0x50_64;
                        do {
                            *(uint64_u *)local_6188 = v46;
                            for (; v46 <= 4294967295; v46 = *(uint64_u *)local_6188) {
                                if ((uint8_t)sub_140006180((void *)v31 + 80, 1, local_6188) != 0) goto L_b48;
                            }
                            v47 = atomic_cas64((uint64_t)&v31->f0x50_64, (uint64_t)v46, (uint64_t)(v46 + -4294967296));
                            v48 = v46 == v47;
                            v46 = v48 ? v46 : v47;
                        } while (*(uint64_u *)local_6188 != (uint64_t)v46);
                    L_b48:
                        v32 = v36;
                    }
                }
                v49 = *(ptr_u *)local_61d8;
                v50 = *(uint64_u *)&local_61d8[8];
            } else {
                v49 = *(ptr_u *)&local_6204[4];
                v50 = (uint64_t)local_6158;
            }
            v51 = (struct s_140573880_38 *)sub_1453b1570(v49->f0x141a8_64, v50);
            while (v51 != NULL) {
                if ((void *)v9 == v51) goto continue_b23;
                v52 = v51->f0x10_16;
                v53 = v9->f0x10_16;
                v54 = v5->f0x0_32;
                if (v5->f0x8_32 - v5->f0x4_32 >= v54) goto continue_b23;
                v55 = v54;
                do {
                    v56 = v55 - 1;
                    v57 = v5->f0x8_32;
                    for (;;) {
                        v58 = *(uint32_u *)(v5->f0x10_64 + ((uint64_t)((uint32_t)v57 & v56) << 2));
                        if (v58 != (uint32_t)v57) {
                            v59 = v5->f0x8_32;
                            if (v58 < (uint32_t)v57) break;
                            v57 = v59;
                        } else {
                            v60 = v57 + 1;
                            v61 = atomic_cas32((uint64_t)&v5->f0x8_32, (uint32_t)v57, v60);
                            v62 = (uint32_t)v57 == v61;
                            v57 = v62 ? v57 : (uint64_t)v61;
                            if (v62) {
                                v63 = (uint64_t)((uint32_t)v57 & v56) << 2;
                                *(uint32_u *)(v5->f0x18_64 + v63) = ((uint32_t)v52 << 16) | v53;
                                v64 = v5->f0x10_64 + v63;
                                (void)(atomic_xchg32(v64, v60));
                                goto continue_b23;
                            }
                        }
                    }
                    v65 = v5->f0x0_32;
                    v55 = v65;
                } while (v59 - v5->f0x4_32 < v55);
            continue_b23:
                v51 = (struct s_140573880_38 *)sub_140740520(v50);
            }
            sub_140740bc0(local_61d8);
            *(uint32_u *)&local_6158[196] = 0;
            v66 = *(uint64_u *)&local_6158[200];
            if ((uint64_t)local_6088 != v66 && v66 != 0) {
                sub_144d9c130(v66);
            }
        continue_b26:
            v67 = *(uint64_u *)&local_6204[36] + 68;
            v68 = atomic_add32(v67, 1);
            v8 = v68;
        } while (v8 < v2);
    }
    *(uint32_u *)local_6204 = 0;
    if (v2 != 0) {
        for (;;) {
            if (v5->f0x4_32 == v5->f0x8_32) {
                if ((uint8_t)sub_144daa230(local_6204, 3, 12) == 0) break;
            } else {
                v69 = v5->f0x0_32;
                v70 = v69 - 1;
                do {
                    v71 = v5->f0x4_32;
                    v72 = v71 + 1;
                    v73 = *(uint32_u *)(v5->f0x10_64 + ((uint64_t)(v71 & v70) << 2));
                    if (v73 != v72) continue;
                    v74 = atomic_cas32((uint64_t)&v5->f0x4_32, v71, v72);
                    v75 = v71 == v74;
                    v76 = v75 ? (uint64_t)v71 : (uint64_t)v74;
                    if (v75) {
                        v77 = (uint64_t)(v76 & v70) << 2;
                        v78 = *(uint32_u *)(v5->f0x18_64 + v77);
                        *(uint32_u *)(v5->f0x10_64 + v77) = v71 + v69;
                        *(uint32_u *)local_6204 = 0;
                        v79 = *(ptr_u *)(*(uint64_u *)&local_6204[4] + 40);
                        v80 = *(ptr_u *)(v79 + ((uint32_t)(uint16_t)v78 << 4));
                        v81 = *(ptr_u *)(v79 + (v78 >> 16 << 4));
                        *(uint128_t *)local_61d8 = 0;
                        *(v256_u *)local_6188 = v256(0, 0, 0, 0);
                        *(uint16_u *)&local_6188[32] = 0xffff;
                        *(uint8_t *)&local_6188[34] = 0;
                        *(uint128_u *)&local_61d8[24] = 0;
                        *(uint16_u *)&local_61d8[16] = 1;
                        sub_144e089a0(local_618c);
                        v82 = v80->f0x10_32;
                        v83 = v81->f0x10_32;
                        v84 = (uint16_t)v82 < (uint16_t)v83;
                        sub_145598a70(local_6158, ((uint64_t)(v84 ? v83 : v82) << 32) | (v84 ? v82 : v83));
                        sub_144437270(local_61d8, v80, v81, local_4080, local_6188, local_618c, local_6158, *(uint64_u *)&local_6204[36]);
                        sub_1451e5020(local_6158);
                        break;
                    }
                } while (v72 <= v73);
            }
        }
    }
    if (*(uint8_t *)&local_80[24] == 1) {
        v85 = *(uint64_u *)&local_80[8];
        if (v85 != 0) {
            sub_144d9c130(v85);
        }
    }
    return;
}
