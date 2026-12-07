#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_14308abd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/audio/audio_14003c490.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_14007a980.h"
#include "americas/src/sub_story/game/audio/audio_1400f62e0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/camera/camera_1401ff730.h"
#include "americas/src/sub_story/game/audio/audio_1402769a0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a6520.h"
#include "americas/src/sub_story/game/script/script_1402ad250.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/animation/animation_140551300.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405c9a70.h"
#include "americas/src/sub_story/game/peds/peds_1408a62e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140a087c0.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a96670.h"
#include "americas/src/sub_story/game/network/network_140ac20f0.h"
#include "americas/src/sub_story/game/streaming/streaming_140b1ed80.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb5900.h"
#include "americas/src/sub_story/game/renderer/renderer_140cdd990.h"
#include "americas/src/sub_story/game/network/network_140d34ae0.h"
#include "americas/src/sub_story/game/control/control_140dcdec0.h"
#include "americas/src/sub_story/game/animation/animation_140e143b0.h"
#include "americas/src/sub_story/game/animation/animation_140e75e70.h"
#include "americas/src/sub_story/game/animation/animation_140fccd90.h"
#include "americas/src/sub_story/game/text/text_1410fa2c0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14114da20.h"
#include "americas/src/sub_story/game/control/control_141215d60.h"
#include "americas/src/sub_story/game/network/network_141221af0.h"
#include "americas/src/sub_story/game/scene/scene_141286820.h"
#include "americas/src/sub_story/game/peds/peds_1413124e0.h"
#include "americas/src/sub_story/game/system/system_1413199a0.h"
#include "americas/src/sub_story/game/audio/audio_141347610.h"
#include "americas/src/sub_story/game/streaming/streaming_14149f0f0.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff40.h"
#include "americas/src/sub_story/game/streaming/streaming_14151ff70.h"
#include "americas/src/sub_story/game/weapons/weapons_1417bbfc0.h"
#include "americas/src/sub_story/game/control/control_141a18f20.h"
#include "americas/src/sub_story/game/network/network_141a291e0.h"
#include "americas/src/sub_story/game/network/network_141ca3910.h"
#include "americas/src/sub_story/game/peds/peds_1424aebc0.h"
#include "americas/src/sub_story/game/peds/peds_1424b7950.h"
#include "americas/src/sub_story/game/physics/physics_142fff270.h"
#include "americas/src/sub_story/game/physics/physics_14300d2b0.h"
#include "americas/src/sub_story/game/physics/physics_14300d4e0.h"
#include "americas/src/sub_story/game/streaming/streaming_143065af0.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/streaming/streaming_1430860e0.h"
#include "americas/src/sub_story/game/streaming/streaming_14308a850.h"
#include "americas/src/sub_story/game/animation/animation_1431a6a80.h"
#include "americas/src/sub_story/game/animation/animation_1431a6ad0.h"
#include "americas/src/sub_story/game/animation/animation_1431a6f20.h"
#include "americas/src/sub_story/game/peds/peds_1437e80e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/camera/camera_144d9e2f0.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/system/system_144e3f120.h"
#include "americas/src/sub_story/game/camera/camera_144eda820.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/task/ai_145073ad0.h"
#include "americas/src/sub_story/game/peds/peds_1450a9db0.h"
#include "americas/src/sub_story/game/audio/audio_1450bc930.h"
#include "americas/src/sub_story/game/animation/animation_1452fecb0.h"
#include "americas/src/sub_story/game/peds/peds_14531ddb0.h"
#include "americas/src/sub_story/game/physics/physics_145440e00.h"
#include "americas/src/sub_story/game/physics/physics_145450140.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/task/ai_145712dc0.h"
#include "americas/src/sub_story/game/audio/audio_14573c3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b69020.h"
#include "americas/src/sub_story/game/animation/animation_145b91d30.h"

int32_t sub_14308abd0(struct s_14308abd0_0 *a1, struct s_144d9e2f0_0 *a2)
{
    uint64_t rbp;
    struct s_14308abd0_32 *v1;
    uint64_t v2, v3;
    struct s_1402779c0_0 *v4;
    uint32_t v5;

    v1 = (struct s_14308abd0_32 *)a1->f0x10_64;
    if ((uint8_t)sub_144da28f0(v1->f0x9c_32) == 0) {
        return 0;
    }
    if ((uint8_t)sub_1431a6a80(a2) != 0) {
        v2 = a1->f0x518_64;
        if (!((v2 >> 45) & 1)) {
            a1->f0x518_64 = v2 | 0x200000000000;
        }
        sub_14114f180(a1, v1);
        if (__builtin_expect(!!((uint8_t)sub_145073ad0(1, 1, 0) != 0), 1)) {
            return 0;
        }
        rbp = 0;
    }
    if ((uint8_t)sub_1431a6ad0(a2) != 0) {
        v3 = a1->f0x518_64;
        if ((v3 >> 45) & 1) {
            a1->f0x518_64 = v3 & 0xffffdfffffffffff;
        }
        sub_14114f180(a1, v1);
        if ((a1->f0x2b8_8 & 0x10) != 0) {
            return 0;
        }
    }
    v4 = (struct s_1402779c0_0 *)sub_14531ddb0(v1->f0x9c_32);
    v5 = (rbp & 0xffffffffffffff00) | 1;
    if (v4 == NULL) {
        return v5;
    }
    sub_1402779c0(v4, 7, 0);
    return v5;
}

