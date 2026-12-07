#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141bc1f30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/task/ai_14005c700.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/network/network_1400f9c40.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/vfx/vfx_14041ba40.h"
#include "americas/src/sub_story/game/peds/peds_14047d470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/control/control_14060c7d0.h"
#include "americas/src/sub_story/game/task/ai_14068e110.h"
#include "americas/src/sub_story/game/script/script_140881770.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/task/ai_14139edb0.h"
#include "americas/src/sub_story/game/system/system_1414a6cf0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151d600.h"
#include "americas/src/sub_story/game/task/ai_141550310.h"
#include "americas/src/sub_story/game/scene/scene_141550660.h"
#include "americas/src/sub_story/game/scene/scene_141550970.h"
#include "americas/src/sub_story/game/task/ai_141550c90.h"
#include "americas/src/sub_story/game/task/ai_141743d70.h"
#include "americas/src/sub_story/game/network/network_1419db7e0.h"
#include "americas/src/sub_story/game/network/network_141bc27e0.h"
#include "americas/src/sub_story/game/task/ai_143b7e0b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/camera/camera_144f39a00.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_1451b9ca0.h"
#include "americas/src/sub_story/game/task/ai_145311e80.h"
#include "americas/src/sub_story/game/scene/scene_14534bdb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/streaming/streaming_1458ab5e0.h"
#include "americas/src/sub_story/game/physics/physics_145da3d90.h"

