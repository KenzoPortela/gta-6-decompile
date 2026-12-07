#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1410a20d0.h"
#include "americas/src/sub_story/game/audio/audio_14000a040.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_140018bd0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/task/ai_140140130.h"
#include "americas/src/sub_story/game/audio/audio_1401a32b0.h"
#include "americas/src/sub_story/game/system/system_1401ebae0.h"
#include "americas/src/sub_story/game/peds/peds_14020c490.h"
#include "americas/src/sub_story/game/peds/peds_1402150f0.h"
#include "americas/src/sub_story/game/audio/audio_14027f120.h"
#include "americas/src/sub_story/game/peds/peds_1404b8f60.h"
#include "americas/src/sub_story/game/peds/peds_1407f6940.h"
#include "americas/src/sub_story/game/control/control_1408d8000.h"
#include "americas/src/sub_story/game/audio/audio_140e61470.h"
#include "americas/src/sub_story/game/renderer/renderer_141254e70.h"
#include "americas/src/sub_story/game/peds/peds_144984d10.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144e6d7e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145272f60.h"
#include "americas/src/sub_story/game/audio/audio_145403d10.h"

void sub_1410a20d0(struct s_1410a20d0_0 *a1, struct s_1410a20d0_1 *a2, struct s_140e61470_0 *a3, struct s_1410a20d0_3 *a4, uint8_t a5)
{
    uint64_t v1, v5, v6, v11, v12, v13, v17, v18, v19, v23, v24, v25, v29, v30, v31, v35, v36, v39, v40,
        v41, v46, v47, v48, v49, v64, v67, v75;
    struct s_14004d4a0_0 *v2;
    int16_t v3;
    uint8_t v4, v20, v42, v50, v51, v52, v76;
    struct s_1410a20d0_33 *v7;
    uint32_t v8, v10, v14, v16, v22, v28, v33, v38, v45, v54, v58, v61, v65, v66, v71, v74, v77;
    struct s_1410a20d0_48 *v9;
    struct s_1410a20d0_40 *v15;
    struct s_1410a20d0_37 *v21;
    uint128_t v26, v34, v60, v72;
    struct s_1410a20d0_45 *v27;
    struct s_1410a20d0_46 *v32;
    struct s_1410a20d0_47 *v37;
    void *v43;
    struct s_1410a20d0_34 *v44;
    struct s_1410a20d0_32 *v53, *v57, *v70;
    struct s_1410a20d0_49 *v55;
    float v56, v62, v68, v69;
    struct s_1410a20d0_50 *v59;
    struct s_1410a20d0_39 *v63;
    struct s_1410a20d0_35 *v73;
    uint8_t local_ec[4];
    uint8_t local_e8[64];
    uint128_t local_a8;
    uint128_t local_98;

    v1 = sub_144e6ea40(*(uint32_u *)(a1->f0xe8_64 + 156));
    if (__builtin_expect(!!(v1 == 0), 1)) {
        return;
    }
    v2 = (struct s_14004d4a0_0 *)sub_144e6e9f0(v1);
    if (__builtin_expect(!!(a2->f0x50_64 == 0), 1)) {
        return;
    }
    v3 = a4->f0x50_16;
    if (v3 == 0) {
        return;
    }
    v4 = a5;
    *(uint64_u *)&local_e8[56] = 0xfecfa9a9;
    v5 = (uint32_t)v3 << 3;
    v6 = 0;
    for (;;) {
        v7 = *(ptr_u *)(a4->f0x48_64 + v6);
        if (v7 != NULL) {
            if (v7->f0x10_32 != 0) {
                if (v7->f0xc_32 != 0) {
                    if (__builtin_expect(!!(((v7->f0x14_8 ^ 1) | v4) == 1), 1)) {
                        v8 = ((uint32_t (*)(FD_ANYARGS))VCALL(v7, 1))(v7);
                        if (v8 != 5) {
                            if (v8 <= 6) {
                                switch ((uint64_t)v8) {
                                case 0:
                                    v9 = *(ptr_u *)(a4->f0x48_64 + v6);
                                    v10 = v9->f0x8_32;
                                    if (v10 == 1) {
                                        v11 = v9->f0xc_32;
                                        v12 = v11 | 0x100000000;
                                        *(uint32_u *)local_e8 = 0;
                                        v13 = (uint64_t)local_e8;
                                    } else {
                                        if (v10 != 0) {
                                            *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                            goto L_b92;
                                        }
                                        v12 = v9->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v13 = (uint64_t)local_e8;
                                    }
                                    if ((uint8_t)sub_140140130(v2, v12, v13) == 0) {
                                        *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                    }
                                L_b92:
                                    v14 = *(uint32_u *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                                    sub_141255c10(a2, a3, local_ec, v14);
                                    break;
                                case 1:
                                    v15 = *(ptr_u *)(a4->f0x48_64 + v6);
                                    v16 = v15->f0x8_32;
                                    if (__builtin_expect(!!(v16 != 0), 0)) {
                                        if (v16 != 1) {
                                            *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                            goto L_b55;
                                        }
                                        v17 = v15->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v18 = v17 | 0x100000000;
                                        v19 = (uint64_t)local_ec;
                                    } else {
                                        v18 = v15->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v19 = (uint64_t)local_ec;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v2, v18, v19) == 0), 0)) {
                                        *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                    }
                                L_b55:
                                    v20 = *(uint8_t *)local_ec;
                                    *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                                    sub_1410a29d0(a2, a3, local_e8, v20);
                                    break;
                                case 2:
                                    v21 = *(ptr_u *)(a4->f0x48_64 + v6);
                                    v22 = v21->f0x8_32;
                                    if (__builtin_expect(!!(v22 != 0), 0)) {
                                        if (v22 != 1) {
                                            *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                            goto L_b31;
                                        }
                                        v23 = v21->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v24 = v23 | 0x100000000;
                                        v25 = (uint64_t)local_e8;
                                    } else {
                                        v24 = v21->f0xc_32;
                                        *(uint32_u *)local_e8 = 0;
                                        v25 = (uint64_t)local_e8;
                                    }
                                    if ((uint8_t)sub_14027f120(v2, v24, v25) == 0) {
                                        *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                    }
                                L_b31:
                                    v26 = *(uint32_u *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                                    sub_1407f7d00(a2, a3, local_ec, v26);
                                    break;
                                case 3:
                                    v27 = *(ptr_u *)(a4->f0x48_64 + v6);
                                    v28 = v27->f0x8_32;
                                    if (__builtin_expect(!!(v28 == 1), 0)) {
                                        v29 = v27->f0xc_32;
                                        *(uint128_t *)local_e8 = 0;
                                        v30 = v29 | 0x100000000;
                                        v31 = (uint64_t)local_e8;
                                    } else {
                                        if (v28 != 0) {
                                            *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 32);
                                            goto L_1410a277c;
                                        }
                                        v30 = v27->f0xc_32;
                                        *(uint128_t *)local_e8 = 0;
                                        v31 = (uint64_t)local_e8;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_1404b8f60(v2, v30, v31) == 0), 0)) {
                                        *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 32);
                                    }
                                L_1410a277c:
                                    local_98 = *(uint128_t *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                                    sub_144984d10(a2, a3, local_ec, &local_98);
                                    break;
                                case 4:
                                    v32 = *(ptr_u *)(a4->f0x48_64 + v6);
                                    v33 = v32->f0x8_32;
                                    if (v33 == 1) {
                                        v34 = u128(0x3f80000000000000, 0x0);
                                        v35 = (uint64_t)local_e8;
                                        v36 = (uint64_t)v32->f0xc_32 | 0x100000000;
                                    } else {
                                        if (v33 != 0) {
                                            *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 32);
                                            goto L_1410a27eb;
                                        }
                                        v34 = u128(0x3f80000000000000, 0x0);
                                        v35 = (uint64_t)local_e8;
                                        v36 = v32->f0xc_32;
                                    }
                                    *(uint128_t *)v35 = v34;
                                    if (__builtin_expect(!!((uint8_t)sub_1404b8f60(v2, v36, v35) == 0), 0)) {
                                        *(uint128_t *)local_e8 = *(uint128_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 32);
                                    }
                                L_1410a27eb:
                                    local_a8 = *(uint128_t *)local_e8;
                                    *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                                    sub_144984d80(a2, a3, local_ec, &local_a8);
                                    break;
                                case 5:
                                    break;
                                case 6:
                                    v37 = *(ptr_u *)(a4->f0x48_64 + v6);
                                    v38 = v37->f0x8_32;
                                    if (v38 == 1) {
                                        v39 = v37->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v40 = v39 | 0x100000000;
                                        v41 = (uint64_t)local_ec;
                                    } else {
                                        if (v38 != 0) {
                                            *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                            goto L_b88;
                                        }
                                        v40 = v37->f0xc_32;
                                        *(uint8_t *)local_ec = 0;
                                        v41 = (uint64_t)local_ec;
                                    }
                                    if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v2, v40, v41) == 0), 0)) {
                                        *(uint8_t *)local_ec = *(uint8_t *)(*(uint64_u *)(a4->f0x48_64 + v6) + 24);
                                    }
                                L_b88:
                                    v42 = *(uint8_t *)local_ec;
                                    *(uint32_u *)local_e8 = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                                    sub_144984df0(a2, a3, local_e8, v42);
                                    break;
                                default:
                                    __unreachable();
                                }
                            }
                        } else {
                            v43 = (void *)a4->f0x48_64;
                            *(ptr_u *)&local_e8[32] = a3;
                            *(ptr_u *)&local_e8[24] = a2;
                            v44 = *(ptr_u *)(v43 + v6);
                            v45 = v44->f0x8_32;
                            if (v45 != 0) {
                                if (v45 != 1) goto L_b12;
                                v46 = v44->f0xc_32;
                                *(uint32_u *)local_e8 = 0;
                                v47 = v46 | 0x100000000;
                                v48 = (uint64_t)local_e8;
                            } else {
                                v47 = v44->f0xc_32;
                                *(uint32_u *)local_e8 = 0;
                                v48 = (uint64_t)local_e8;
                            }
                            if ((uint8_t)sub_14027f120(v2, v47, v48) != 0) {
                                sub_1401ed460(local_ec, *(uint32_u *)(a1->f0xe8_64 + 156), 1);
                                if (v44->f0xc_32 == *(uint32_u *)local_ec) {
                                    if (v44->f0x24_f32 > *(float_u *)local_e8) {
                                        v49 = *(uint64_u *)&local_e8[56];
                                        *(uint8_t *)local_ec = 0;
                                        if (__builtin_expect(!!((uint8_t)sub_14004d4a0(v2, v49, local_ec) != 0 && *(uint8_t *)local_ec == 1), 0)) {
                                            *(uint32_u *)local_e8 = v44->f0x24_32;
                                        }
                                    }
                                }
                                v50 = v44->f0x20_8;
                                v51 = v44->f0x22_8;
                                v52 = v51;
                                *(ptr_u *)&local_e8[48] = v2;
                                if (v50 != 1) {
                                    if (v51 != 0) {
                                        v53 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                        v54 = v53->f0x9c_32;
                                        v55 = (struct s_1410a20d0_49 *)sub_144e63cf0(v53->f0x20_64, v54);
                                        v56 = *(float_u *)local_e8;
                                        *(float_u *)local_e8 = v56 - as_f32((uint32_t)sub_1401ed4b0(v54, v55->f0x28_32));
                                    }
                                } else {
                                    if (v51 != 0) {
                                        v57 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                        v58 = v57->f0x9c_32;
                                        v59 = (struct s_1410a20d0_50 *)sub_144e63cf0(v57->f0x20_64, v58);
                                        v60 = (uint128_t)as_u32(*(float_u *)local_e8 - v59->f0x28_f32);
                                        v61 = v58;
                                    } else {
                                        v57 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                        v61 = v57->f0x9c_32;
                                        v60 = *(uint32_u *)local_e8;
                                    }
                                    v62 = as_f32((uint32_t)sub_1401ed4b0(v61, v60));
                                    *(float_u *)local_e8 = v62;
                                    if (v44->f0x21_8 == 1) {
                                        *(float_u *)local_e8 = v62 + as_f32((uint32_t)sub_1408d8000(v61, class_1462e6510__vf21((struct class_1462e6510 *)v57), 1.0f));
                                        v52 = v44->f0x22_8;
                                    }
                                }
                                v2 = *(ptr_u *)&local_e8[48];
                                if ((v52 & 1) != 0) goto L_b13;
                                v63 = (struct s_1410a20d0_39 *)a1->f0x30_64;
                                if (v63 == NULL) goto L_b13;
                                v64 = v63->f0x50_64;
                                *(uint64_u *)&local_e8[40] = v64;
                                if (v64 == 0) goto L_b13;
                                if ((uint8_t)sub_145272f60((void *)v63 + 24, 6, 2) == 0) goto L_b13;
                                v65 = *(uint32_u *)(a1->f0xe8_64 + 156);
                                sub_1401ed460(local_ec, v65, 0);
                                v66 = v44->f0xc_32;
                                if (__builtin_expect(!!(v66 == *(uint32_u *)local_ec), 0)) {
                                    v67 = 4;
                                } else {
                                    sub_1401ed460(local_ec, v65, 1);
                                    if (v66 != *(uint32_u *)local_ec) goto L_b13;
                                    v67 = 12;
                                }
                                v68 = 0.1f + *(float_u *)(*(uint64_u *)&local_e8[40] + v67);
                                if (!(v68 > 0.0f)) goto L_b13;
                                if (!(*(float_u *)local_e8 > v68)) goto L_b13;
                            }
                        L_b12:
                            v69 = v44->f0x24_f32;
                            *(float_u *)local_e8 = v69;
                            if (v44->f0x22_8 == 1) {
                                v70 = (struct s_1410a20d0_32 *)a1->f0xe8_64;
                                v71 = v70->f0x9c_32;
                                *(float_u *)local_e8 = v69 - as_f32((uint32_t)sub_1401ed4b0(v71, *(uint32_u *)(sub_144e63cf0(v70->f0x20_64, v71) + 40)));
                            }
                        L_b13:
                            v72 = *(uint32_u *)local_e8;
                            v73 = (struct s_1410a20d0_35 *)a1->f0x0_64;
                            if (__builtin_expect(!!(v73 != NULL), 1)) {
                                v74 = v44->f0x18_32;
                                if (v74 != 0) {
                                    v75 = sub_1410a2910(v73->f0xd0_32, v73->f0xd8_64, v74, local_ec);
                                    v76 = a1->f0xc5_8;
                                    if ((uint8_t)v75 == 0) {
                                        if ((v76 & 1) == 0) {
                                            sub_1402150f0(v73, v74, v72, 2);
                                        }
                                    } else {
                                        v77 = *(uint32_u *)local_ec;
                                        if ((v76 & 1) != 0) {
                                            v72 = v77;
                                        } else {
                                            v72 = sub_1410a29a0(v44->f0x1c_32, v72, v77);
                                            sub_1402150f0(v73, v74, v72, 2);
                                        }
                                    }
                                }
                            }
                            a3 = *(ptr_u *)&local_e8[32];
                            a2 = *(ptr_u *)&local_e8[24];
                            *(uint32_u *)local_ec = *(uint32_u *)(*(uint64_u *)(a4->f0x48_64 + v6) + 16);
                            sub_1407f7d00(a2, a3, local_ec, v72);
                            v4 = a5;
                        }
                    }
                }
            }
        }
        v6 = v6 + 8;
        if (v5 == v6) break;
    }
    return;
}