void sub_14308acb0(struct s_140cdd9b0_0 *a1)
{
    sub_140cdd990(a1, 0); return;
}

void sub_14308acc0(struct s_14308acc0_0 *a1, uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5)
{
    uint64_t rbp;
    struct s_14308acc0_33 *v1;
    uint32_t v2, v4, v7, v8, v17, v18, v19, v20, v21, v23, v24, v25, v27, v39, v40, v42, v43, v44, v48,
        v50, v51, v54, v55, v59, v66, v68;
    struct s_14308acc0_34 *v3;
    uint64_t v5, v9, v13, v14, v16, v26, v29, v37, v38, v47, v49, v52, v57, v58, v60, v61, v62, v67;
    struct s_14308acc0_46 *v6;
    uint16_t v10, v35;
    struct s_14308acc0_47 *v11;
    struct s_14308acc0_48 *v12;
    void *v15, *v22, *v36, *v45, *v46;
    struct s_14308acc0_36 *v28;
    uint8_t v30, v32, v33, v34, v56, v65;
    struct s_14308acc0_37 *v31;
    struct s_14308acc0_38 *v41;
    struct s_14308acc0_41 *v53;
    struct s_14308acc0_43 *v63;
    struct s_14308acc0_44 *v64;
    uint128_t v69;
    uint32_t local_c0;
    uint8_t local_bc[4];
    uint32_t local_b8;
    uint32_t local_b4;
    uint64_t local_b0;
    uint32_t local_a8;
    uint32_t local_a4;
    uint32_t local_a0;
    uint8_t local_70[48];

    v1 = (struct s_14308acc0_33 *)a1->f0x10_64;
    local_b4 = a2;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        return;
    }
    v2 = a3;
    if ((uint8_t)sub_1424b9b70(v1) != 0) {
        return;
    }
    v3 = (struct s_14308acc0_34 *)sub_140dcee40(v1, a1->f0x2d8_32);
    if (v3 != NULL && (v3->f0x6_8 & 0x20) != 0) {
        return;
    }
    if (__builtin_expect(!!(a3 == 1), 0)) {
        v4 = *(uint32_u *)(a5 + 12);
        v5 = (uint64_t)v4 & 0x1ffff;
        if (v5 != 0x1ffff) {
            v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v4 >> 17) & 0x1f) << 3));
            if (v6 != NULL) {
                v7 = *(uint32_u *)(v6->f0x28_64 + (v5 << 2));
                if (((v7 >> 17) & 0x3ff) == v4 >> 22) {
                    v8 = v6->f0x30_32;
                    if ((v7 & v8) == v8) {
                        v9 = v6->f0x0_64;
                        if (v9 != 0) {
                            v10 = a1->f0x140_16;
                            if (v10 != 0) {
                                v12 = *(ptr_u *)&g_14abbe2e8;
                                v11 = *(ptr_u *)&g_14ab83d70;
                                v13 = (uint32_t)v10 << 2;
                                v14 = v9 + (uint32_t)v5 * v6->f0x8_32;
                                v15 = (void *)a1->f0x138_64;
                                v16 = 0;
                                do {
                                    v17 = *(uint32_u *)(v15 + v16);
                                    if (v17 == 0x1ffff) goto continue_b79;
                                    v18 = v17 & 0x1ffff;
                                    v19 = *(uint32_u *)(v11->f0x28_64 + ((uint64_t)v18 << 2));
                                    v2 = v2;
                                    if ((v17 ^ v19) > 0x1ffff) {
                                        rbp = v19;
                                        goto continue_b79;
                                    }
                                    v20 = v11->f0x30_32;
                                    v21 = v19 & v20;
                                    if (v21 != v20) {
                                        rbp = v21;
                                        goto continue_b79;
                                    }
                                    v22 = (void *)v11->f0x0_64;
                                    if (v22 == NULL) {
                                        rbp = v21;
                                        goto continue_b79;
                                    }
                                    v23 = *(uint32_u *)(v22 + v18 * v11->f0x8_32 + 348);
                                    if (v23 != 0x1ffff) {
                                        v24 = v23 & 0x1ffff;
                                        v25 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)v24 << 2));
                                        if ((~v25 & v12->f0x30_32) != 0) {
                                            rbp = v25;
                                            v26 = 0;
                                        } else {
                                            v27 = v25 & 0x7fe0000;
                                            if (v27 != (v23 & 0xfffe0000)) {
                                                rbp = v27;
                                                v26 = 0;
                                            } else {
                                                v26 = v24 * v12->f0x8_32 + v12->f0x0_64;
                                                rbp = v27;
                                            }
                                        }
                                    } else {
                                        v26 = 0;
                                        rbp = v21;
                                    }
                                    if (v26 == v14) {
                                        return;
                                    }
                                continue_b79:
                                    v16 = v16 + 4;
                                } while (v13 != v16);
                            }
                        }
                    }
                }
            }
        }
    }
    v28 = (struct s_14308acc0_36 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
    v29 = sub_1452fecb0(v28->f0x48_32, 52);
    if (v2 != 5) {
        v30 = v29;
    } else if ((uint8_t)((int8_t (*)(FD_ANYARGS))sub_141315fd0)(local_b4, 52)   == 0) {
        v30 = v29;
    } else if (a1->f0x550_32 != 1) {
        v30 = v29;
    } else {
        v31 = (struct s_14308acc0_37 *)sub_144eda820(v1->f0x9c_32);
        if (v31 == NULL) {
            v30 = v29;
        } else {
            v30 = (uint8_t)v29 | ((v31->f0x14_8 & 0x20) >> 5);
        }
    }
    if (v30 != 0) {
        v32 = 1;
        v33 = 0;
        v34 = 0;
    } else {
        local_b8 = v2;
        v35 = a1->f0x140_16;
        if (v35 == 0) {
            v32 = 0;
            v2 = local_b8;
            v33 = 0;
            v34 = 0;
        } else {
            v36 = (void *)a1->f0x138_64;
            local_b0 = (uint64_t)v28;
            v37 = (uint32_t)v35 << 2;
            *(uint32_u *)local_bc = 0;
            local_c0 = a4;
            v38 = 0;
            v39 = a4;
            for (;;) {
                v40 = *(uint32_u *)(v36 + v38);
                if (v40 == 0x1ffff) goto continue_b14;
                v41 = *(ptr_u *)&g_14ab83d70;
                v42 = v40 & 0x1ffff;
                v43 = *(uint32_u *)(v41->f0x28_64 + ((uint64_t)v42 << 2));
                if ((v40 ^ v43) > 0x1ffff) goto continue_b14;
                v44 = v41->f0x30_32;
                if ((v43 & v44) != v44) goto continue_b14;
                v45 = (void *)v41->f0x0_64;
                if (v45 == NULL) goto continue_b14;
                v46 = v45 + v42 * v41->f0x8_32;
                ((void (*)(FD_ANYARGS))sub_140a96670)(v46, &local_a4,   &v47);
                v48 = local_a4;
                if (v48 == v39) {
                    v49 = (v47 & 0xffffffffffffff00) | 1;
                } else {
                    sub_144f3ef00(local_70, v1);
                    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
                        sub_1455db994();
                    }
                    v50 = local_b4;
                    local_a8 = 0xfffffffe;
                    sub_1405487b0(local_70, &local_a0, v50, &local_a8, 0);
                    v49 = sub_1437e80e0(&local_a0, v48);
                }
                if (__builtin_expect(!!((((uint8_t)v49 ^ 1) | (local_b8 != 0)) == 0 && (a1->f0xd0_32 & 0x1fc0000) == 0x140000), 1)) {
                    v51 = *(uint32_u *)(a5 + 12);
                    v52 = (uint64_t)v51 & 0x1ffff;
                    if (v52 != 0x1ffff) {
                        v53 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v51 >> 17) & 0x1f) << 3));
                        if (v53 != NULL) {
                            v54 = *(uint32_u *)(v53->f0x28_64 + (v52 << 2));
                            if (((v54 >> 17) & 0x3ff) == v51 >> 22) {
                                v55 = v53->f0x30_32;
                                if ((v54 & v55) == v55 && v53->f0x0_64 != 0) goto L_b32;
                            }
                        }
                    }
                    if ((*(uint32_u *)(v46 + 368) | 2) == 7) {
                        v39 = local_c0;
                        goto continue_b14;
                    }
                    sub_14300d4e0(&local_a0, v48);
                    v56 = 1;
                    goto L_b35;
                }
            L_b32:
                if ((uint8_t)v49 == 0) {
                    v39 = local_c0;
                    goto continue_b14;
                }
                sub_14300d4e0(&local_a0, v48);
                if (__builtin_expect(!!(local_b8 != 5), 0)) {
                    v56 = 1;
                } else {
                    v57 = sub_141347610(local_b4);
                    v56 = (uint8_t)v57 ^ 1;
                }
            L_b35:
                v58 = sub_14114fcc0(v46);
                if (__builtin_expect(!!((*(uint8_t *)(a5 + 8) & 8) == 0 && (*(uint8_t *)(v46 + 523) & 1) == 0 && local_a0 != 0), 0)) {
                    v59 = (uint32_t)(uint8_t)v58 + 1;
                    v60 = sub_140fcd130(a1->f0x1e0_64);
                    v61 = sub_145b69020(v1, v59, local_b0, v60);
                    if ((uint8_t)sub_1413199a0((uint32_t)v61, 0, v56, 1) != 0) {
                        v62 = sub_14149f750(v1->f0x9c_32, 0);
                        *(uint32_u *)local_bc = (uint8_t)v62 == 0 ? 1 : (uint32_t)(uint8_t)*(uint32_u *)local_bc;
                    }
                }
                if (__builtin_expect(!!((*(uint8_t *)local_bc & 1) == 0), 0)) {
                    v33 = 1;
                    break;
                }
                v39 = local_c0;
            continue_b14:
                v38 = v38 + 4;
                if (v37 == v38) {
                    v33 = 0;
                    break;
                }
            }
            v28 = (struct s_14308acc0_36 *)local_b0;
            v32 = 0;
            v2 = local_b8;
            v34 = *(uint32_u *)local_bc;
        }
    }
    if ((uint8_t)sub_1452fecb0(v28->f0x48_32, 60) != 0) {
        if ((uint8_t)sub_140d34ae0(a1, 0) == 0) {
            v63 = (struct s_14308acc0_43 *)a1->f0x3f0_64;
            if (v63 == NULL || (v63->f0x3b_8 & 1) == 0) goto L_b51;
            if ((v33 | v32 | ((v28->f0x3f_8 & 0x20) >> 5)) != 0) goto L_b51;
            goto L_b56;
        }
    }
    if (__builtin_expect(!!((v33 | v32) == 1), 1)) {
    L_b51:
        v64 = (struct s_14308acc0_44 *)a5;
        v65 = v32 | (v64->f0x4_32 == 0);
        if (__builtin_expect(!!((v64->f0x8_8 & 0x20) == 0), 0)) {
            v66 = v2 != 1 ? (v2 == 5 ? (uint32_t)23 : 4) : 3;
            if (__builtin_expect(!!(v65 == 0), 0)) {
                sub_145712dc0(a1, v66);
            } else {
                v67 = a1->f0x530_64;
                if (!((v67 >> 30) & 1)) {
                    a1->f0x530_64 = v67 | 0x40000000;
                }
                sub_141a29360(a1, v1->f0x9c_32);
                sub_141a18f20((void *)a1 + 296, v1, 0, 0, 0, v66, 12);
                sub_14573c3b0(a1, v66);
            }
        } else {
            sub_14308a850(a1, 1, v65);
        }
        return;
    }
