#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1451e7c90.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1400063f0.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_1400548c0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/renderer/renderer_1400bc5a0.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/system/system_14032ac20.h"
#include "americas/src/sub_story/game/system/system_14032ac30.h"
#include "americas/src/sub_story/game/system/system_14032ac40.h"
#include "americas/src/sub_story/game/system/system_14032ac60.h"
#include "americas/src/sub_story/game/network/network_1404dfad0.h"
#include "americas/src/sub_story/game/control/control_1406fd720.h"
#include "americas/src/sub_story/game/control/control_1406fd8c0.h"
#include "americas/src/sub_story/game/script/script_14089ff00.h"
#include "americas/src/sub_story/game/audio/audio_140d833b0.h"
#include "americas/src/sub_story/game/renderer/renderer_141b7b630.h"
#include "americas/src/sub_story/game/physics/physics_1424e5420.h"
#include "americas/src/sub_story/game/camera/camera_14264cb00.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14266a030.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16110.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16960.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16a90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b00.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16b90.h"
#include "americas/src/sub_story/game/renderer/renderer_144f16c20.h"
#include "americas/src/sub_story/game/renderer/renderer_144f43730.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd0d70.h"
#include "americas/src/sub_story/game/system/system_145002ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038660.h"
#include "americas/src/sub_story/game/audio/audio_1451e87f0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"
#include "americas/src/sub_story/game/physics/physics_145560970.h"

