#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140280040.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140005a50.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/network/network_1400919e0.h"
#include "americas/src/sub_story/game/network/network_140091ad0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f70b0.h"
#include "americas/src/sub_story/game/streaming/streaming_1400f7ec0.h"
#include "americas/src/sub_story/game/camera/camera_14013d6d0.h"
#include "americas/src/sub_story/game/physics/physics_1401dda30.h"
#include "americas/src/sub_story/game/audio/audio_140450c60.h"
#include "americas/src/sub_story/game/audio/audio_140450d10.h"
#include "americas/src/sub_story/game/renderer/renderer_1404a0820.h"
#include "americas/src/sub_story/game/vfx/vfx_1409ea8b0.h"
#include "americas/src/sub_story/game/peds/peds_141702a90.h"
#include "americas/src/sub_story/game/script/script_1430fe7f0.h"
#include "americas/src/sub_story/game/script/script_1430fec10.h"
#include "americas/src/sub_story/game/script/script_1430fec30.h"
#include "americas/src/sub_story/game/script/script_1430fec50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/audio/audio_144ee2f70.h"
#include "americas/src/sub_story/game/task/ai_144f1f5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f56510.h"
#include "americas/src/sub_story/game/camera/camera_144f8cbc0.h"
#include "americas/src/sub_story/game/frontend/frontend_14521f310.h"
#include "americas/src/sub_story/game/control/control_145285440.h"
#include "americas/src/sub_story/game/scene/scene_1452aeef0.h"
#include "americas/src/sub_story/game/scene/scene_1452af620.h"
#include "americas/src/sub_story/game/peds/peds_1454166a0.h"
#include "americas/src/sub_story/game/physics/physics_1455b9660.h"
#include "americas/src/sub_story/game/physics/physics_1455b9690.h"
#include "americas/src/sub_story/game/physics/physics_1455be750.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_140280040(struct s_140280040_0 *a1, struct s_140280040_1 *a2)
{
    uint8_t v1, v15, v20;
    void *v2, *v3, *v25, *v30, *v31, *v37, *v50, *v54, *v69, *v72, *v74, *v78, *v81, *v84, *v86, *v90;
    float v4, v5;
    uint128_t v6, v51;
    uint32_t v7, v8, v9, v10, v11, v13, v22, v24, v27, v28, v29, v32, v34, v36, v40, v43, v45, v47, v48,
        v53, v56, v61, v62, v64, v66, v67, v70, v71, v75, v76, v77, v80, v82, v83, v88, v89;
    uint64_t v12, v14, v16, v17, v18, v19, v21, v33, v38, v41, v57, v58, v59, v60, v65, v68, v73, v79,
        v85, v87;
    struct s_140280040_33 *v23;
    struct s_140280040_36 *v26;
    struct s_140280040_44 *v35;
    struct s_140280040_35 *v39;
    struct s_140280040_38 *v42;
    struct s_140280040_39 *v44;
    struct s_140280040_40 *v46;
    struct s_1401dfc40_0 *v49;
    struct s_140280040_41 *v52;
    struct s_140280040_42 *v55;
    uint16_t v63;
    uint64_t local_508;
    uint32_t local_4fc;
    uint32_t local_4f8;
    uint32_t local_4f4;
    uint64_t local_4f0;
    uint64_t local_4e8;
    uint32_t local_4e0;
    uint32_t local_4dc;
    uint64_t local_4d8;
    uint64_t local_4d0;
    uint128_t local_4c8;
    uint128_t local_4b8;
    uint128_t local_4a8;
    uint128_t local_498;
    uint8_t local_488[104];
    uint8_t local_268[104];

    v1 = *(uint8_t *)&g_1498e6ba1;
    a1->f0x6e8_8 = 0;
    v2 = (void *)a1 + 1424;
    *(uint128_t *)v2 = *(uint128_t *)a2;
    v3 = (void *)a1 + 1440;
    *(uint128_t *)v3 = *(uint128_t *)((void *)a2 + 16);
    v4 = a2->f0x20_f32;
    a1->f0x5b4_f32 = v4;
    v5 = a2->f0x24_f32;
    a1->f0x5b0_f32 = v5;
    a1->f0x5b8_f32 = f32_sqrt(f32_fma(v5, v5, v4 * v4));
    *(v256_u *)((void *)a1 + 1616) = v256(0, 0, 0, 0);
    *(v256_u *)((void *)a1 + 1648) = v256(0, 0, 0, 0);
    v6 = *(uint128_t *)v2;
    local_4b8 = *(uint128_t *)v3;
    local_4a8 = v6;
    sub_14521f310((void *)a1 + 1472, &local_4a8, &local_4b8, v4, v5, 1);
    v7 = *(uint32_u *)&g_147f0ded0 + 1;
    *(uint32_u *)&g_147f0ded0 = v7;
    a1->f0x644_32 = v7;
    local_4c8 = *(uint128_t *)v2;
    a1->f0x648_32 = (uint32_t)sub_1455b9660(&local_4c8);
    a1->f0x18_32 = a2->f0x30_32;
    a1->f0x64c_32 = 0;
    a1->f0xc_32 = 0;
    v8 = a2->f0x28_32;
    v9 = v8 << 5;
    v10 = v8 << 11;
    v11 = (uint32_t)(((v9 & 0x3000) | ((v8 >> 10) & 0x4000) | ((v8 & 1) << 26) | (v10 & 0x400000)) + ((uint64_t)((v8 >> 14) & 1) << 2)) | ((v8 << 13) & 0x10000000);
    v12 = (v8 >> 16) & 1 ? (uint64_t)v11 | 0x20000000 : (uint64_t)(v11 & 0x5fffffff);
    v13 = v8 << 8;
    v14 = (uint32_t)((uint32_t)((((v8 & 8) << 6) | (((v8 & 4) << 25) | ((v10 & 0x1000000) | (v9 & 0x800))) | ((v8 & 0x10) << 14)) + ((uint64_t)(v8 & 0x40000) << 1)) + ((uint64_t)(v8 & 0x20000) << 3)) | ((uint64_t)(v8 & 0x40000000) << 11);
    v15 = movemask32x4(v_eq32x4(v_shuffle32x4((uint128_t)v8, (uint128_t)v8, 0, 0, 0, 0) & u128(0x100000000020, 0x8000020000000), 0));
    v16 = (v15 & 8) != 0 ? (uint64_t)((uint32_t)v12 & 0x7fff7fff) : v12 | 0x8000;
    v17 = ((((v15 & 4) != 0 ? (uint64_t)((uint32_t)v16 & 0x3663f1ff) : v16 | 0x400) & 0xfffff5e23663f5ff) | (((uint64_t)(v8 & 0xc000000) << 8) | (v14 | ((v13 & 0x80000000) | ((v13 & 0x40000000) | (uint64_t)((v8 << 2) & 0x800000))) | ((uint64_t)(v8 & 0x2000000) << 7)))) + ((uint64_t)(v8 & 0x10000000) << 8);
    v18 = (v15 & 2) != 0 ? v17 & 0xfffff7dfffffffff : v17 | 0x2000000000;
    v19 = (v15 & 1) != 0 ? v18 & 0xfffff6ffffffffff : v18 | 0x10000000000;
    a1->f0x10_64 = v19;
    v20 = v1 ^ 1;
    a1->f0x10_64 = ((uint64_t)((uint32_t)v20 & 1) << 38) | (((uint32_t)(((int32_t)a2->f0x28_32 < 0) | v20) & 1) << 4) | (v19 & 0xffffff3fffffffed) | 0x8000000002;
    a1->f0x6dc_32 = 0;
    v21 = a2->f0x38_64;
    if (v21 == 0) {
        v22 = 0x1ffff;
    } else {
        v23 = *(ptr_u *)&g_14ab7f648;
        v24 = (uint32_t)((v21 - v23->f0x0_64) / v23->f0x8_32) & 0x1ffff;
        v22 = (*(uint32_u *)(v23->f0x28_64 + ((uint64_t)v24 << 2)) & 0xfffe0000) | v24;
    }
    a1->f0x8_32 = v22;
    v25 = (void *)a2->f0x38_64;
    if (v25 != NULL) {
        a1->f0xc_32 = (uint32_t)sub_1455be750(v25);
        sub_1454166a0(a2->f0x38_64, local_488);
        a1->f0x6e0_64 = *(uint64_u *)local_488;
        v22 = a1->f0x8_32;
    }
    if (v22 != 0x1ffff) {
        v26 = *(ptr_u *)&g_14ab7f648;
        v27 = v22 & 0x1ffff;
        v28 = *(uint32_u *)(v26->f0x28_64 + ((uint64_t)v27 << 2));
        if ((v22 ^ v28) <= 0x1ffff) {
            v29 = v26->f0x30_32;
            if ((v28 & v29) == v29) {
                v30 = (void *)v26->f0x0_64;
                if (v30 != NULL) {
                    v31 = v30 + v27 * v26->f0x8_32;
                    v32 = *(uint32_u *)(v31 + 72);
                    if (v32 != 0) {
                        v33 = 0;
                        for (;;) {
                            v34 = *(uint32_u *)(v31 + (v33 << 2) + 40);
                            if ((v34 & 0x3f8000) == 0x148000) break;
                            v33 = v33 + 1;
                            if (v32 == v33) goto L_b6;
                        }
                        v35 = *(ptr_u *)&g_14ab7f7d8;
                        v36 = v34 & 0x7fff;
                        v37 = (void *)v35->f0x0_64;
                        if (((v37 == NULL) | ((~*(uint32_u *)(v35->f0x28_64 + ((uint64_t)v36 << 2)) & v35->f0x30_32) != 0)) == 0) {
                            if ((uint8_t)sub_144ee2f70(*(uint64_u *)(v37 + v36 * v35->f0x8_32), (void *)a1 + 1744) != 0) goto L_b26;
                        }
                    }
                }
            }
        }
    }
L_b6:
    *(v256_u *)local_488 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_488[32] = *(uint128_t *)v2;
    *(uint64_u *)&local_488[48] = 0;
    *(uint8_t *)&local_488[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v38 = *(uint64_u *)&g_14ab775f8;
    *(uint32_u *)&local_488[88] = 109;
    *(uint128_u *)&local_488[72] = 0;
    *(uint128_u *)&local_488[60] = 0;
    *(uint32_u *)&local_488[80] = 0x4000000;
    *(uint32_u *)&local_488[92] = 2;
    *(uint64_u *)&local_488[96] = v38;
    v39 = (struct s_140280040_35 *)sub_1452afc90(local_488);
    if (v39 == NULL) {
        v40 = 0;
    } else {
        v40 = v39->f0x14_32;
    }
    a1->f0x6d8_32 = v40;
    *(v256_u *)local_268 = v256(0, 0, 0, 0);
    *(uint128_t *)&local_268[32] = *(uint128_t *)v2;
    *(uint64_u *)&local_268[48] = 0;
    *(uint8_t *)&local_268[56] = 0;
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v41 = *(uint64_u *)&g_14ab77640;
    *(uint32_u *)&local_268[88] = 109;
    *(uint128_u *)&local_268[60] = 0;
    *(uint64_u *)&local_268[76] = 0;
    *(uint32_u *)&local_268[84] = 1;
    *(uint32_u *)&local_268[92] = 2;
    *(uint64_u *)&local_268[96] = v41;
    v42 = (struct s_140280040_38 *)sub_1452afc90(local_268);
    if (v42 == NULL) {
        v43 = 0;
    } else {
        v43 = v42->f0x14_32;
    }
    a1->f0x6d0_32 = v43;
    local_498 = *(uint128_t *)v2;
    v44 = (struct s_140280040_39 *)sub_141702a90(&local_498, 0);
    if (v44 == NULL) {
        v45 = 0;
    } else {
        v45 = v44->f0x14_32;
    }
    a1->f0x6d4_32 = v45;
L_b26:
    sub_1430fe7f0(a1, a2);
    v46 = (struct s_140280040_40 *)sub_1455b9690(a1->f0x648_32);
    if (v46 == NULL) {
        v47 = 0;
        v48 = 0;
    } else if ((uint8_t)sub_14013d6d0(v46->f0x8_32) != 0) {
        v47 = 0;
        v48 = 0;
    } else {
        v48 = (uint32_t)sub_1430fec10(v46->f0x0_32, v46->f0x4_32);
        v47 = 1;
    }
    if ((a1->f0x14_8 & 0x40) == 0) {
        v49 = *(ptr_u *)&g_14a4a14c8;
        v50 = (void *)a1 + 1600;
        sub_1401e0070(v49, v50, 0, 0);
        v51 = *(uint128_t *)v2;
        sub_1401dfc40(v49, v50, v51, a1->f0x594_32, (uint32_t)(v51 >> 64), 0);
    }
    v52 = *(ptr_u *)&g_1498d79f0;
    if (v52 == NULL) {
        if ((uint8_t)v47 != 0) {
            sub_1409ea8b0(a1, v48, 150, 1);
            sub_1409ea8b0(a1, v48, 150, 1);
        }
        if ((uint8_t)sub_1430fec50(a1) == 0) {
            sub_144f1f5f0(a1);
            if ((uint8_t)v47 == 0) {
                if ((uint8_t)sub_144f56510(a1) != 0) {
                    a1->f0x13_8 = a1->f0x13_8 | 2;
                }
            }
        }
    } else {
        a1->f0x728_64 = (uint64_t)v52;
        if ((v1 & 1) == 0) {
            if ((((a1->f0x12_8 & 2) >> 1) | (uint8_t)v47) == 0) {
                if ((uint8_t)sub_144f56510(a1) != 0) {
                    a1->f0x13_8 = a1->f0x13_8 | 2;
                    goto L_b46;
                }
            }
            *(v256_u *)local_488 = v256(0, 0, 0, 0);
            *(v256_u *)&local_488[32] = v256(0, 0, 0, 0);
            *(uint32_u *)local_488 = 0x3f800000;
            *(uint32_u *)&local_488[20] = 0x3f800000;
            *(uint32_u *)&local_488[40] = 0x3f800000;
            if ((uint8_t)sub_144f8cbc0(a1, 0, local_488) == 0) {
                sub_140450c60(v52, 512);
            }
        } else {
            sub_1430fec30(a1, 0x2000000, (uint8_t)((v52->f0x14_32 & 8) >> 3));
            sub_1430fec30(a1, 0x20000, (uint8_t)((v52->f0x14_32 & 4) >> 2));
        }
    L_b46:
        sub_144f1f5f0(a1);
        if ((~v52->f0x30_32 & 0x3fffff) != 0) {
            v53 = v52->f0x54_32;
            v54 = (void *)a1 + 328;
            local_4e0 = v47;
            local_4dc = v48;
            a1->f0x1d0_32 = v53;
            sub_1452aeef0(v54, v52->f0x30_32);
            a1->f0x1c8_32 = v52->f0x50_32;
            a1->f0x1cc_32 = v52->f0x58_32;
            sub_145288b90(v54, (void *)v52 + 96);
            v55 = (struct s_140280040_42 *)v52->f0x48_64;
            local_4d8 = (uint64_t)v52;
            if (v55 != NULL) {
                sub_1404a0820(v54, v55->f0x0_32);
                a1->f0x250_64 = v55->f0xc_64;
                sub_145288b90((void *)a1 + 472, (void *)v55 + 144);
                v56 = v55->f0x84_32;
                if (((v56 == 0) | (v56 != v55->f0x74_32)) == 0) {
                    local_4e8 = (uint64_t)&a1->f0x2cc_32;
                    local_4f0 = (uint64_t)&a1->f0x2bc_32;
                    local_4d0 = (uint64_t)&a1->f0x288_32;
                    v57 = 0;
                    v58 = 0;
                    v59 = 0;
                    do {
                        v60 = v55->f0x78_64 + v57;
                        v61 = *(uint32_u *)v60;
                        v62 = *(uint32_u *)(v60 + 4);
                        v63 = *(uint16_u *)(v60 + 8);
                        v64 = *(uint32_u *)(v60 + 104);
                        v65 = *(uint64_u *)(v60 + 12);
                        v66 = *(uint32_u *)(v55->f0x88_64 + (v58 << 3) + 4);
                        if (v66 == 1) {
                            a1->f0x2d8_32 = a1->f0x2d8_32 + 1;
                            local_4fc = v64;
                            local_4f8 = v61;
                            local_4f4 = v62;
                            v67 = a1->f0x2cc_32;
                            if (v67 != a1->f0x2c8_32) {
                                v68 = v67;
                                v69 = (void *)a1->f0x2d0_64;
                            } else {
                                v70 = (v67 < 2 ? 1 : v67 >> 1) + v67;
                                v69 = (void *)sub_144d9c140(4, ((uint64_t)v70 << 3) + ((uint64_t)v70 << 4));
                                v71 = *(uint32_u *)local_4e8;
                                if (v71 != 0) {
                                    v72 = (void *)a1->f0x2d0_64;
                                    local_508 = (uint64_t)v69;
                                    memcpy(v69, v72, ((uint64_t)v71 << 3) + ((uint64_t)v71 << 4));
                                    v69 = (void *)local_508;
                                }
                                v73 = a1->f0x2d0_64;
                                if (v73 != 0) {
                                    local_508 = (uint64_t)v69;
                                    sub_144d9c130(v73);
                                    v69 = (void *)local_508;
                                }
                                a1->f0x2d0_64 = (uint64_t)v69;
                                a1->f0x2c8_32 = v70;
                                v68 = a1->f0x2cc_32;
                            }
                            v74 = (void *)local_4e8;
                        } else {
                            if (v66 != 0) goto L_b78;
                            a1->f0x2d8_32 = a1->f0x2d8_32 + 1;
                            local_4fc = v64;
                            local_4f8 = v61;
                            local_4f4 = v62;
                            v75 = a1->f0x2bc_32;
                            if (v75 != a1->f0x2b8_32) {
                                v68 = v75;
                                v74 = (void *)local_4f0;
                                v69 = (void *)a1->f0x2c0_64;
                            } else {
                                v76 = (v75 < 2 ? 1 : v75 >> 1) + v75;
                                v69 = (void *)sub_144d9c140(4, ((uint64_t)v76 << 3) + ((uint64_t)v76 << 4));
                                v77 = *(uint32_u *)local_4f0;
                                if (v77 != 0) {
                                    v78 = (void *)a1->f0x2c0_64;
                                    local_508 = (uint64_t)v69;
                                    memcpy(v69, v78, ((uint64_t)v77 << 3) + ((uint64_t)v77 << 4));
                                    v69 = (void *)local_508;
                                }
                                v79 = a1->f0x2c0_64;
                                if (v79 != 0) {
                                    local_508 = (uint64_t)v69;
                                    sub_144d9c130(v79);
                                    v69 = (void *)local_508;
                                }
                                a1->f0x2c0_64 = (uint64_t)v69;
                                a1->f0x2b8_32 = v76;
                                v68 = a1->f0x2bc_32;
                                v74 = (void *)local_4f0;
                            }
                        }
                        v80 = local_4fc;
                        *(uint32_u *)v74 = v68 + 1;
                        v81 = v69 + (uint64_t)(uint32_t)v68 * 24;
                        *(uint32_u *)v81 = local_4f8;
                        v82 = local_4f4;
                        *(uint32_u *)(v81 + 4) = v63 | ((uint32_t)v65 << 16);
                        *(uint32_u *)(v81 + 8) = v80;
                        *(uint64_u *)(v81 + 12) = v65;
                        *(uint32_u *)(v81 + 20) = v82;
                    L_b78:
                        v83 = a1->f0x28c_32;
                        v84 = (void *)(v55->f0x110_64 + v59);
                        if (v83 != a1->f0x288_32) {
                            v85 = v83;
                        } else {
                            sub_140453a40(local_4d0, (v83 < 2 ? 1 : v83 >> 1) + v83);
                            v85 = a1->f0x28c_32;
                        }
                        v86 = (void *)a1->f0x290_64;
                        a1->f0x28c_32 = v85 + 1;
                        if (v86 != NULL) {
                            sub_1404539e0(v86 + (uint64_t)(uint32_t)v85 * 120, v84);
                        }
                        v58 = v58 + 1;
                        v57 = v57 + 108;
                        v59 = v59 + 120;
                    } while (v58 < v55->f0x74_32);
                }
            }
            v48 = local_4dc;
            v47 = local_4e0;
            a1->f0x30_32 = a1->f0x2b0_32;
            a1->f0x40_32 = *(uint32_u *)(local_4d8 + 92);
        }
        a1->f0x29c_32 = 0x3fffff;
        if ((uint8_t)v47 == 0) {
            if ((~a1->f0x2b0_32 & 0x3fffff) != 0) {
                sub_1430fec30(a1, 1, 1);
            }
        } else {
            sub_1409ea8b0(a1, v48, 150, 1);
            sub_140091ad0(a1);
            sub_1409ea8b0(a1, v48, 150, 1);
        }
    }
    v87 = a1->f0x10_64;
    if ((v87 >> 25) & 1) {
        sub_1409ea8b0(a1, 0xffffffff, 150, 1);
        v87 = a1->f0x10_64;
    }
    if ((v87 & 0x4000000000) != 0) {
        return;
    }
    if (((uint8_t)v87 & 2) != 0) {
        sub_1409ea8b0(a1, 0, 500, 1);
        v87 = a1->f0x10_64;
    }
    if (((uint8_t)v87 & 0x10) == 0) {
        v88 = *(uint32_u *)&g_14a4a1464;
        v89 = a1->f0x648_32;
        v90 = *(ptr_u *)&g_14a4a1468;
        *(uint32_u *)&g_14a4a1464 = v88 + 1;
        *(uint32_u *)(v90 + ((uint64_t)v88 << 2)) = v89;
    }
    return;
}