L_b56:
    if ((v34 & 1) == 0) {
        return;
    }
    v68 = *(uint32_u *)(a5 + 4);
    if (v68 == 2) {
        v69 = 0xbf800000;
    } else {
        if (v68 != 1) {
            if (v68 != 0) {
                return;
            }
            sub_14307f700(a1, 0.3f);
            return;
        }
        v69 = 0x3fc00000;
    }
    sub_14308b350(a1, 0, v69);
    return;
}

uint128_t sub_14308b350(struct s_14308b350_0 *a1, uint32_t a2, uint128_t a3)
{
    uint32_t v1;

    v1 = 2 - (uint32_t)(uint8_t)sub_1408a62e0(a1->f0x550_32);
    return sub_1430846b0(a1, v1, a2, a3);
}

void sub_14308b3a0(struct s_14308b3a0_0 *a1, uint32_t a2)
{
    struct s_144f3efe0_0 *v1;
    uint16_t v2;
    void *v3, *v11;
    uint64_t v4, v5;
    uint32_t v6, v8, v9, v10;
    struct s_14308b3a0_32 *v7;
    uint32_t local_44;

    v1 = (struct s_144f3efe0_0 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = a1->f0x140_16;
    if (v2 == 0) {
        return;
    }
    v3 = (void *)a1->f0x138_64;
    v4 = (uint32_t)v2 << 2;
    v5 = 0;
    do {
        v6 = *(uint32_u *)(v3 + v5);
        if (v6 == 0x1ffff) goto continue_b8;
        v7 = *(ptr_u *)&g_14ab83d70;
        v8 = v6 & 0x1ffff;
        v9 = *(uint32_u *)(v7->f0x28_64 + ((uint64_t)v8 << 2));
        if ((v6 ^ v9) > 0x1ffff) goto continue_b8;
        v10 = v7->f0x30_32;
        if ((v9 & v10) != v10) goto continue_b8;
        v11 = (void *)v7->f0x0_64;
        if (v11 == NULL) goto continue_b8;
        sub_140a96670(v11 + v8 * v7->f0x8_32, &local_44);
        if ((uint8_t)sub_14300d2b0(v1, local_44, a2) != 0) {
            sub_14308a850(a1, 0, 0);
            break;
        }
    continue_b8:
        v5 = v5 + 4;
    } while (v4 != v5);
    return;
}

void sub_14308b470(struct s_14308b470_0 *a1, uint32_t a2, float a3)
{
    int16_t v1;
    struct s_14308b470_32 *v2, *v4;
    uint64_t v3, v5;
    void *v6;
    uint32_t v7;
    struct s_141ca3910_0 *v8;
    float v9;
    uint128_t v10;

    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14308b470_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 == (uint64_t)v2 + ((uint32_t)v1 << 4) || v4->f0x0_32 != a2) {
        return;
    }
    v8 = (struct s_141ca3910_0 *)v4->f0x8_64;
    if (v8 != NULL) {
        if (!(0.0f > a3)) {
            v9 = a3;
        } else {
            ((void (*)(FD_ANYARGS))sub_141ca3910)(v8, a1->f0x10_64, 0,   &v10);
            v9 = as_f32((uint32_t)v10);
        }
        a1->f0x424_f32 = v9;
        a1->f0x408_64 = (uint64_t)v8;
    }
    return;
}

