#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140cb74c0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003c30.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/system/system_14006bc20.h"
#include "americas/src/sub_story/game/audio/audio_140073f60.h"
#include "americas/src/sub_story/game/audio/audio_140077680.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/audio/audio_14011c6a0.h"
#include "americas/src/sub_story/game/task/ai_140133280.h"
#include "americas/src/sub_story/game/task/ai_140133500.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/audio/audio_1401edbd0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/network/network_140301860.h"
#include "americas/src/sub_story/game/system/system_140305b90.h"
#include "americas/src/sub_story/game/system/system_140327520.h"
#include "americas/src/sub_story/game/task/ai_1403c7dc0.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d1c40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403d21d0.h"
#include "americas/src/sub_story/game/system/system_14048a1e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1404adea0.h"
#include "americas/src/sub_story/game/task/ai_140547ce0.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/renderer/renderer_14082e1f0.h"
#include "americas/src/sub_story/game/physics/physics_14086fec0.h"
#include "americas/src/sub_story/game/scene/scene_140958e70.h"
#include "americas/src/sub_story/game/streaming/streaming_140a0a0c0.h"
#include "americas/src/sub_story/game/control/control_141035530.h"
#include "americas/src/sub_story/game/vfx/vfx_1414fb130.h"
#include "americas/src/sub_story/game/streaming/streaming_141519f70.h"
#include "americas/src/sub_story/game/renderer/renderer_1426a9940.h"
#include "americas/src/sub_story/game/peds/peds_1440d1930.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/peds/peds_144ed0b20.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/scene/scene_144f03110.h"
#include "americas/src/sub_story/game/audio/audio_144f1bb50.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/renderer/renderer_144f3aa30.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f98320.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/peds/peds_144fe4680.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/peds/peds_14506d5a0.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1451f88f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145299800.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5500.h"
#include "americas/src/sub_story/game/animation/animation_14554ee30.h"

int32_t sub_140cb74c0(struct s_140cb74c0_0 *a1, uint64_t a2)
{
    uint64_t v1, v3, v14, v28, v39, v42, v44;
    bool v2, v15, v26, v45;
    int32_t v4;
    void *v5, *v8, *v9, *v31, *v32;
    int64_t v6, v7;
    struct s_140cb74c0_32 *v10;
    struct s_140cb79e0_1 *v11;
    struct s_140cb74c0_33 *v12;
    uint8_t v13, v16, v24, v25, v33, v35;
    uint128_t v17, v18, v19, v20, v22;
    float v21;
    uint32_t v23, v37, v38, v40, v41, v43;
    struct s_140cb7d30_0 *v27;
    struct s_144ffa120_0 *v29;
    struct s_140cb74c0_36 *v30;
    struct s_14048ab40_0 *v34;
    struct s_140cb74c0_34 *v36;
    uint64_t local_f0;
    uint64_t local_e8;
    uint64_t local_e0;
    uint128_t local_d8;
    uint128_t local_c8;
    uint128_t local_b8;
    uint128_t local_a8;

    v1 = a2 & 0xfffffffffffffff0;
    v2 = *(uint8_t *)(v1 + 48) != 3;
    local_e0 = v2 ? 0 : v1;
    if (v2) {
        v3 = 0;
        return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
    }
    v4 = a1->f0x1c8_32;
    if (v4 < 1) {
        v3 = 0;
    } else {
        v5 = ((char *)((void *)a1)) + 328;
        v6 = v4;
        v3 = 0;
        for (;;) {
            v7 = v6 - 1;
            v8 = ((char *)(v5)) + (v7 << 4);
            v9 = ((char *)(v8)) + 8;
            if (*(uint8_t *)v9 != 1) goto continue_b17;
            local_e8 = v7;
            v10 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v8));
            if (__builtin_expect(!!(v10 == NULL), 0)) {
                v7 = local_e8;
                *(uint8_t *)v9 = 0;
            } else {
                v11 = (struct s_140cb79e0_1 *)sub_144f98d80(v10);
                if (v11 == NULL) {
                    v7 = local_e8;
                    *(uint8_t *)v9 = 0;
                } else {
                    v12 = (struct s_140cb74c0_33 *)sub_144ed0b20(v10->f0xc_32);
                    if (v12 == NULL) {
                        v13 = v10->f0x18_8 & 1;
                        v14 = ((uint64_t)v12 & 0xffffffffffffff00) | v13;
                        v15 = v13 == 0;
                        v16 = 1;
                    } else {
                        local_c8 = *(uint128_t *)(local_e0 + 112);
                        sub_144dc3790(&local_c8, &local_a8);
                        local_d8 = *(uint128_t *)(((char *)((void *)v11)) + 112);
                        sub_144dc3790(&local_d8, &local_b8);
                        v17 = v_fsub32x4(local_a8, local_b8);
                        v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
                        v19 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
                        v20 = v_fadd32x4(v_shuffle32x4(v19, v19, 0, 2, 4, 6), v_shuffle32x4(v19, v19, 1, 3, 5, 7));
                        v21 = as_f32(rsqrtss((uint32_t)v20));
                        v22 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= as_f32((uint32_t)v20)), 0, 32) & insert128(v20, as_u32(f32_fma(f32_fma(-0.5f, v21 * v21 * as_f32((uint32_t)v20), 0.5f), v21, v21) * as_f32((uint32_t)v20)), 0, 32);
                        v23 = (uint32_t)sub_140cb78d0(((struct s_140231120_60 *)(a1)), v11, v22);
                        if (__builtin_expect(!!(v23 == -1), 0)) {
                            v7 = local_e8;
                            *(uint8_t *)v9 = 0;
                            goto L_b19;
                        }
                        v24 = v12->f0x215_8;
                        v25 = 1;
                        v26 = (int32_t)v12->f0x208_32 < 2;
                        if ((v24 & 8) == 0 && ((v24 >> 1) & v26) == 0) {
                            v27 = (struct s_140cb7d30_0 *)local_e0;
                            local_f0 = (uint64_t)v11;
                            v28 = ((uint64_t)(sub_140cb7d30(v27)));
                            if (v28 != 0) {
                                v29 = (struct s_144ffa120_0 *)sub_144f20050(*(uint32_u *)(local_f0 + 156));
                                if (v29 == NULL) {
                                    v11 = (struct s_140cb79e0_1 *)local_f0;
                                    v25 = 0;
                                } else {
                                    v30 = (struct s_140cb74c0_36 *)sub_144ffa120(v29, ((void *)(v28)));
                                    if (v30 == NULL) {
                                        v11 = (struct s_140cb79e0_1 *)local_f0;
                                        v25 = 0;
                                    } else {
                                        v11 = (struct s_140cb79e0_1 *)local_f0;
                                        v25 = 1;
                                        if ((v30->f0x215_8 & 2) == 0 || (int32_t)v30->f0x208_32 >= 2) {
                                            v25 = (v12->f0x215_8 & 8) >> 3;
                                        }
                                    }
                                }
                            } else {
                                v11 = (struct s_140cb79e0_1 *)local_f0;
                                v25 = 0;
                            }
                        }
                        v31 = ((char *)((void *)a1)) + (uint64_t)v23 * 20;
                        v32 = ((char *)(v31)) + 8;
                        v14 = sub_140cb79e0(((struct s_1400016d0_33 *)(local_e0)), v11, v22, *(uint32_u *)v32, *(uint8_t *)(((char *)(v31)) + 16));
                        if (__builtin_expect(!!(v25 != 0 && (uint8_t)v14 != 0), 0)) {
                            sub_140cb8940(((struct s_1400016d0_33 *)(local_e0)), v11, ((struct s_140003c30_33 *)(v31)));
                            *(uint32_u *)v32 = v22;
                            v7 = local_e8;
                            *(uint32_u *)(((char *)(v31)) + 4) = *(uint32_u *)&g_14abbef40;
                            *(uint8_t *)v9 = 1;
                            v33 = 1;
                            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v33);
                            goto continue_b17;
                        }
                        v15 = (uint8_t)v14 == 0;
                        v16 = 1;
                    }
                    *(uint8_t *)v9 = v14;
                    v7 = local_e8;
                    if (!v15) {
                        v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v16);
                        goto continue_b17;
                    }
                }
            }
        L_b19:
            v34 = ((struct s_14011c6a0_32 *)(*(ptr_u *)v8));
            if (v34 == NULL) {
                *(uint64_u *)v8 = 0;
                v35 = 0;
            } else {
                sub_14048aae0(v34);
                v36 = ((struct class_146628a10 *)(*(ptr_u *)&g_14a02df88));
                v37 = ((uint64_t)v34 - v36->f0x0_64) / v36->f0x8_32;
                v38 = (*(uint32_u *)(v36->f0x28_64 + ((uint64_t)v37 << 2)) & 0xfffe0000) | v37;
                v39 = v36->f0x20_64;
                v40 = v38 < 0xfffe0000 ? v38 + 0x20000 : (v37 & 0x1ffff) | 0x20000;
                v41 = atomic_add32((uint64_t)&v36->f0x10_32, 0xffffffff);
                v42 = v40 & 0x1ffff;
                v43 = v40 & 0xfffe0000;
                for (;;) {
                    *(uint32_u *)(v36->f0x28_64 + (v42 << 2)) = ((uint32_t)v39 & 0x1ffff) | v43;
                    v44 = atomic_cas64((uint64_t)&v36->f0x20_64, v39, ((v39 & 0xffffffff00000000) | v42) + 0x100000000);
                    v45 = v39 == v44;
                    if (v39 != v44) {
                        v39 = v45 ? v39 : v44;
                    } else {
                        break;
                    }
                }
                if (v36->f0x18_64 != 0) {
                    sub_140189080(v36, v34);
                    *(uint64_u *)v8 = 0;
                    v35 = 0;
                } else {
                    *(uint64_u *)v8 = 0;
                    v35 = 0;
                }
            }
            v3 = (v3 & 0xffffffffffffff00) | ((uint8_t)v3 | v35);
        continue_b17:
            if (v6 > 1) {
                v6 = v7;
            } else {
                break;
            }
        }
    }
    return (v3 & 0xffffffffffffff00) | ((uint8_t)v3 & 1);
}