int32_t sub_1451e7c90(struct s_1451e7c90_0 *a1, struct s_1451e7c90_1 *a2)
{
    uint64_t rdi;
    uint32_t v1, v5, v7, v10, v11, v12, v14, v18, v19, v23, v24, v25, v27, v28, v31;
    struct s_1451e7c90_32 *v2;
    uint128_t v3, v4, v16;
    bool v6, v15, v29;
    uint64_t v8, v13, v21, v26;
    void *v9, *v17, *v22, *v30;
    float v20;
    uint8_t v32;
    struct s_145560970_0 *v33;
    struct s_1451e7c90_33 *v34, *v35;
    uint32_t local_ac;
    uint32_t local_a8;
    uint8_t local_a4[4];
    uint8_t local_a0[24];
    uint8_t local_88[32];
    uint8_t local_68[40];

    sub_14032ac40(a2);
    v1 = (rdi & 0xffffffffffffff00) | 1;
    if (a2->f0x559_8 != 1) {
        return v1;
    }
    if ((a2->f0xb70_8 & 2) == 0) {
        if ((uint8_t)sub_1451e7fe0((void *)a2 + 1072) == 0) {
            return 0;
        }
    }
    v2 = (struct s_1451e7c90_32 *)sub_144e929d0(a2->f0xa60_32);
    if (v2 == NULL) {
        v3 = 0;
        v4 = 0;
    } else {
        sub_144f43730(v2->f0x5c_32, &local_a8);
        v5 = *(uint32_u *)&g_149f16030;
        v6 = v5 == 0;
        if (__builtin_expect(!!(!v6), 1)) {
            v7 = local_a8 & 0xfffffff;
            if (v7 != 0xfffffff) {
                v8 = *(uint64_u *)&g_149f16038;
                v9 = (void *)(v8 + ((uint64_t)((v5 + 0xfffffff) & v7) << 3));
                v10 = *(uint32_u *)v9 & 0xfffffff;
                if (v10 != 0xfffffff) {
                    v11 = v5 - 1;
                    v12 = v10;
                    for (;;) {
                        v13 = (uint64_t)v9 - v8;
                        if (v7 != v12) goto continue_1451e7d61;
                        v14 = v13 >> 3;
                        for (;;) {
                            v15 = v5 == v14;
                            if (v15) {
                                v16 = 0;
                                break;
                            }
                            v17 = (void *)(v8 + ((uint64_t)v14 << 3));
                            if ((~*(uint32_u *)v17 & 0xfffffff) == 0) goto continue_1451e7fc7;
                            if (v15) {
                                v16 = 0;
                                break;
                            }
                            v16 = *(uint32_u *)(v17 + 4);
                            break;
                        continue_1451e7fc7:
                            v14 = v14 + 1;
                        }
                    L_b16:
                        ((uint64_t (*)(FD_ANYARGS))sub_144fd0d70)(v2->f0x58_32, v2->f0x84_8, &local_ac, 255);
                        if (v6) goto L_b39;
                        goto L_b17;
                    continue_1451e7d61:
                        v9 = (void *)(v8 + ((uint64_t)((uint32_t)((v13 + 8) >> 3) & v11) << 3));
                        v18 = *(uint32_u *)v9 & 0xfffffff;
                        if (v18 == 0xfffffff) {
                            v16 = 0;
                            goto L_b16;
                        }
                        v12 = v18;
                    }
                }
            }
            sub_144fd0d70(v2->f0x58_32, v2->f0x84_8, &local_ac);
            v16 = 0;
        L_b17:
            v19 = local_ac & 0xfffffff;
            if (v19 == 0xfffffff) {
                v20 = 0.0f;
                goto L_b28;
            }
            v21 = *(uint64_u *)&g_149f16038;
            v22 = (void *)(v21 + ((uint64_t)((v5 + 0xfffffff) & v19) << 3));
            v23 = *(uint32_u *)v22 & 0xfffffff;
            if (v23 == 0xfffffff) {
                v20 = 0.0f;
                goto L_b28;
            }
            v24 = v5 - 1;
            v25 = v23;
            for (;;) {
                v26 = (uint64_t)v22 - v21;
                if (v19 == v25) break;
                v22 = (void *)(v21 + ((uint64_t)((uint32_t)((v26 + 8) >> 3) & v24) << 3));
                v27 = *(uint32_u *)v22 & 0xfffffff;
                if (v27 == 0xfffffff) {
                    v20 = 0.0f;
                    goto L_b28;
                }
                v25 = v27;
            }
            v28 = v26 >> 3;
            for (;;) {
                v29 = v5 == v28;
                if (v29) {
                    v20 = 0.0f;
                    goto L_b28;
                }
                v30 = (void *)(v21 + ((uint64_t)v28 << 3));
                if ((~*(uint32_u *)v30 & 0xfffffff) == 0) goto continue_1451e7fce;
                if (v29) {
                    v20 = 0.0f;
                    goto L_b28;
                }
                v20 = *(float_u *)(v30 + 4);
                goto L_b28;
            continue_1451e7fce:
                v28 = v28 + 1;
            }
        }
        sub_144fd0d70(v2->f0x58_32, v2->f0x84_8, &local_ac);
        v16 = 0;
    L_b39:
        v20 = 0.0f;
    L_b28:
        v3 = insert128(v16, as_u32(f32_max_x86(as_f32((uint32_t)v16), v20)), 0, 32);
        v4 = v3;
    }
    sub_14032ac20(v2, v3);
    if (__builtin_expect(!!(a2->f0x574_32 == 0), 0)) {
        v31 = a2->f0xa64_32;
        *(uint128_t *)local_68 = 0;
        *(uint32_u *)&local_68[24] = 4;
        *(uint64_u *)&local_68[32] = 0;
        *(uint64_u *)&local_68[16] = 0x400000010;
        *(uint32_u *)&local_68[8] = 4;
        v32 = atomic_add8((uint64_t)&a1->f0xa8_8, 1);
        *(ptr_u *)local_a0 = a1;
        *(ptr_u *)local_88 = local_a0;
        v33 = *(ptr_u *)&g_14a210cb0;
        *(uint16_u *)&local_a0[8] = ((uint64_t)(v31 == 12) << 1) + 33;
        *(uint32_u *)&local_a0[12] = v4;
        *(ptr_u *)&local_a0[16] = a2;
        *(ptr_u *)&local_88[8] = (void *)sub_1424e5420;
        *(ptr_u *)&local_88[16] = (void *)sub_141b7b630;
        *(ptr_u *)&local_88[24] = (void *)sub_140004380;
        sub_1400548c0(v33, local_a4, local_88, local_68);
        return 0;
    }
    v34 = (struct s_1451e7c90_33 *)a2->f0x560_64;
    if (v34 == NULL) {
        v1 = 0;
    } else {
        v34->f0xd0_32 = v4;
        sub_1451e8020(v34, v4);
        if ((uint8_t)sub_14032ac30(a2->f0x560_64) != 0) {
            v35 = (struct s_1451e7c90_33 *)a2->f0x560_64;
            if (v35->f0xe7_8 == 1 && (v35->f0xe8_8 & 1) != 0) {
                sub_140d833d0(v35, a2->f0xa60_32);
                v1 = 0;
            }
        } else {
            v1 = 0;
        }
    }
    return v1;
}