void sub_14308b520(struct s_14308b520_0 *a1)
{
    if (a1 != NULL) {
        a1->f0x5a0_32 = 0x3f000000;
    }
    return;
}

void sub_14308b530(struct s_14308b530_0 *a1, float a2)
{
    a1->f0x464_32 = as_u32(a2);
    return;
}

void sub_14308b540(struct s_14308b540_0 *a1)
{
    struct s_14308b540_32 *v1;
    uint32_t v2;

    v1 = (struct s_14308b540_32 *)a1->f0x408_64;
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x8_32;
    }
    if (a1->f0x928_32 != v2) {
        a1->f0x928_32 = v2;
    }
    return;
}

void sub_14308b570(struct s_14308b570_0 *a1, void *a2)
{
    uint32_t v1, v2, v5, v6;
    struct s_14308b570_32 *v3;
    uint64_t v4;

    v1 = a1->f0x1c0_32;
    if (__builtin_expect(!!(v1 != 0), 0)) {
        v2 = v1;
    } else {
        v3 = (struct s_14308b570_32 *)sub_145440e00(a1->f0x1e0_64, a1->f0x3f0_64);
        if (v3 == NULL) {
            v2 = 0;
        } else {
            v4 = sub_1408a62e0(a1->f0x550_32);
            v5 = v3->f0x60_32;
            v6 = v3->f0x5c_32;
            v2 = (uint8_t)v4 == 0 ? v6 : (v5 == 0 ? v6 : v5);
        }
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_14308b5d0(struct s_14308b5d0_0 *a1)
{
    struct s_14308b5d0_32 *v1;
    uint32_t v2, v7, v12;
    struct s_141286820_0 *v3;
    struct s_14308b5d0_33 *v4;
    struct s_14308b5d0_34 *v5;
    uint64_t v6, v11, v13, v14, v15;
    struct s_14308b5d0_36 *v8;
    uint16_t v9;
    void *v10;
    uint32_t local_24;

    v1 = (struct s_14308b5d0_32 *)a1->f0x10_64;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_141286820_0 *)sub_1450bcca0(v2);
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_14308b5d0_33 *)sub_1450ab0f0(v2);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_14308b5d0_34 *)v4->f0x18_64;
    if (v5 == NULL) {
        return;
    }
    v6 = sub_140a09c10(a1);
    if ((uint32_t)v6 == 0) {
        sub_1424b13b0(&local_24, v1->f0x20_64, v1->f0x9c_32, v5->f0xc_32, v5->f0x10_64, a1->f0x3f0_64);
        v7 = local_24;
        if (v7 == 0) {
            return;
        }
        v6 = v7;
    }
    v8 = (struct s_14308b5d0_36 *)sub_140b1ed80(*(uint64_u *)(*(uint64_u *)&g_149df78e0 + 3200), (uint32_t)v6);
    if (v8 == NULL) {
        return;
    }
    v9 = v8->f0x38_16;
    if (v9 == 0) {
        return;
    }
    v10 = (void *)v8->f0x30_64;
    v11 = 0;
    for (;;) {
        if (*(uint32_u *)(v10 + (v11 << 3)) == 0x5850f3c4) {
            v12 = 0xf27cedb6;
            break;
        }
        v11 = v11 + 1;
        if (v9 == v11) {
            v13 = 0;
            while (*(uint32_u *)(v10 + (v13 << 3)) != 0x85b9c516) {
                v13 = v13 + 1;
                if (v9 == v13) {
                    return;
                }
            }
            v12 = 0x42d7ea2e;
            break;
        }
    }
    if ((uint8_t)sub_144e3f230(a1->f0x238_32, *(uint32_u *)&g_14abbef40) == 0) {
        sub_141286820(v3, v12, 1, 0);
        v14 = *(uint64_u *)&g_146df5b88;
        v15 = (uint64_t)(uint32_t)v14 * 0x5cdcfaa7 + (v14 >> 32);
        *(uint64_u *)&g_146df5b88 = v15;
        a1->f0x238_32 = *(uint32_u *)&g_14abbef40 + (uint64_t)f32_to_i32_trunc((float)(int32_t)((uint32_t)v15 & 0x7fff) * 0.30517578f) + 0x3a98;
    }
    return;
}