int32_t sub_140cb78d0(struct s_140cb78d0_0 *a1, void *a2, float a3)
{
    uint32_t v1, v3, v4;
    struct s_140cb78d0_32 *v2;
    int32_t v5;
    void *v6, *v8;
    uint64_t v7, v9;
    uint8_t local_3c[20];

    v1 = (uint32_t)sub_1454b5500(a1, a2);
    if (__builtin_expect(!!(v1 == -1), 0)) {
        sub_14151aed0(((struct s_140dbf850_33 *)(local_3c)));
        v2 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
        v3 = (uint32_t)(((uint64_t)a2 - v2->f0x0_64) / v2->f0x8_32) & 0x1ffff;
        v4 = *(uint32_u *)&g_14abbef40;
        *(uint32_u *)local_3c = (*(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2)) & 0xfffe0000) | v3;
        *(uint32_u *)&local_3c[4] = v4;
        *(float_u *)&local_3c[12] = a3;
        v5 = a1->f0x140_32;
        if (__builtin_expect(!!(v5 < 16), 0)) {
            a1->f0x140_32 = v5 + 1;
            v6 = ((char *)((void *)a1)) + (int64_t)v5 * 20;
            *(uint32_u *)(((char *)(v6)) + 16) = *(uint32_u *)&local_3c[16];
            *(uint128_u *)v6 = *(uint128_u *)local_3c;
            v7 = a1->f0x140_32 - 1;
        } else {
            v7 = (uint32_t)(v5 - 1);
            v8 = ((char *)((void *)a1)) + v7 * 20;
            if (!(*(float_u *)(((char *)(v8)) + 12) > a3)) {
                v7 = 0xffffffff;
            } else {
                *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)&local_3c[16];
                *(uint128_u *)v8 = *(uint128_u *)local_3c;
            }
        }
    } else {
        *(float_u *)(((char *)((void *)a1)) + (uint64_t)v1 * 20 + 12) = a3;
        v7 = v1;
    }
    v9 = (int32_t)a1->f0x140_32;
    sub_140cb7dd0(((struct s_140cb7dd0_0 *)(a1)), ((struct s_1409591d0_34 *)(((char *)((void *)a1)) + v9 * 20)), v9);
    return v7;
}