int32_t sub_1451e7fe0(void *a1)
{
    return sub_1451e7ff0(a1 + 1840);
}

int32_t sub_1451e7ff0(struct s_1451e81a0_0 *a1)
{
    if ((uint8_t)sub_1453080e0(a1) == 0) {
        return 0;
    }
    return sub_1451e81a0(a1);
}

void sub_1451e8020(struct s_1451e8020_0 *a1, uint128_t a2)
{
    uint32_t v1, v3;
    uint64_t v2;
    struct s_1451e8020_32 *v4;

    v1 = a1->f0xc_32;
    if (v1 == 0) {
        return;
    }
    v2 = 0;
    v3 = v1;
    do {
        v4 = *(ptr_u *)(a1->f0x10_64 + (v2 << 3));
        if (v4 != NULL) {
            sub_1451e8070(v4->f0x68_32, a2);
            v3 = a1->f0xc_32;
        }
        v2 = v2 + 1;
    } while (v2 < v3);
    return;
}

void sub_1451e8070(uint32_t a1, float a2)
{
    struct s_1451e8070_32 *v1;
    uint32_t v2, v3;
    void *v4, *v5;
    uint32_t local_1c;

    if ((~a1 & 0x3fffff) != 0) {
        v1 = *(ptr_u *)(*(uint64_u *)&g_14abcd210 + ((uint64_t)((a1 >> 22) & 0x3f) << 3));
        if (v1 != NULL) {
            sub_144d9edb0(v1->f0x8_32, &local_1c, a1);
            v2 = local_1c;
            if ((~v2 & 0xfffffff) != 0) {
                v4 = *(ptr_u *)&g_149f160e8;
                v3 = *(uint32_u *)&g_149f160e4;
                *(uint32_u *)&g_149f160e4 = v3 + 1;
                v5 = v4 + ((uint64_t)v3 << 3);
                *(uint32_u *)v5 = v2;
                *(float_u *)(v5 + 4) = a2;
            }
        }
    }
    return;
}

int32_t sub_1451e80f0(struct s_1451e80f0_0 *a1)
{
    void *v1, *v3, *v6;
    uint32_t v2, v7, v8, v9;
    uint64_t v4, v5;

    if ((uint8_t)sub_145038660(a1) == 0) {
        v1 = (void *)a1 + 152;
        sub_140004b40(v1);
        v2 = a1->f0xc_32;
        if (v2 != 0) {
            v3 = (void *)a1->f0x10_64;
            v4 = (uint64_t)v2 << 3;
            v5 = 0;
            do {
                v6 = *(ptr_u *)(v3 + v5);
                if (v6 == NULL) goto continue_b5;
                v7 = (uint32_t)*(uint8_t *)(v6 + 108) & 0xf;
                if (v7 - 3 <= 1) goto continue_b5;
                if (__builtin_expect(!!(v7 != 2), 0)) {
                    v8 = (uint32_t)*(uint8_t *)(v6 + 76) & 0xf;
                    if (v8 - 3 < 2) goto continue_b5;
                    if (v8 != 2) {
                        if ((*(uint8_t *)(v6 + 44) & 0xf) != 2) goto continue_b5;
                    }
                }
                v9 = 0;
                sub_144d9dab0(v1);
                return v9;
            continue_b5:
                v5 = v5 + 8;
            } while (v4 != v5);
        }
        v9 = (uint32_t)sub_145002ca0(a1);
        sub_144d9dab0(v1);
        return v9;
    }
    return ((uint64_t)a1 & 0xffffffffffffff00) | 1;
}