int8_t sub_14308b750(struct s_14308b750_0 *a1, uint32_t a2, uint8_t a3)
{
    void *v1, *v3, *v8;
    uint32_t v2;
    uint64_t v4;
    float v5, v7;
    bool v6;
    uint8_t v9, v12;
    struct s_140a60480_0 *v10;
    uint128_t v11;

    if (a2 == 0) {
        return 0;
    }
    v1 = (void *)a1->f0xa78_64;
    v2 = a1->f0xa74_32;
    if (v2 == 0) {
        v3 = v1;
    } else {
        v3 = v1;
        v4 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        for (;;) {
            if (*(uint32_u *)v3 != a2) goto continue_14308b7a0;
            v5 = *(float_u *)(v3 + 4);
            v6 = f32_unordered(v5, 0.0f);
            if (f32_lessgreater(v5, 0.0f) || v6) goto continue_14308b7a0;
            v7 = *(float_u *)(v3 + 8);
            if (v7 == 0.0f) break;
        continue_14308b7a0:
            if (v4 == 12) {
                return 0;
            }
            v3 = v3 + 12;
            v4 = v4 - 12;
        }
    }
    v8 = v1 + (uint64_t)v2 * 12;
    v9 = v3 != v8;
    if (__builtin_expect(!!((a3 & v9) != 1), 1)) {
        return v9;
    }
    v10 = (struct s_140a60480_0 *)sub_14151ff70(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v10 != NULL) {
        ((struct s_14151ff40_16 * (*)(FD_ANYARGS))sub_14151ff40)(v10,   &v11);
        if (as_f32((uint32_t)v11) >= *(float_u *)(v3 + 4)) {
            v12 = 1;
            if (*(float_u *)(v3 + 8) >= as_f32((uint32_t)v11)) {
                return v12;
            }
        }
    }
    return 0;
}