int8_t sub_140cb79e0(struct s_140cb79e0_0 *a1, struct s_140cb79e0_1 *a2, uint128_t a3, uint128_t a4, uint8_t a5)
{
    uint64_t v1, v2, v9, v10, v27, v28;
    uint32_t v3, v22, v29;
    bool v4, v6;
    struct s_140cb79e0_32 *v5;
    uint8_t v7, v13, v14, v25, v30;
    struct s_140cb79e0_35 *v8;
    struct s_140cb79e0_33 *v11;
    struct s_1440d3300_0 *v12;
    struct s_140cb79e0_36 *v15;
    struct s_140cb79e0_37 *v16;
    uint128_t v17, v18, v20, v21;
    float v19;
    struct s_1404ae1a0_0 *v23;
    struct s_140cb79e0_34 *v24;
    int32_t v26;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint128_t local_68;

    if ((void *)a1 == a2) {
        return 0;
    }
    v1 = ((uint64_t)(sub_140cb7d30(a1)));
    if ((uint8_t)sub_144e72530(a1->f0x9c_32) != 0) {
        v2 = sub_140cb88d0(a2->f0x9c_32);
        if (__builtin_expect(!!(v1 == 0 && (uint8_t)v2 != 0), 0)) {
            return 0;
        }
    }
    v3 = a2->f0x9c_32;
    v4 = v1 != 0;
    v5 = (struct s_140cb79e0_32 *)sub_144fab120(v3);
    v6 = v5 != NULL;
    if ((v4 & v6) != 0) {
        return 0;
    }
    if (__builtin_expect(!!(a5 != 0), 0)) {
        if ((uint8_t)sub_144e71090(a1->f0x9c_32) != 0) {
            return 0;
        }
    } else {
        if (v6) {
            if (v5->f0xec_32 == 1) {
                v7 = 1;
            } else {
                v8 = (struct s_140cb79e0_35 *)sub_1406b8d70(((struct s_1406b8d70_0 *)(v5)));
                v7 = v8->f0x4b_8;
            }
        } else {
            v7 = 0;
        }
        if (__builtin_expect(!!(((!f32_lessgreater(as_f32((uint32_t)a4), 3.4028235e38f) & !f32_unordered(as_f32((uint32_t)a4), 3.4028235e38f)) | v4) == 0), 0)) {
            if (((((as_f32((uint32_t)a4) - as_f32((uint32_t)a3) > 8.0f) & (uint8_t)(v_fcmp_olt32x4(0x41200000, a4) & v_fcmp_olt32x4(a3, a4))) | v7) & 1) == 0) {
                return 0;
            }
        }
        v9 = sub_144f3aef0(v3);
        if (v9 != 0) {
            v10 = sub_1450e52e0(((void *)(v9 + 16)), 0);
            if (__builtin_expect(!!((uint32_t)v10 != 0), 0)) {
                if ((uint32_t)((int32_t (*)(FD_ANYARGS))sub_144dc06c0)((uint32_t)v10, 0)   <= 2999) {
                    return 0;
                }
            }
        }
    }
    v11 = (struct s_140cb79e0_33 *)sub_144de6230(a1->f0x9c_32);
    if (__builtin_expect(!!(v11 != NULL), 0)) {
        v12 = (struct s_1440d3300_0 *)sub_140548400(v11->f0x9c_32);
        if (__builtin_expect(!!(v12 == NULL), 0)) {
            v13 = 0;
        } else {
            v13 = sub_1440d3300(v12, a1) != 0;
        }
        if (v11->f0x30_8 == 2) {
            v14 = v13 | (((uint64_t)(sub_1405486c0(v11))) == (uint64_t)a1);
            v13 = v14;
            v15 = (struct s_140cb79e0_36 *)sub_144f1bf10(v11->f0x9c_32);
            if (v15 != NULL) {
                v16 = (struct s_140cb79e0_37 *)sub_1451f88f0(v15->f0x24_32, ((void *)(v15->f0x30_64)), 5);
                if (v16 != NULL) {
                    if (((uint8_t)((void * (*)(FD_ANYARGS))sub_14554ee30)(v16->f0x8_64, v16->f0x58_32, 5)   & v14) == 0) goto L_b10;
                    return 0;
                }
            }
        }
        if (__builtin_expect(!!(v13 != 0), 0)) {
            return 0;
        }
    }
L_b10:
    local_88 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_88, &local_68);
    local_98 = *(uint128_t *)(((char *)((void *)a1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    v17 = v_fsub32x4(local_78, local_68);
    v18 = v_shuffle32x4(v_fmul32x4(v17, v17), 0, 0, 1, 2, 7);
    v19 = *(float_u *)((v4 ? (uint64_t)&g_1477b2de8 : (uint64_t)&g_1477b2d30) + 20);
    v20 = v_fadd32x4(v_shuffle32x4(v18, v18, 0, 2, 4, 6), v_shuffle32x4(v18, v18, 1, 3, 5, 7));
    v21 = (uint128_t)as_u32(v19 * v19);
    if ((v_fcmp_uge32x4(v_shuffle32x4(v21, v21, 0, 0, 0, 0), v_fadd32x4(v_shuffle32x4(v20, v20, 0, 2, 4, 6), v_shuffle32x4(v20, v20, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return 0;
    }
    v22 = a2->f0x9c_32;
    v23 = (struct s_1404ae1a0_0 *)sub_144fdf400(v22);
    if (v6) {
        if (v23 == NULL) {
            return 0;
        }
        if ((uint8_t)sub_1404ae1a0(v23, 148) == 0) {
            return 0;
        }
    }
    v24 = (struct s_140cb79e0_34 *)sub_144da10f0(v22);
    v25 = 1;
    if (v24 == NULL || (int8_t)v24->f0x3c1_8 >= 0) {
        return v25;
    }
    v26 = v24->f0x3b8_32;
    if (v26 < 1) {
        return v25;
    }
    v27 = (int64_t)v26 - 1;
    v28 = 0;
    for (;;) {
        v29 = (uint32_t)*(uint16_u *)(((char *)((void *)v24)) + (v28 << 2) + 850) << 16;
        v30 = v29 != 0xcf0000;
        v25 = v30;
        if ((v30 & (v27 != v28)) != 0) {
            v28 = v28 + 1;
        } else {
            break;
        }
    }
    return v25;
}

void *sub_140cb7d30(struct s_140cb7d30_0 *a1)
{
    struct s_140cb7d30_32 *v1;
    struct s_140cb7d30_33 *v2;
    uint64_t v3;
    uint32_t v4, v6, v7;
    struct s_140cb7d30_34 *v5;

    if (__builtin_expect(!!((a1->f0xed_8 & 1) != 0), 0)) {
        v1 = (struct s_140cb7d30_32 *)sub_140a0aa10(a1);
        if (v1 == NULL) {
            return ((void *)(sub_144fe4680(a1)));
        }
        v2 = (struct s_140cb7d30_33 *)sub_144f03110(v1->f0x9c_32);
        if (v2 == NULL) {
            v3 = 0;
            return (void *)(v3 != 0 ? v3 : (uint64_t)v1);
        }
        v4 = v2->f0x50_32;
        if (v4 != 0x1ffff) {
            v5 = ((struct s_140002320_36 *)(*(ptr_u *)&g_14abb6918));
            v6 = v4 & 0x1ffff;
            v7 = *(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2));
            if ((~v7 & v5->f0x30_32) == 0 && (v7 & 0x7fe0000) == (v4 & 0xfffe0000)) {
                v3 = v6 * v5->f0x8_32 + v5->f0x0_64;
                return (void *)(v3 != 0 ? v3 : (uint64_t)v1);
            }
        }
        v3 = 0;
        return (void *)(v3 != 0 ? v3 : (uint64_t)v1);
    }
    return NULL;
}

void sub_140cb7dd0(struct s_140cb7dd0_0 *a1, struct s_140cb7dd0_1 *a2, uint64_t a3)
{
    uint64_t v1, v4, v5, v9, v15, v27, v32, v37, v44, v52, v53, v65, v75;
    struct s_140cb7dd0_1 *v2, *v22, *v43, *v48, *v99, *v103, *v106, *v112;
    int64_t v3, v6, v13, v14, v18, v26, v28, v29, v30, v31, v38;
    void *v7, *v8, *v10, *v16, *v17, *v19, *v20, *v21, *v24, *v33, *v34, *v35, *v36, *v39, *v40, *v41,
        *v42, *v49, *v54, *v55, *v57, *v59, *v60, *v62, *v66, *v67, *v69, *v70, *v71, *v74, *v76, *v77,
        *v79, *v80, *v81, *v83, *v84, *v86, *v88, *v92, *v93, *v96, *v107, *v109, *v113, *v115, *v116,
        *v118, *v120;
    float v11, v23, v45, v46, v56, v64, v78, v89, v90, v100, v101, v104, v105, v123;
    uint32_t v12, v25, v47, v50, v51, v58, v61, v63, v68, v72, v73, v82, v85, v87, v91, v94, v95, v102,
        v108, v110, v111, v114, v117, v119, v124;
    struct s_140cb7dd0_0 *v97, *v98, *v121, *v122, *v125, *v126, *v127;
    uint8_t local_78[16];
    uint32_t local_68;

    v1 = (uint64_t)a2 - (uint64_t)a1;
    if ((int64_t)v1 >= 660) {
        v2 = a2;
        do {
            v3 = v1 / 40;
            if (__builtin_expect(!!((int64_t)a3 < 1), 1)) {
                v4 = v1 / 20;
                v5 = v4 - 1;
                v6 = v5 >> 1;
                v7 = ((char *)((void *)a1)) + v5 * 20;
                v8 = ((char *)((void *)a1)) + v6 * 20;
                for (;;) {
                    v9 = v3 - 1;
                    v10 = ((char *)((void *)a1)) + v9 * 20;
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(((char *)(v10)) + 8);
                    *(uint64_u *)local_78 = *(uint64_u *)v10;
                    v11 = *(float_u *)(((char *)(v10)) + 12);
                    v12 = *(uint32_u *)(((char *)(v10)) + 16);
                    if (v3 > v6) {
                        v13 = v9;
                    } else {
                        v14 = v9;
                        do {
                            v15 = v14 << 1;
                            v13 = v15 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v13 * 20 + 12) > *(float_u *)(((char *)((void *)a1)) + v14 * 40 + 52))) {
                                v13 = v15 + 2;
                            }
                            v16 = ((char *)((void *)a1)) + v13 * 20;
                            v17 = ((char *)((void *)a1)) + v14 * 20;
                            *(uint32_u *)(((char *)(v17)) + 16) = *(uint32_u *)(((char *)(v16)) + 16);
                            *(uint128_u *)v17 = *(uint128_u *)v16;
                            v14 = v13;
                        } while (v14 < v6);
                    }
                    if (__builtin_expect(!!(((uint8_t)v4 & 1) == 0 && v13 == v6), 0)) {
                        *(uint32_u *)(((char *)(v8)) + 16) = *(uint32_u *)(((char *)(v7)) + 16);
                        *(uint128_u *)v8 = *(uint128_u *)v7;
                        v13 = v5;
                    }
                    if (v13 >= v3) {
                        for (;;) {
                            v18 = (v13 - 1) >> 1;
                            v19 = ((char *)((void *)a1)) + v18 * 20;
                            if (!(v11 > *(float_u *)(((char *)(v19)) + 12))) break;
                            v20 = ((char *)((void *)a1)) + v13 * 20;
                            *(uint32_u *)(((char *)(v20)) + 16) = *(uint32_u *)(((char *)(v19)) + 16);
                            *(uint128_u *)v20 = *(uint128_u *)v19;
                            if (v18 < v3) {
                                v13 = v18;
                                break;
                            }
                            v13 = v18;
                        }
                    }
                    v21 = ((char *)((void *)a1)) + v13 * 20;
                    *(uint32_u *)(((char *)(v21)) + 8) = *(uint32_u *)&local_78[8];
                    *(uint64_u *)v21 = *(uint64_u *)local_78;
                    *(float_u *)(((char *)(v21)) + 12) = v11;
                    *(uint32_u *)(((char *)(v21)) + 16) = v12;
                    if (v3 > 1) {
                        v3 = v9;
                    } else {
                        break;
                    }
                }
                if ((int64_t)((uint64_t)a2 - (uint64_t)a1) < 21) {
                    return;
                }
                for (;;) {
                    *(uint32_u *)&local_78[8] = *(uint32_u *)(((char *)((void *)a2)) - 12);
                    v22 = ((struct s_1409591d0_34 *)(((char *)((void *)a2)) - 20));
                    *(uint64_u *)local_78 = *(uint64_u *)v22;
                    v23 = *(float_u *)(((char *)((void *)a2)) - 8);
                    v24 = ((char *)((void *)a2)) - 4;
                    *(uint32_u *)v24 = a1->f0x10_32;
                    v25 = *(uint32_u *)v24;
                    *(uint128_u *)v22 = *(uint128_u *)a1;
                    v26 = (uint64_t)v22 - (uint64_t)a1;
                    v27 = (v26 >> 2) * -3689348814741910323;
                    v28 = v27 - 1;
                    v29 = v28 >> 1;
                    if (v29 < 1) {
                        v30 = 0;
                    } else {
                        v31 = 0;
                        do {
                            v32 = v31 << 1;
                            v30 = v32 + 1;
                            if (!(*(float_u *)(((char *)((void *)a1)) + v30 * 20 + 12) > *(float_u *)(((char *)((void *)a1)) + v31 * 40 + 52))) {
                                v30 = v32 + 2;
                            }
                            v33 = ((char *)((void *)a1)) + v30 * 20;
                            v34 = ((char *)((void *)a1)) + v31 * 20;
                            *(uint32_u *)(((char *)(v34)) + 16) = *(uint32_u *)(((char *)(v33)) + 16);
                            *(uint128_u *)v34 = *(uint128_u *)v33;
                            v31 = v30;
                        } while (v31 < v29);
                    }
                    if (((uint8_t)v27 & 1) == 0 && v30 == v29) {
                        v35 = ((char *)((void *)a1)) + v28 * 20;
                        v36 = ((char *)((void *)a1)) + v29 * 20;
                        *(uint32_u *)(((char *)(v36)) + 16) = *(uint32_u *)(((char *)(v35)) + 16);
                        *(uint128_u *)v36 = *(uint128_u *)v35;
                        v30 = v28;
                    }
                    if (v30 < 1) goto continue_b106;
                    for (;;) {
                        v37 = v30 - 1;
                        v38 = v37 >> 1;
                        v39 = ((char *)((void *)a1)) + v38 * 20;
                        if (!(v23 > *(float_u *)(((char *)(v39)) + 12))) break;
                        v40 = ((char *)((void *)a1)) + v30 * 20;
                        *(uint32_u *)(((char *)(v40)) + 16) = *(uint32_u *)(((char *)(v39)) + 16);
                        *(uint128_u *)v40 = *(uint128_u *)v39;
                        if (v37 <= 1) {
                            v30 = 0;
                            break;
                        }
                        v30 = v38;
                    }
                continue_b106:
                    v41 = ((char *)((void *)a1)) + v30 * 20;
                    *(uint32_u *)(((char *)(v41)) + 8) = *(uint32_u *)&local_78[8];
                    *(uint64_u *)v41 = *(uint64_u *)local_78;
                    *(float_u *)(((char *)(v41)) + 12) = v23;
                    *(uint32_u *)(((char *)(v41)) + 16) = v25;
                    if (v26 <= 20) {
                        return;
                    }
                    a2 = v22;
                }
            }
            v42 = ((char *)((void *)a2)) - 20;
            v43 = ((struct s_1409591d0_34 *)(((char *)((void *)a1)) + v3 * 20));
            v44 = (uint64_t)v42 - (uint64_t)a1;
            if ((int64_t)v44 < 801) {
                v45 = v43->f0xc_f32;
                if (!(a1->f0xc_f32 > v45)) {
                    v46 = v45;
                } else {
                    v47 = v43->f0x10_32;
                    local_68 = v47;
                    *(uint128_t *)local_78 = *(uint128_u *)v43;
                    v43->f0x10_32 = a1->f0x10_32;
                    *(uint128_u *)v43 = *(uint128_u *)a1;
                    a1->f0x10_32 = v47;
                    *(uint128_u *)a1 = *(uint128_t *)local_78;
                    v46 = v43->f0xc_f32;
                }
                if (!(v46 > *(float_u *)(((char *)((void *)a2)) - 8))) {
                    v48 = v43;
                } else {
                    v49 = ((char *)((void *)a2)) - 4;
                    v50 = *(uint32_u *)v49;
                    local_68 = v50;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    *(uint32_u *)v49 = v43->f0x10_32;
                    *(uint128_u *)v42 = *(uint128_u *)v43;
                    v43->f0x10_32 = v50;
                    *(uint128_u *)v43 = *(uint128_t *)local_78;
                    if (!(a1->f0xc_f32 > v43->f0xc_f32)) {
                        v48 = v43;
                    } else {
                        v51 = v43->f0x10_32;
                        local_68 = v51;
                        *(uint128_t *)local_78 = *(uint128_u *)v43;
                        v43->f0x10_32 = a1->f0x10_32;
                        *(uint128_u *)v43 = *(uint128_u *)a1;
                        a1->f0x10_32 = v51;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                        v48 = v43;
                    }
                }
            } else {
                v52 = ((v44 >> 2) * 0xcccccccccccccccd + 1) >> 3;
                v53 = v52 * 20;
                v54 = ((char *)((void *)a1)) + v53;
                v55 = ((char *)(v54)) + 12;
                v56 = *(float_u *)v55;
                if (a1->f0xc_f32 > v56) {
                    v57 = ((char *)(v54)) + 16;
                    v58 = *(uint32_u *)v57;
                    local_68 = v58;
                    *(uint128_t *)local_78 = *(uint128_u *)v54;
                    *(uint32_u *)v57 = a1->f0x10_32;
                    *(uint128_u *)v54 = *(uint128_u *)a1;
                    a1->f0x10_32 = v58;
                    *(uint128_u *)a1 = *(uint128_t *)local_78;
                    v56 = *(float_u *)v55;
                }
                v59 = ((char *)((void *)a1)) + v52 * 40;
                if (v56 > *(float_u *)(((char *)(v59)) + 12)) {
                    v60 = ((char *)(v59)) + 16;
                    v61 = *(uint32_u *)v60;
                    local_68 = v61;
                    *(uint128_t *)local_78 = *(uint128_u *)v59;
                    v62 = ((char *)(v54)) + 16;
                    *(uint32_u *)v60 = *(uint32_u *)v62;
                    *(uint128_u *)v59 = *(uint128_u *)v54;
                    *(uint32_u *)v62 = v61;
                    *(uint128_u *)v54 = *(uint128_t *)local_78;
                    if (a1->f0xc_f32 > *(float_u *)v55) {
                        v63 = *(uint32_u *)v62;
                        local_68 = v63;
                        *(uint128_t *)local_78 = *(uint128_u *)v54;
                        *(uint32_u *)v62 = a1->f0x10_32;
                        *(uint128_u *)v54 = *(uint128_u *)a1;
                        a1->f0x10_32 = v63;
                        *(uint128_u *)a1 = *(uint128_t *)local_78;
                    }
                }
                v64 = v43->f0xc_f32;
                v65 = ((-v52 << 2) - v52) << 2;
                v66 = ((char *)((void *)v43)) + v65;
                v67 = ((char *)(v66)) + 12;
                if (*(float_u *)v67 > v64) {
                    v68 = v43->f0x10_32;
                    local_68 = v68;
                    *(uint128_t *)local_78 = *(uint128_u *)v43;
                    v69 = ((char *)(v66)) + 16;
                    v43->f0x10_32 = *(uint32_u *)v69;
                    *(uint128_u *)v43 = *(uint128_u *)v66;
                    *(uint32_u *)v69 = v68;
                    *(uint128_u *)v66 = *(uint128_t *)local_78;
                    v64 = v43->f0xc_f32;
                }
                v70 = ((char *)((void *)v43)) + v53;
                if (__builtin_expect(!!(v64 > *(float_u *)(((char *)(v70)) + 12)), 1)) {
                    v71 = ((char *)(v70)) + 16;
                    v72 = *(uint32_u *)v71;
                    local_68 = v72;
                    *(uint32_u *)v71 = v43->f0x10_32;
                    *(uint128_t *)local_78 = *(uint128_u *)v70;
                    *(uint128_u *)v70 = *(uint128_u *)v43;
                    v43->f0x10_32 = v72;
                    *(uint128_u *)v43 = *(uint128_t *)local_78;
                    if (*(float_u *)v67 > v43->f0xc_f32) {
                        v73 = v43->f0x10_32;
                        local_68 = v73;
                        *(uint128_t *)local_78 = *(uint128_u *)v43;
                        v74 = ((char *)(v66)) + 16;
                        v43->f0x10_32 = *(uint32_u *)v74;
                        *(uint128_u *)v43 = *(uint128_u *)v66;
                        *(uint32_u *)v74 = v73;
                        *(uint128_u *)v66 = *(uint128_t *)local_78;
                    }
                }
                v75 = v52 << 1;
                v76 = ((char *)(v42)) + v65;
                v77 = ((char *)(v76)) + 12;
                v78 = *(float_u *)v77;
                v79 = ((char *)(v42)) + (((-v75 << 2) - v75) << 2);
                v80 = ((char *)(v79)) + 12;
                if (*(float_u *)v80 > v78) {
                    v81 = ((char *)(v76)) + 16;
                    v82 = *(uint32_u *)v81;
                    local_68 = v82;
                    *(uint128_t *)local_78 = *(uint128_u *)v76;
                    v83 = ((char *)(v79)) + 16;
                    *(uint32_u *)v81 = *(uint32_u *)v83;
                    *(uint128_u *)v76 = *(uint128_u *)v79;
                    *(uint32_u *)v83 = v82;
                    *(uint128_u *)v79 = *(uint128_t *)local_78;
                    v78 = *(float_u *)v77;
                }
                if (v78 > *(float_u *)(((char *)((void *)a2)) - 8)) {
                    v84 = ((char *)((void *)a2)) - 4;
                    v85 = *(uint32_u *)v84;
                    local_68 = v85;
                    *(uint128_t *)local_78 = *(uint128_u *)v42;
                    v86 = ((char *)(v76)) + 16;
                    *(uint32_u *)v84 = *(uint32_u *)v86;
                    *(uint32_u *)v86 = v85;
                    *(uint128_u *)v42 = *(uint128_u *)v76;
                    *(uint128_u *)v76 = *(uint128_t *)local_78;
                    if (*(float_u *)v80 > *(float_u *)v77) {
                        v87 = *(uint32_u *)v86;
                        local_68 = v87;
                        *(uint128_t *)local_78 = *(uint128_u *)v76;
                        v88 = ((char *)(v79)) + 16;
                        *(uint32_u *)v86 = *(uint32_u *)v88;
                        *(uint128_u *)v76 = *(uint128_u *)v79;
                        *(uint32_u *)v88 = v87;
                        *(uint128_u *)v79 = *(uint128_t *)local_78;
                    }
                }
                v89 = v43->f0xc_f32;
                if (!(*(float_u *)v55 > v89)) {
                    v90 = v89;
                } else {
                    v91 = v43->f0x10_32;
                    local_68 = v91;
                    *(uint128_t *)local_78 = *(uint128_u *)v43;
                    v92 = ((char *)(v54)) + 16;
                    v43->f0x10_32 = *(uint32_u *)v92;
                    *(uint128_u *)v43 = *(uint128_u *)v54;
                    *(uint32_u *)v92 = v91;
                    *(uint128_u *)v54 = *(uint128_t *)local_78;
                    v90 = v43->f0xc_f32;
                }
                if (!(v90 > *(float_u *)v77)) {
                    v48 = v43;
                } else {
                    v93 = ((char *)(v76)) + 16;
                    v94 = *(uint32_u *)v93;
                    local_68 = v94;
                    *(uint128_t *)local_78 = *(uint128_u *)v76;
                    *(uint32_u *)v93 = v43->f0x10_32;
                    v43->f0x10_32 = v94;
                    *(uint128_u *)v76 = *(uint128_u *)v43;
                    *(uint128_u *)v43 = *(uint128_t *)local_78;
                    if (!(*(float_u *)v55 > v43->f0xc_f32)) {
                        v48 = v43;
                    } else {
                        v95 = v43->f0x10_32;
                        local_68 = v95;
                        *(uint128_t *)local_78 = *(uint128_u *)v43;
                        v96 = ((char *)(v54)) + 16;
                        v43->f0x10_32 = *(uint32_u *)v96;
                        *(uint128_u *)v43 = *(uint128_u *)v54;
                        *(uint32_u *)v96 = v95;
                        *(uint128_u *)v54 = *(uint128_t *)local_78;
                        v48 = v43;
                    }
                }
            }
            while ((uint64_t)v48 > (uint64_t)a1) {
                if (f32_lessgreater(*(float_u *)(((char *)((void *)v48)) - 8), v48->f0xc_f32)) break;
                v48 = ((struct s_1409591d0_34 *)(((char *)((void *)v48)) - 20));
            }
            v97 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v43)) + 20));
            while ((uint64_t)v97 < (uint64_t)a2) {
                if (f32_lessgreater(v97->f0xc_f32, v48->f0xc_f32)) break;
                v97 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v97)) + 20));
            }
            v98 = v97;
            v99 = v48;
            for (;;) {
                if ((uint64_t)v97 < (uint64_t)a2) {
                    v100 = v48->f0xc_f32;
                    v101 = v97->f0xc_f32;
                    if (!(v101 > v100)) {
                        if (v100 > v101) goto L_b42;
                        if (v97 != v98) {
                            v102 = v98->f0x10_32;
                            local_68 = v102;
                            *(uint128_t *)local_78 = *(uint128_u *)v98;
                            *(uint128_u *)v98 = *(uint128_u *)v97;
                            v98->f0x10_32 = v97->f0x10_32;
                            v97->f0x10_32 = v102;
                            *(uint128_u *)v97 = *(uint128_t *)local_78;
                        }
                        v98 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v98)) + 20));
                    }
                    v97 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v97)) + 20));
                    continue;
                }
            L_b42:
                if ((uint64_t)v99 <= (uint64_t)a1) {
                    v103 = v99;
                } else {
                    do {
                        v104 = v48->f0xc_f32;
                        v103 = ((struct s_1409591d0_34 *)(((char *)((void *)v99)) - 20));
                        v105 = *(float_u *)(((char *)((void *)v99)) - 8);
                        if (!(v104 > v105)) {
                            if (v105 > v104) {
                                v103 = v99;
                                goto L_b52;
                            }
                            v106 = ((struct s_1409591d0_34 *)(((char *)((void *)v48)) - 20));
                            if (v99 == v48) {
                                v48 = v106;
                            } else {
                                v107 = ((char *)((void *)v48)) - 4;
                                v108 = *(uint32_u *)v107;
                                local_68 = v108;
                                *(uint128_t *)local_78 = *(uint128_u *)v106;
                                v109 = ((char *)((void *)v99)) - 4;
                                *(uint32_u *)v107 = *(uint32_u *)v109;
                                *(uint128_u *)v106 = *(uint128_u *)v103;
                                *(uint32_u *)v109 = v108;
                                *(uint128_u *)v103 = *(uint128_t *)local_78;
                                v48 = v106;
                            }
                        }
                        v99 = v103;
                    } while ((uint64_t)v99 > (uint64_t)a1);
                }
            L_b52:
                if ((void *)v97 == a2 && (void *)v103 == a1) break;
                if (!((void *)v103 == a1)) {
                    v99 = ((struct s_1409591d0_34 *)(((char *)((void *)v103)) - 20));
                    if ((void *)v97 == a2) {
                        v112 = ((struct s_1409591d0_34 *)(((char *)((void *)v48)) - 20));
                        if (v103 != v48) {
                            v113 = ((char *)((void *)v103)) - 4;
                            v114 = *(uint32_u *)v113;
                            *(uint128_t *)local_78 = *(uint128_u *)v99;
                            v115 = ((char *)((void *)v48)) - 4;
                            *(uint32_u *)v113 = *(uint32_u *)v115;
                            *(uint128_u *)v99 = *(uint128_u *)v112;
                            *(uint32_u *)v115 = v114;
                            *(uint128_u *)v112 = *(uint128_t *)local_78;
                        }
                        v116 = ((char *)((void *)v48)) - 4;
                        v117 = *(uint32_u *)v116;
                        local_68 = v117;
                        *(uint128_t *)local_78 = *(uint128_u *)v112;
                        v118 = ((char *)((void *)v98)) - 4;
                        *(uint32_u *)v116 = *(uint32_u *)v118;
                        v98 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v98)) - 20));
                        *(uint128_u *)v112 = *(uint128_u *)v98;
                        *(uint32_u *)v118 = v117;
                        *(uint128_u *)v98 = *(uint128_t *)local_78;
                        v48 = v112;
                    } else {
                        v119 = v97->f0x10_32;
                        local_68 = v119;
                        *(uint128_t *)local_78 = *(uint128_u *)v97;
                        v120 = ((char *)((void *)v103)) - 4;
                        v97->f0x10_32 = *(uint32_u *)v120;
                        *(uint128_u *)v97 = *(uint128_u *)v99;
                        *(uint32_u *)v120 = v119;
                        *(uint128_u *)v99 = *(uint128_t *)local_78;
                        v97 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v97)) + 20));
                    }
                } else {
                    if (v98 != v97) {
                        v110 = v48->f0x10_32;
                        *(uint128_t *)local_78 = *(uint128_u *)v48;
                        v48->f0x10_32 = v98->f0x10_32;
                        *(uint128_u *)v48 = *(uint128_u *)v98;
                        v98->f0x10_32 = v110;
                        *(uint128_u *)v98 = *(uint128_t *)local_78;
                    }
                    v111 = v48->f0x10_32;
                    local_68 = v111;
                    *(uint128_t *)local_78 = *(uint128_u *)v48;
                    v48->f0x10_32 = v97->f0x10_32;
                    *(uint128_u *)v48 = *(uint128_u *)v97;
                    v97->f0x10_32 = v111;
                    *(uint128_u *)v97 = *(uint128_t *)local_78;
                    v97 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v97)) + 20));
                    v48 = ((struct s_1409591d0_34 *)(((char *)((void *)v48)) + 20));
                    v98 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v98)) + 20));
                    v99 = v103;
                }
            }
            a3 = (a3 >> 2) + (a3 >> 1);
            if (__builtin_expect(!!((int64_t)((uint64_t)v48 - (uint64_t)a1) >= (int64_t)((uint64_t)v2 - (uint64_t)v98)), 0)) {
                sub_140cb7dd0(v98, a2, a3);
                v2 = v48;
                a2 = v48;
                v98 = a1;
            } else {
                sub_140cb7dd0(a1, v48, a3);
                v2 = a2;
                a1 = v98;
            }
            v1 = (uint64_t)v2 - (uint64_t)a1;
        } while ((int64_t)v1 > 659);
        a1 = v98;
    }
    if ((void *)a1 == a2) {
        return;
    }
    v121 = ((struct s_140cb7dd0_0 *)(((char *)((void *)a1)) + 20));
    if ((void *)v121 == a2) {
        return;
    }
    v122 = a1;
    do {
        *(uint32_u *)&local_78[8] = v121->f0x8_32;
        *(uint64_u *)local_78 = v121->f0x0_64;
        v124 = v122->f0x24_32;
        v123 = v122->f0x20_f32;
        if (!(a1->f0xc_f32 > v123)) {
            if (!(*(float_u *)(((char *)((void *)v121)) - 8) > v123)) {
                v125 = v121;
            } else {
                v126 = v121;
                for (;;) {
                    v126->f0x10_32 = *(uint32_u *)(((char *)((void *)v126)) - 4);
                    v125 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v126)) - 20));
                    *(uint128_u *)v126 = *(uint128_u *)v125;
                    if (*(float_u *)(((char *)((void *)v126)) - 28) > v123) {
                        v126 = v125;
                    } else {
                        break;
                    }
                }
            }
            v125->f0x0_64 = *(uint64_u *)local_78;
            v125->f0x8_32 = *(uint32_u *)&local_78[8];
        } else {
            sub_140301860(a1, v121, ((char *)((void *)v122)) + 40);
            a1->f0x8_32 = *(uint32_u *)&local_78[8];
            a1->f0x0_64 = *(uint64_u *)local_78;
            v125 = a1;
        }
        v125->f0xc_f32 = v123;
        v125->f0x10_32 = v124;
        v127 = ((struct s_140cb7dd0_0 *)(((char *)((void *)v121)) + 20));
        v122 = v121;
        v121 = v127;
    } while ((void *)v121 != a2);
    return;
}