void sub_141bc1f30(struct class_14652e0f0 *a1, struct s_141bc1f30_1 *a2)
{
    uint32_t v1, v3, v7, v9, v10, v13, v15, v22, v25, v65;
    struct s_141bc1f30_32 *v2;
    struct s_14534beb0_0 *v4;
    void *v5, *v11, *v21, *v26, *v27, *v35, *v38, *v41, *v44, *v47, *v50, *v53, *v56, *v59, *v63;
    struct s_14534beb0_0 *v6, *v62;
    struct s_141bc1f30_33 *v8;
    uint64_t v12, v19, v20, v23, v24, v30, v31, v32, v61, v66, v67, v68;
    struct s_141bc1f30_34 *v14;
    uint16_t v16, v29, v34, v37, v40, v43, v46, v49, v52, v55, v58;
    struct s_141bc1f30_35 *v17;
    uint8_t v18;
    struct s_141bc1f30_37 *v28;
    struct s_14542dfb0_0 *v33;
    struct s_14542dfb0_0 *v36;
    struct s_14542dfb0_0 *v39;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v45;
    struct s_14542dfb0_0 *v48;
    struct s_14542dfb0_0 *v51;
    struct s_14542dfb0_0 *v54;
    struct s_14542dfb0_0 *v57;
    struct s_141bc1f30_36 *v60;
    struct s_1414a6cf0_3 *v64;
    uint128_t local_a8;
    uint128_t local_98;
    uint8_t local_88;

    v1 = a1->f0x3d8_32;
    if (v1 != 0x1ffff) {
        v2 = *(ptr_u *)&g_14abb6918;
        v3 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if ((~v3 & v2->f0x30_32) == 0) {
            if ((v3 & 0x7fe0000) == (v1 & 0xfffe0000)) {
                if (v2->f0x0_64 != 0) {
                    v4 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
                    if (__builtin_expect(!!(v4 != NULL), 0)) {
                        if (sub_1401eddf0(v4) != 0) goto L_b6;
                    }
                    sub_141550660(a1, sub_144f3a220(v1));
                }
            }
        }
    }
L_b6:
    v5 = (void *)a1 + 1024;
    if ((uint8_t)sub_145311e80(v5) != 0) {
        v6 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        if (v6 != NULL) {
            if (sub_14534beb0(v6) == 0) {
                sub_141550c90(a1, v5);
            }
        } else {
            sub_141550c90(a1, v5);
        }
    }
    v7 = a1->f0x458_32;
    if (v7 != 0x1ffff) {
        v8 = *(ptr_u *)&g_14abb6918;
        v9 = v7 & 0x1ffff;
        v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
        if ((~v10 & v8->f0x30_32) == 0) {
            if ((v10 & 0x7fe0000) == (v7 & 0xfffe0000)) {
                v11 = (void *)v8->f0x0_64;
                if (v11 != NULL) {
                    v12 = v9 * v8->f0x8_32;
                    if (sub_14151de50(a1) == 0) {
                        sub_141550970(a1, v11 + v12);
                    }
                }
            }
        }
    }
    v13 = a2->f0x9c_32;
    v14 = (struct s_141bc1f30_34 *)sub_144fdf400(v13);
    if (v14 == NULL) {
        v15 = v13;
    } else {
        v16 = atomic_or16((uint64_t)&v14->f0x14_16, 8);
        v15 = a2->f0x9c_32;
    }
    v17 = (struct s_141bc1f30_35 *)sub_144f01400(v15);
    if (v17 != NULL) {
        v18 = atomic_or8((uint64_t)&v17->f0x3280_8, 1);
    }
    local_a8 = *(uint128_t *)((void *)a2 + 112);
    sub_144dc3790(&local_a8, &local_88);
    sub_1451b9ca0((void *)a1 + 1376, &local_88);
    a1->f0x5d4_32 = (uint32_t)as_u128(atan2f(a2->f0x44_32, a2->f0x54_32));
    if (__builtin_expect(!!((~a2->f0xa4_32 & 0x7ffe) == 0), 0)) {
        v19 = a1->f0x820_64;
        if ((v19 >> 11) & 1) {
            v20 = 0;
            v21 = (void *)a1 + 2080;
            v19 = (v19 & 0xfffffffffffff7ff) | v20;
            *(uint64_u *)v21 = v19;
        } else {
            v21 = (void *)a1 + 2080;
        }
    } else {
        v22 = a2->f0xa0_32;
        v23 = sub_144d9d7a0((uint16_t)v22, v22 >> 16);
        v19 = a1->f0x820_64;
        if (__builtin_expect(!!((uint8_t)v23 != (uint8_t)(((uint32_t)v19 >> 11) & 1)), 0)) {
            v24 = (uint32_t)(uint8_t)v23 << 11;
            v21 = (void *)a1 + 2080;
            v19 = (v19 & 0xfffffffffffff7ff) | v24;
            *(uint64_u *)v21 = v19;
        } else {
            v21 = (void *)a1 + 2080;
        }
    }
    v25 = a1->f0x838_32 & 0x800000;
    if ((uint8_t)(v25 >> 23) != (uint8_t)(((uint32_t)v19 >> 12) & 1)) {
        *(uint64_u *)v21 = (v25 >> 11) | (v19 & 0xffffffffffffefff);
    }
    v26 = (void *)a1 + 816;
    v27 = (void *)a1 + 256;
    if (__builtin_expect(!!(a1->f0x348_64 != 0), 0)) {
        v28 = (struct s_141bc1f30_37 *)sub_1453b9a20(v26);
        if (v28 != NULL) {
            v29 = a1->f0x340_16;
            if (v29 != 0) {
                v30 = 0;
                do {
                    sub_1453b5fd0(v28->f0x1790_32, v28->f0x1798_64, *(uint32_u *)(a1->f0x338_64 + (v30 << 2)), a1->f0x348_64);
                    v30 = v30 + 1;
                } while (v29 != v30);
            }
        }
    }
    a1->f0x340_16 = 0;
    a1->f0x350_64 = (uint64_t)a2;
    a1->f0x348_64 = (uint64_t)v27;
    if (a1->f0x342_16 <= 8) {
        v31 = a1->f0x338_64;
        v32 = sub_144d9c140(4, 36);
        if (__builtin_expect(!!(v31 != 0), 0)) {
            sub_144d9c130(v31);
        }
        a1->f0x342_16 = 9;
        a1->f0x338_64 = v32;
        if (a1->f0x348_64 == 0) goto L_141bc2467;
    }
    v33 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
    if (v33 != NULL) {
        v35 = (void *)a1->f0x338_64;
        v34 = a1->f0x340_16;
        a1->f0x340_16 = v34 + 1;
        *(uint32_u *)(v35 + ((uint64_t)v34 << 2)) = 259;
        sub_1453b9a10(v33, 259, a1->f0x348_64);
    }
    if (a1->f0x348_64 != 0) {
        v36 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
        if (v36 != NULL) {
            v38 = (void *)a1->f0x338_64;
            v37 = a1->f0x340_16;
            a1->f0x340_16 = v37 + 1;
            *(uint32_u *)(v38 + ((uint64_t)v37 << 2)) = 260;
            sub_1453b9a10(v36, 260, a1->f0x348_64);
        }
        if (a1->f0x348_64 != 0) {
            v39 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
            if (v39 != NULL) {
                v41 = (void *)a1->f0x338_64;
                v40 = a1->f0x340_16;
                a1->f0x340_16 = v40 + 1;
                *(uint32_u *)(v41 + ((uint64_t)v40 << 2)) = 160;
                sub_1453b9a10(v39, 160, a1->f0x348_64);
            }
            if (a1->f0x348_64 != 0) {
                v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
                if (v42 != NULL) {
                    v44 = (void *)a1->f0x338_64;
                    v43 = a1->f0x340_16;
                    a1->f0x340_16 = v43 + 1;
                    *(uint32_u *)(v44 + ((uint64_t)v43 << 2)) = 40;
                    sub_1453b9a10(v42, 40, a1->f0x348_64);
                }
                if (a1->f0x348_64 != 0) {
                    v45 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
                    if (v45 != NULL) {
                        v47 = (void *)a1->f0x338_64;
                        v46 = a1->f0x340_16;
                        a1->f0x340_16 = v46 + 1;
                        *(uint32_u *)(v47 + ((uint64_t)v46 << 2)) = 24;
                        sub_1453b9a10(v45, 24, a1->f0x348_64);
                    }
                    if (a1->f0x348_64 != 0) {
                        v48 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
                        if (v48 != NULL) {
                            v50 = (void *)a1->f0x338_64;
                            v49 = a1->f0x340_16;
                            a1->f0x340_16 = v49 + 1;
                            *(uint32_u *)(v50 + ((uint64_t)v49 << 2)) = 114;
                            sub_1453b9a10(v48, 114, a1->f0x348_64);
                        }
                        if (a1->f0x348_64 != 0) {
                            v51 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
                            if (v51 != NULL) {
                                v53 = (void *)a1->f0x338_64;
                                v52 = a1->f0x340_16;
                                a1->f0x340_16 = v52 + 1;
                                *(uint32_u *)(v53 + ((uint64_t)v52 << 2)) = 161;
                                sub_1453b9a10(v51, 161, a1->f0x348_64);
                            }
                            if (a1->f0x348_64 != 0) {
                                v54 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
                                if (v54 != NULL) {
                                    v56 = (void *)a1->f0x338_64;
                                    v55 = a1->f0x340_16;
                                    a1->f0x340_16 = v55 + 1;
                                    *(uint32_u *)(v56 + ((uint64_t)v55 << 2)) = 548;
                                    sub_1453b9a10(v54, 548, a1->f0x348_64);
                                }
                                if (a1->f0x348_64 != 0) {
                                    v57 = (struct s_14542dfb0_0 *)sub_1453b9a20(v26);
                                    if (v57 != NULL) {
                                        v59 = (void *)a1->f0x338_64;
                                        v58 = a1->f0x340_16;
                                        a1->f0x340_16 = v58 + 1;
                                        *(uint32_u *)(v59 + ((uint64_t)v58 << 2)) = 697;
                                        sub_1453b9a10(v57, 697, a1->f0x348_64);
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    }
L_141bc2467:
    sub_1419dbc70(a1, a2);
    sub_141bc2720(a1);
    sub_141bc27e0(a1);
    v60 = (struct s_141bc1f30_36 *)sub_141550310(a1->f0x880_32);
    v61 = sub_144f3aef0(a2->f0x9c_32);
    if (v61 != 0) {
        v62 = (struct s_14534beb0_0 *)a1->f0x3e0_64;
        v63 = (void *)(v61 + 1232);
        if (__builtin_expect(!!(v62 != NULL), 0)) {
            v64 = (struct s_1414a6cf0_3 *)sub_14534beb0(v62);
        } else {
            v64 = NULL;
        }
        sub_1414a6cf0(v63, 92, *(uint32_u *)&g_14abbef40, v64, 0xffffffff);
        if (__builtin_expect(!!(v60 != NULL && v60->f0x39_8 == 1), 0)) {
            v65 = (uint32_t)sub_14068e110(v63, 93);
            v66 = sub_14041ba40(v63, 93, *(uint32_u *)&g_14abbef40);
            if (v65 != 0 && (uint32_t)v66 <= 0xea60) {
                v67 = *(uint64_u *)v21;
                if (!((v67 >> 25) & 1)) {
                    *(uint64_u *)v21 = v67 | 0x2000000;
                }
            }
        }
    }
    local_88 = 0;
    sub_14047d840((void *)a1 + 2288, &local_88, 0xadd6749b, a2);
    local_88 = 1;
    sub_1408819c0(a2, 0x2fc0b33, &local_88, (__clobbered_r9 & 0xffffffffffff0000) | 0x8000);
    if (__builtin_expect(!!((uint8_t)sub_141bc26c0(a1) != 0), 0)) {
        local_98 = *(uint128_t *)((void *)a1 + 1280);
        sub_14060d1c0(&local_88, &local_98);
        sub_1458ab5e0(a1, &local_88, 0);
    }
    v68 = *(uint64_u *)v21;
    if (!((v68 >> 32) & 1)) {
        *(uint64_u *)v21 = v68 | 0x100000000;
    }
    return;
}

int8_t sub_141bc26c0(struct class_14652e0f0 *a1)
{
    struct s_141bc26c0_32 *v1;
    uint16_t v2;

    v1 = (struct s_141bc26c0_32 *)sub_141550310(a1->f0x880_32);
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    if (v1->f0x38_8 == 1) {
        if ((a1->f0x824_8 & 1) == 0) {
            if ((~(uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)((void *)a1 + 1280))) & 7) != 0) {
                v2 = a1->f0xd2_16;
                return ((uint32_t)v2 & 0x1fc) == 0;
            }
        }
    }
    return 0;
}

void sub_141bc2720(struct class_14652e0f0 *a1)
{
    struct s_14534beb0_0 *v1;
    struct s_141bc2720_32 *v2;
    uint32_t v3;
    struct s_144f02e30_0 *v4;
    uint8_t local_48[16];
    uint8_t local_38[32];

    v1 = (struct s_14534beb0_0 *)a1->f0x3c0_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return;
    }
    if (sub_1401eddf0(v1) == 0) {
        return;
    }
    v2 = (struct s_141bc2720_32 *)a1->f0x10_64;
    v3 = v2->f0x9c_32;
    v4 = (struct s_144f02e30_0 *)sub_144f02de0(v3);
    if ((a1->f0x821_8 & 0x10) == 0) {
        if (((v4 == NULL) | (uint8_t)sub_145da3d90(v3)) == 0) {
            if (sub_144f02e30(v4, 0) != 0) {
                a1->f0x9cc_8 = 1;
                a1->f0xdc_8 = a1->f0xdc_8 + 1;
                *(ptr_u *)local_48 = a1;
                *(ptr_u *)&local_48[8] = v2;
                *(ptr_u *)local_38 = local_48;
                *(ptr_u *)&local_38[8] = (void *)sub_143b87390;
                *(ptr_u *)&local_38[16] = (void *)sub_1408d04c0;
                *(ptr_u *)&local_38[24] = (void *)sub_140004380;
                sub_1402e5b80(4, local_38);
            }
        }
    }
    return;
}