uint64_t sub_14308b800(struct s_14308b800_0 *a1, uint32_t a2, float a3, float a4)
{
    void *v1, *v5, *v13;
    uint32_t v2, v10, v11;
    uint64_t v3, v4, v9, v12;
    float v6, v8;
    bool v7;

    v1 = (void *)a1->f0xa78_64;
    v2 = a1->f0xa74_32;
    if (v2 != 0) {
        v3 = ((uint64_t)v2 << 2) + ((uint64_t)v2 << 3);
        v4 = 0;
        do {
            v5 = v1 + v4;
            if (*(uint32_u *)v5 != a2) goto continue_b7;
            v6 = *(float_u *)(v5 + 4);
            v7 = f32_unordered(v6, a3);
            if (f32_lessgreater(v6, a3) || v7) goto continue_b7;
            v8 = *(float_u *)(v5 + 8);
            if (v8 == a4) {
                return v2;
            }
        continue_b7:
            v4 = v4 + 12;
        } while (v3 != v4);
    }
    if (v2 != a1->f0xa70_32) {
        v9 = v2;
    } else {
        v10 = (v2 > 1 ? v2 >> 1 : 1) + v2;
        v1 = (void *)sub_144d9c140(4, ((uint64_t)v10 << 2) + ((uint64_t)v10 << 3));
        v11 = a1->f0xa74_32;
        if (v11 != 0) {
            memcpy(v1, a1->f0xa78_64, ((uint64_t)v11 << 2) + ((uint64_t)v11 << 3));
        }
        v12 = a1->f0xa78_64;
        if (v12 != 0) {
            sub_144d9c130(v12);
        }
        a1->f0xa78_64 = (uint64_t)v1;
        a1->f0xa70_32 = v10;
        v9 = a1->f0xa74_32;
    }
    a1->f0xa74_32 = (uint32_t)v9 + 1;
    v13 = v1 + v9 * 12;
    *(uint32_u *)v13 = a2;
    *(float_u *)(v13 + 4) = a3;
    *(float_u *)(v13 + 8) = a4;
    return v9 * 3;
}