int32_t sub_140cb88d0(uint32_t a1)
{
    uint64_t v1;
    uint32_t v2;
    struct s_144f01450_0 *v3, *v4;
    bool v5;
    uint8_t v6;
    uint8_t local_a[2];

    v1 = ((uint64_t)(sub_144f01400(a1)));
    if (v1 == 0) {
        v2 = 0;
    } else {
        sub_140133280(local_a, 1, 1);
        v3 = (struct s_144f01450_0 *)(v1 + 16);
        v4 = (struct s_144f01450_0 *)sub_144f01450(v3);
        v5 = v4 != NULL;
        if (__builtin_expect(!!(v5), 0)) {
            v6 = (uint8_t)sub_144f3ad40(v4);
            v3 = v4;
        } else {
            v6 = (uint8_t)(uint64_t)v3;
        }
        v2 = ((uint64_t)v3 & 0xffffffffffffff00) | (v5 & v6);
        sub_140133500(*(uint8_t *)local_a, *(uint8_t *)&local_a[1]);
    }
    return v2;
}

void sub_140cb8940(struct s_140cb8940_0 *a1, struct s_140cb8940_1 *a2, struct s_140cb8940_2 *a3)
{
    uint32_t v1, v4;
    uint64_t v2;
    uint8_t v3, v6;
    struct s_140cb8940_33 *v5;
    struct s_140872830_3 *v7;
    struct s_140cb8940_36 *v8;
    struct s_140cb8940_35 *v9;
    struct s_140cb8940_34 *v10;
    uint32_t local_34;

    v1 = a1->f0x9c_32;
    v2 = sub_144e23920(v1);
    v3 = (uint8_t)sub_144e71090(v1);
    if (((uint8_t)v2 | v3) != 1) {
        return;
    }
    v4 = *(uint32_u *)(((char *)(sub_141035530(v1))) + 4);
    sub_140019da0(v4, &local_34);
    v5 = (struct s_140cb8940_33 *)sub_1414fc240(a1->f0x9c_32, local_34 != 0x2335d2e1);
    if (__builtin_expect(!!(v5 != NULL), 0)) {
        v6 = v5->f0x30_8;
        if (v6 != 3) {
            if (v6 != 2) {
                v5 = NULL;
            } else {
                v5 = (struct s_140cb8940_33 *)sub_145299800(((struct class_1461f7650 *)(v5)), 0, 1);
            }
        }
    }
    if ((uint8_t)sub_14506d5a0(a2->f0x9c_32) == 0) {
        return;
    }
    v7 = (struct s_140872830_3 *)sub_140cb7d30(a1);
    if (__builtin_expect(!!(v7 != NULL), 0)) {
        v8 = (struct s_140cb8940_36 *)sub_140871a00();
        if (v8 != NULL) {
            ((struct class_1462684d0 *)((struct class_1462684d0 *)v8))->ctor(a1, v7);
            sub_14082e1f0(((struct class_14626cb90 *)(v8)), -1.0f);
            v8->f0x28_8 = v8->f0x28_8 | 0x10;
            sub_140871790(a2->f0x9c_32, v8); return;
        }
    } else if ((uint8_t)v2 == 0) {
        if (v3 != 0) {
            v9 = (struct s_140cb8940_35 *)sub_140871a00();
            if (v9 != NULL) {
                ((struct class_146284830 *)((struct class_146284830 *)v9))->ctor(a1, v5);
                sub_14082e1f0(((struct class_14626cb90 *)(v9)), -1.0f);
                v9->f0x28_8 = v9->f0x28_8 | 0x10;
                sub_140871790(a2->f0x9c_32, v9);
            }
            a3->f0x10_8 = 1;
        }
    } else {
        v10 = (struct s_140cb8940_34 *)sub_140871a00();
        if (v10 != NULL) {
            ((struct class_146267f60 *)((struct class_146267f60 *)v10))->ctor(a1, v5);
            sub_14082e1f0(((struct class_14626cb90 *)(v10)), -1.0f);
            v10->f0x28_8 = v10->f0x28_8 | 0x10;
            sub_140871790(a2->f0x9c_32, v10);
        }
        a3->f0x10_8 = 0;
    }
    return;
}

struct class_146267f60 *class_146267f60::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    struct s_140cb8af0_32 *v1;
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146267f60_vtbl *)((void *)&g_146267f60));
    this->f0x10_32 = 148;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    this->f0x130_32 = 139;
    v1 = (struct s_140cb8af0_32 *)sub_144fab120(a2->f0x9c_32);
    if (__builtin_expect(!!(v1 != NULL && v1->f0xec_32 == 1), 0)) {
        this->f0x130_32 = 126;
    }
    return this;
}

struct class_146284830 *class_146284830::ctor(struct s_1400016d0_33 *a2, struct s_1400016d0_33 *a3)
{
    uint128_t local_48;
    uint8_t local_38[24];

    ((struct class_1467149b0 *)((struct class_1467149b0 *)this))->ctor();
    this->vt = ((struct class_146284830_vtbl *)((void *)&g_146284830));
    this->f0x10_32 = 243;
    local_48 = *(uint128_t *)(((char *)((void *)a2)) + 112);
    sub_144dc3790(&local_48, local_38);
    sub_140872830(((struct class_14625c0a0 *)(this)), local_38, a2, a3);
    this->f0x130_8 = 0;
    return this;
}