int32_t sub_1451e81a0(struct s_1451e81a0_0 *a1)
{
    uint64_t v1, v3, v7, v28, v31, v35, v36, v40, v42, v54, v57, v60, v73, v76, v79, v85, v86;
    struct s_1451e81a0_33 *v2, *v41;
    uint32_t v4, v5, v8, v11, v12, v19, v20, v21, v22, v23, v24, v26, v27, v30, v32, v33, v34, v37, v38,
        v39, v44, v45, v47, v48, v49, v51, v52, v58, v65, v66, v67, v68, v70, v71, v77, v84;
    bool v6, v9, v14, v18, v46, v50, v56, v59, v61, v64, v69, v75, v78, v80, v83;
    int64_t v10, v13, v15, v16, v17, v53, v55, v62, v63, v72, v74, v81, v82;
    uint128_t v25, v29;
    uint8_t v43;
    uint64_t local_58;
    uint8_t local_50[20];

    sub_1451e87f0(local_50);
    *(uint64_u *)&local_50[12] = 0x3fffff;
    v1 = *(uint64_u *)&g_1474fc298;
    if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1), 0)) {
        v2 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v2->f0x1440_8 = 1;
        v3 = sub_1400063f0();
        v2->f0x1438_64 = v3;
    } else {
        v3 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (v3 == v1) {
        sub_1400fd6e0(&g_1474fc280);
    } else {
        if ((uint8_t)sub_144f16960(&g_1474fc280) == 0) {
            v4 = *(uint32_u *)&g_1474fc280;
            for (;;) {
            continue_b8:
                if (__builtin_expect(!!((v4 & 0x1ff0000) == 0), 1)) {
                    v5 = atomic_cas32((uint64_t)&g_1474fc280, v4, v4 + 1);
                    v6 = v4 == v5;
                    if (v6) break;
                    v4 = v6 ? (uint64_t)v4 : (uint64_t)v5;
                } else {
                    v7 = v4;
                    v8 = atomic_cas32((uint64_t)&g_1474fc280, v4, v4 + 256);
                    v9 = v4 == v8;
                    if (v4 != v8) {
                        v4 = v9 ? v7 : (uint64_t)v8;
                        continue;
                    }
                    v10 = *(uint64_u *)&g_1474fc288;
                    v11 = ((uint32_t)*(uint64_u *)&g_1474fc288 >> 7) & 0xffffff;
                    v12 = v11;
                    while (v12 != 0) {
                        if (__builtin_expect(!!(v10 < 4294967296), 0)) {
                            pause();
                            v10 = *(uint64_u *)&g_1474fc288;
                        } else {
                            v13 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v10, (uint64_t)(v10 + -4294967296));
                            v14 = v10 == v13;
                            v15 = v14 ? v10 : v13;
                            if (v10 == v15) {
                                v4 = v7;
                                goto continue_b8;
                            }
                            v10 = v15;
                        }
                        v12 = v12 - 1;
                    }
                    v16 = *(uint64_u *)&g_1474fc288;
                    do {
                        local_58 = v16;
                        for (; v16 <= 4294967295; v16 = local_58) {
                            if ((uint8_t)sub_140006180(&g_1474fc288, 1, &local_58) != 0) {
                                v4 = v7;
                                goto continue_b8;
                            }
                        }
                        v17 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v16, (uint64_t)(v16 + -4294967296));
                        v18 = v16 == v17;
                        v16 = v18 ? v16 : v17;
                    } while (local_58 != (uint64_t)v16);
                    v4 = v7;
                }
            }
            sub_144f16a90(&g_1474fc280);
        }
        sub_144f16a00(&g_1474fc280);
    }
    v19 = *(uint32_u *)g_14750ced0;
    if (v19 != 0) {
        v20 = v19 - 1;
        v21 = (uint32_t)a1->f0x0_16 & 0x3fff;
        v22 = v21 * 0x85ebca6b;
        v23 = ((v22 >> 13) ^ v22) * 0xc2b2ae35;
        v24 = (v23 >> 16) ^ v23;
        v25 = (uint8_t)v24 & 0x7f;
        v26 = v24 >> 7;
        for (;;) {
            v27 = v26 & v20;
            v28 = (uint64_t)v27 * 400;
            v29 = *(uint128_t *)(g_14750cee0 + v28);
            v30 = movemask8x16(v_eq8x16(v29, v_shuffle8x16(v25, v25, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v30 != 0) {
                v31 = v28 + (uint64_t)&g_14750cef0;
                v32 = (uint16_t)v30;
                do {
                    v33 = ctz32(v32);
                    if (*(uint16_u *)(v31 + (uint64_t)v33 * 24) != (uint16_t)v21) goto continue_1451e876e;
                    v34 = (v27 << 4) | v33;
                    if (v34 == -1) goto break_b32;
                    v35 = (uint64_t)(v34 >> 4) * 400 + (uint64_t)g_14750ced0 + (uint64_t)(v33 & 0xf) * 24;
                    v36 = *(uint64_u *)(v35 + 36);
                    v37 = *(uint32_u *)(v35 + 44);
                    v38 = *(uint32_u *)(v35 + 52);
                    *(uint32_u *)&local_50[12] = *(uint32_u *)(v35 + 48);
                    *(uint32_u *)&local_50[8] = v37;
                    *(uint64_u *)local_50 = v36;
                    *(uint32_u *)&local_50[16] = v38;
                    goto break_b32;
                continue_1451e876e:
                    v39 = (v32 - 1) & v32;
                    v32 = v39;
                } while (v32 != 0);
            }
            if (movemask8x16(v_select8x16(v29, v_neg8x16(v29), v29) & v_ne8x16(v29, 0)) != 0) break;
            v26 = v27 + 1;
        }
    }
break_b32:
    v40 = *(uint64_u *)&g_1474fc298;
    if (*(uint8_t *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5184) != 1) {
        v41 = *(ptr_u *)*(uint64_t __seg_gs *)0x58;
        v41->f0x1440_8 = 1;
        v42 = sub_1400063f0();
        v41->f0x1438_64 = v42;
    } else {
        v42 = *(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5176);
    }
    if (__builtin_expect(!!(v42 == v40), 0)) {
        v43 = *(uint8_t *)&g_1474fc2a0;
        *(uint8_t *)&g_1474fc2a0 = v43 - 1;
        if (v43 == 1) {
            *(uint64_u *)&g_1474fc298 = 0xffffffffffffffff;
            v44 = *(uint32_u *)&g_1474fc280;
            for (;;) {
                v45 = atomic_cas32((uint64_t)&g_1474fc280, v44, v44 & 0xfeffffff);
                v46 = v44 == v45;
                v47 = v46 ? (uint64_t)v44 : (uint64_t)v45;
                if (v44 != v45) {
                    v44 = v47;
                } else {
                    break;
                }
            }
            if ((v47 & 0xff0000) == 0) {
                if ((v47 & 0xff00) != 0) {
                    v48 = *(uint32_u *)&g_1474fc280;
                    for (;;) {
                        v49 = atomic_cas32((uint64_t)&g_1474fc280, v48, v48 & 0xffff00ff);
                        v50 = v48 == v49;
                        v51 = v50 ? (uint64_t)v48 : (uint64_t)v49;
                        if (v48 != v49) {
                            v48 = v51;
                        } else {
                            break;
                        }
                    }
                    v52 = (v51 >> 8) & 0xff;
                    if (v52 != 0) {
                        v53 = *(uint64_u *)&g_1474fc288;
                        v54 = (uint64_t)v52 << 32;
                        local_58 = v53;
                        for (;;) {
                            if (v53 < 0) {
                                if ((uint8_t)sub_1400062d0(&g_1474fc288, v52, &local_58) != 0) break;
                                v53 = local_58;
                            } else {
                                v55 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v53, v53 + v54);
                                v56 = v53 == v55;
                                v53 = v56 ? v53 : v55;
                                if (local_58 == (uint64_t)v53) break;
                                local_58 = v53;
                            }
                        }
                    }
                }
            } else {
                v57 = v47 & 0xfeffffff;
                for (;;) {
                    if (((uint32_t)v57 & 0xff0000) == 0) break;
                    v58 = atomic_cas32((uint64_t)&g_1474fc280, (uint32_t)v57, (uint32_t)(v57 - 0x10000));
                    v59 = (uint32_t)v57 == v58;
                    v60 = v59 ? (uint64_t)(uint32_t)v57 : (uint64_t)v58;
                    v61 = (uint32_t)v57 != v58;
                    if (v61) {
                        v57 = v60;
                    } else {
                        v62 = *(uint64_u *)&g_1474fc290;
                        for (;;) {
                            local_58 = v62;
                            for (;;) {
                                if (v62 > -1) {
                                    v63 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v62, (uint64_t)(v62 + 4294967296));
                                    v64 = v62 == v63;
                                    v62 = v64 ? v62 : v63;
                                    if (local_58 == (uint64_t)v62) goto break_b60;
                                    break;
                                }
                                if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_58) != 0) goto break_b60;
                                v62 = local_58;
                            }
                        }
                    }
                break_b60:
                    if (!v61) break;
                }
            }
        }
    } else if ((uint8_t)sub_144f16960(&g_1474fc280) != 0) {
        sub_144f16b00(&g_1474fc280);
        if ((uint8_t)sub_144f16b90(&g_1474fc280) == 0) {
            v65 = atomic_add32((uint64_t)&g_1474fc280, 0xffffffff);
            v66 = v65 - 1;
            if ((uint8_t)v66 == 0) {
                if ((v66 & 0xff0000) == 0) {
                    if ((v66 & 0xff00) != 0) {
                        v67 = *(uint32_u *)&g_1474fc280;
                        for (;;) {
                            v68 = atomic_cas32((uint64_t)&g_1474fc280, v67, v67 & 0xffff00ff);
                            v69 = v67 == v68;
                            v70 = v69 ? (uint64_t)v67 : (uint64_t)v68;
                            if (v67 != v68) {
                                v67 = v70;
                            } else {
                                break;
                            }
                        }
                        v71 = (v70 >> 8) & 0xff;
                        if (v71 != 0) {
                            v72 = *(uint64_u *)&g_1474fc288;
                            v73 = (uint64_t)v71 << 32;
                            local_58 = v72;
                            for (;;) {
                                if (v72 < 0) {
                                    if ((uint8_t)sub_1400062d0(&g_1474fc288, v71, &local_58) != 0) break;
                                    v72 = local_58;
                                } else {
                                    v74 = atomic_cas64((uint64_t)&g_1474fc288, (uint64_t)v72, v72 + v73);
                                    v75 = v72 == v74;
                                    v72 = v75 ? v72 : v74;
                                    if (local_58 == (uint64_t)v72) break;
                                    local_58 = v72;
                                }
                            }
                        }
                    }
                } else {
                    v76 = v66;
                    for (;;) {
                        if (((uint32_t)v76 & 0xff0000) == 0) break;
                        v77 = atomic_cas32((uint64_t)&g_1474fc280, (uint32_t)v76, (uint32_t)(v76 - 0x10000));
                        v78 = (uint32_t)v76 == v77;
                        v79 = v78 ? (uint64_t)(uint32_t)v76 : (uint64_t)v77;
                        v80 = (uint32_t)v76 != v77;
                        if (v80) {
                            v76 = v79;
                        } else {
                            v81 = *(uint64_u *)&g_1474fc290;
                            for (;;) {
                                local_58 = v81;
                                for (;;) {
                                    if (v81 > -1) {
                                        v82 = atomic_cas64((uint64_t)&g_1474fc290, (uint64_t)v81, (uint64_t)(v81 + 4294967296));
                                        v83 = v81 == v82;
                                        v81 = v83 ? v81 : v82;
                                        if (local_58 == (uint64_t)v81) goto break_b84;
                                        break;
                                    }
                                    if ((uint8_t)sub_1400062d0(&g_1474fc290, 1, &local_58) != 0) goto break_b84;
                                    v81 = local_58;
                                }
                            }
                        }
                    break_b84:
                        if (!v80) break;
                    }
                }
            }
            sub_144f16c20(&g_1474fc280);
        }
    }
    if (__builtin_expect(!!((a1->f0x1_8 & 0x40) != 0), 0)) {
        v84 = *(uint32_u *)&local_50[12];
        if (*(uint8_t *)&local_50[18] == 1) {
            v85 = sub_14032ac60(v84, local_50, 0);
            return v85;
        }
        v86 = v84;
    } else {
        v86 = *(uint32_u *)&local_50[12];
    }
    v85 = sub_144f16110(v86);
    return v85;
}