void sub_14308b920(void *a1, uint32_t a2, struct s_1402a6520_1 *a3)
{
    struct s_1417bbfc0_0 *v1;
    struct s_14308b920_32 *v2;

    v1 = (struct s_1417bbfc0_0 *)sub_140e14650(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_14308b920_32 *)sub_140a09cc0(a1, a2);
        if (v2 != NULL && (v2->f0xb4_32 & 0x3e) == 50) {
            sub_1417bbfc0(v1, 1);
            sub_141215fe0(v2, 5);
            sub_140cb5900(v2, 0, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xe0_64 != 0), 0, 0, 0);
            sub_1402a6520(v2, a3, 2); return;
        }
    }
    return;
}

void sub_14308b9d0(struct s_14308ba80_0 *a1, uint16_t a2, struct s_1402a6520_1 *a3)
{
    struct s_1417bbfc0_0 *v1;
    struct s_14308b9d0_32 *v2;

    v1 = (struct s_1417bbfc0_0 *)sub_14308ba80(a1, a2);
    if (v1 != NULL) {
        v2 = (struct s_14308b9d0_32 *)sub_14308bae0(a1, a2);
        if (v2 != NULL && (v2->f0xb4_32 & 0x3e) == 50) {
            sub_1417bbfc0(v1, 1);
            sub_141215fe0(v2, 5);
            sub_140cb5900(v2, 0, (__clobbered_r8 & 0xffffffffffffff00) | (uint8_t)(v2->f0xe0_64 != 0), 0, 0, 0);
            sub_1402a6520(v2, a3, 2); return;
        }
    }
    return;
}

void *sub_14308ba80(struct s_14308ba80_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5;
    struct s_14308ba80_32 *v2;
    void *v6;

    if (__builtin_expect(!!(a2 < 2), 1)) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab83d70;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff || (v5 = v2->f0x30_32, (v4 & v5) != v5)) {
        v6 = NULL;
    } else {
        v6 = (void *)(v3 * v2->f0x8_32 + v2->f0x0_64);
    }
    return v6;
}

void *sub_14308bae0(struct s_14308bae0_0 *a1, uint16_t a2)
{
    uint32_t v1, v3, v4, v5, v7, v9, v10;
    struct s_14308bae0_32 *v2;
    void *v6;
    struct s_14308bae0_33 *v8;

    if (__builtin_expect(!!(a2 <= 1), 1)) {
        return NULL;
    }
    v1 = a1->f0x4_32;
    if (v1 == 0x1ffff) {
        return NULL;
    }
    v2 = *(ptr_u *)&g_14ab83d70;
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if ((v1 ^ v4) > 0x1ffff) {
        return NULL;
    }
    v5 = v2->f0x30_32;
    if ((v4 & v5) != v5) {
        return NULL;
    }
    v6 = (void *)v2->f0x0_64;
    if (v6 == NULL) {
        return NULL;
    }
    v7 = *(uint32_u *)(v6 + v3 * v2->f0x8_32 + 348);
    if (v7 == 0x1ffff) {
        return NULL;
    }
    v8 = *(ptr_u *)&g_14abbe2e8;
    v9 = v7 & 0x1ffff;
    v10 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2));
    if ((~v10 & v8->f0x30_32) != 0 || (v10 & 0x7fe0000) != (v7 & 0xfffe0000)) {
        return NULL;
    }
    return (void *)(v9 * v8->f0x8_32 + v8->f0x0_64);
}

int32_t sub_14308bb80(struct s_14149f6b0_0 *a1)
{
    return sub_14149f6b0(a1, 0, 0);
}

void sub_14308bb90(struct s_14308bb90_0 *a1)
{
    uint16_t v1;
    void *v2;
    struct s_14308bb90_32 *v3;
    struct s_14308bb90_33 *v4;
    uint64_t v5;

    if (__builtin_expect(!!((uint8_t)sub_14308bb80(a1) != 0), 0)) {
        v2 = (void *)a1->f0x138_64;
        v1 = a1->f0x140_16;
        v3 = (struct s_14308bb90_32 *)sub_140e14650(v2, v1);
        v4 = (struct s_14308bb90_33 *)sub_140a09cc0(v2, v1);
        if (__builtin_expect(!!(((v3 == NULL) | (v4 == NULL)) == 0), 1)) {
            sub_1417bbfc0(v3, 1);
            v3->f0x209_8 = v3->f0x209_8 & 0xdf;
            sub_141215fe0(v4, 28);
            sub_145b91d30(*(uint32_u *)(a1->f0x10_64 + 156), v4);
            v4->f0xed_8 = v4->f0xed_8 & 0xfe;
            v5 = a1->f0x518_64;
            if (!((v5 >> 37) & 1)) {
                a1->f0x518_64 = v5 | 0x2000000000;
            }
        }
    }
    return;
}

void sub_14308bc40(struct s_14308bc40_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x518_64;
    if ((uint8_t)(((uint32_t)v1 >> 29) & 1) != a2) {
        a1->f0x518_64 = ((uint32_t)a2 << 29) | (v1 & 0xffffffffdfffffff);
    }
    return;
}