int8_t sub_1410a2910(uint32_t a1, void *a2, uint32_t a3, void *a4)
{
    uint32_t v1, v3, v7;
    uint64_t v2;
    uint8_t v4, v5;
    void *v6;

    if (((a3 == 0) | (a1 == 0)) != 0) {
        return 0;
    }
    v1 = a1 - 1;
    v2 = v1 & a3;
    v3 = *(uint32_u *)(a2 + v2 * 12);
    v4 = v3 != 0;
    if (((v3 != a3) & v4) != 1) {
        v5 = v4;
    } else {
        v6 = a2 + 12;
        do {
            v2 = ((uint32_t)(((uint64_t)v6 + v2 * 12 - (uint64_t)a2) >> 2) * 0xaaaaaaab) & v1;
            v7 = *(uint32_u *)(a2 + v2 * 12);
            v5 = v7 != 0;
        } while (v7 != 0 && v7 != a3);
    }
    if (v5 != 0) {
        *(uint32_u *)a4 = *(uint32_u *)(a2 + v2 * 12 + 4);
        return 1;
    }
    return 0;
}

float sub_1410a29a0(float a1, uint128_t a2, float a3)
{
    float v1, v2, v3;

    v1 = *(float_u *)&g_14abbef4c;
    v2 = as_f32((uint32_t)a2) - a3;
    v3 = f32_fma(-v1, a1, -0.0f);
    return as_f32((uint32_t)v_select32x4(insert128(a2, (uint32_t)-(int32_t)(v2 < v3), 0, 32), (uint128_t)as_u32(v3), (uint128_t)as_u32(f32_min_x86(v1 * a1, v2)))) + a3;
}

void sub_1410a29d0(struct s_1410a29d0_0 *a1, struct s_145403d10_0 *a2, void *a3, uint8_t a4)
{
    sub_140210930(a1->f0x50_64, *(uint32_u *)a3, a4);
    sub_145403d10(a2, *(uint32_u *)a3, (float)(int32_t)(uint32_t)a4);
    sub_1407f7480(a1->f0x50_64, *(uint32_u *)a3, a4); return;
}