void sub_14308bc70(struct s_14308bc70_0 *a1, uint32_t a2, uint8_t a3)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if (!((v1 >> 26) & 1)) {
        v1 = v1 | 0x4000000;
        a1->f0x530_64 = v1;
    }
    a1->f0xaf4_32 = a2;
    if ((a3 & !((v1 >> 48) & 1)) == 1) {
        a1->f0x530_64 = v1 | 0x1000000000000;
    }
    return;
}

void sub_14308bcc0(struct s_14308bcc0_0 *a1, uint8_t a2)
{
    uint64_t v1;

    v1 = a1->f0x530_64;
    if ((int16_t)v1 >= 0) {
        v1 = v1 | 0x8000;
        a1->f0x530_64 = v1;
    }
    if (a2 == 0) {
        return;
    }
    if (!((v1 >> 16) & 1)) {
        a1->f0x530_64 = v1 | 0x10000;
    }
    sub_142fff270(a1->f0x10_64, 1); return;
}

void sub_14308bd00(struct s_14308bd00_0 *a1, uint32_t a2)
{
    int16_t v1;
    struct s_14308bd00_32 *v2, *v4;
    uint64_t v3, v5, v8;
    void *v6;
    uint32_t v7;
    uint8_t local_20[8];

    a1->f0x260_32 = 0;
    v1 = *(uint16_u *)&g_14ab72ec0;
    if (v1 == 0) {
        return;
    }
    v2 = *(ptr_u *)&g_14ab72eb8;
    v3 = v1;
    v4 = v2;
    do {
        v5 = v3 >> 1;
        v6 = (void *)v4 + (v5 << 4);
        v7 = *(uint32_u *)v6;
        v3 = v7 >= a2 ? v5 : ~v5 + v3;
        v4 = (struct s_14308bd00_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
    } while ((int64_t)v3 > 0);
    if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2 && v4->f0x8_64 != 0) {
        sub_14306fb70(a1);
        sub_145450140(local_20);
        *(uint32_u *)local_20 = a2;
        *(uint32_u *)&local_20[4] = 0;
        sub_14306fb90(a1, local_20);
        v8 = a1->f0x518_64;
        if (!((v8 >> 58) & 1)) {
            a1->f0x518_64 = v8 | 0x400000000000000;
        }
    }
    return;
}

void sub_14308bdd0(struct s_14308bdd0_0 *a1, uint32_t a2)
{
    a1->f0x240_32 = a2;
    if (a2 != -1) {
        a1->f0x230_32 = 0;
    }
    return;
}

uint64_t sub_14308bdf0(uint32_t a1, uint32_t a2)
{
    uint32_t v1;

    v1 = (a2 >> 12) & 1;
    return ((uint64_t)v1 & 0xffffffffffffff00) | ((uint8_t)v1 | ((a1 & 0x1fc0000) == 0x140000));
}

int32_t sub_14308be10(struct s_14308be10_0 *a1, uint8_t a2)
{
    uint32_t v1;

    if (__builtin_expect(!!((a2 & 4) != 0 || a1 == NULL), 0)) {
        v1 = 0;
    } else {
        v1 = (a1->f0x39_8 & 0x10) == 0;
    }
    return v1;
}

struct s_141221af0_0 *sub_14308be30(struct s_14308be30_0 *a1, uint128_t a2)
{
    struct s_141221af0_0 *v1;

    v1 = (struct s_141221af0_0 *)sub_140a60480(a1);
    if (v1 != NULL) {
        sub_141221af0(v1, a2);
    }
    a1->f0x2c0_32 = a2;
    return v1;
}

void sub_14308be70(void *a1, void *a2)
{
    struct s_14308be70_32 *v1;
    uint32_t v2;

    v1 = (struct s_14308be70_32 *)sub_1410faa20(a1);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v2 = v1->f0x26c_32;
    }
    *(uint32_u *)a2 = v2;
    return;
}

void sub_14308bea0(struct s_14308bea0_0 *a1, uint32_t a2, struct s_14308bea0_2 *a3)
{
    struct s_14308abd0_0 *v1;
    uint128_t v2, v3;
    uint32_t local_3c;

    v1 = (struct s_14308abd0_0 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if (((a2 == 0x8b92f510) & (a1->f0x10_64 != 0)) == 1) {
        sub_14308b5d0(v1); return;
    }
    if (a2 == 0xdd4b0972) {
        v2 = a3->f0x48_32;
        v3 = a3->f0x4c_32;
        sub_1431a6f20(a3, &local_3c);
        sub_14308b800(v1, local_3c, v2, v3); return;
    }
    if (a2 == 0x8c90d6c2) {
        if ((uint8_t)sub_14308abd0(v1, a3) != 0) {
            sub_14308be30(a1, a3->f0x4c_32); return;
        }
    }
    return;
}
