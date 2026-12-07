#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140d80f20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/scene/scene_1400042c0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/physics/physics_14006a130.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b28f0.h"
#include "americas/src/sub_story/game/task/ai_140132370.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/peds/peds_1401ad270.h"
#include "americas/src/sub_story/game/task/ai_1403ac810.h"
#include "americas/src/sub_story/game/task/ai_1405e2810.h"
#include "americas/src/sub_story/game/scene/scene_14073a4f0.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140bc7ad0.h"
#include "americas/src/sub_story/game/renderer/renderer_140ce0eb0.h"
#include "americas/src/sub_story/game/network/network_140d37bb0.h"
#include "americas/src/sub_story/game/audio/audio_141549ce0.h"
#include "americas/src/sub_story/game/task/ai_1428407d0.h"
#include "americas/src/sub_story/game/script/script_142aaa880.h"
#include "americas/src/sub_story/game/peds/peds_14361b330.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/task/ai_144da6540.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f01400.h"
#include "americas/src/sub_story/game/peds/peds_144f3e760.h"
#include "americas/src/sub_story/game/physics/physics_144fdb1c0.h"
#include "americas/src/sub_story/game/task/ai_144fdef30.h"
#include "americas/src/sub_story/game/task/ai_145008a70.h"
#include "americas/src/sub_story/game/task/ai_14501bb00.h"
#include "americas/src/sub_story/game/task/ai_14501bb20.h"
#include "americas/src/sub_story/game/script/script_145069ef0.h"
#include "americas/src/sub_story/game/task/ai_1450bc1b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1453242e0.h"
#include "americas/src/sub_story/game/renderer/renderer_145713e60.h"

void sub_140d80f20(struct s_140d80f20_0 *a1, struct s_140d80f20_1 *a2)
{
    struct s_140d80f20_32 *v1;
    struct s_140d80f20_33 *v2;
    uint8_t v3, v14, v32, v34, v36;
    struct s_140d80f20_34 *v4;
    uint32_t v5, v9, v10, v12, v13, v15, v28, v29;
    uint64_t v6, v17, v18, v19, v25, v26, v35, v37, v38, v39;
    struct s_140d80f20_36 *v7;
    struct s_1450bc1b0_1 *v8;
    struct s_140d80f20_35 *v11, *v30, *v33;
    struct s_1453242e0_0 *v16;
    struct s_140d80f20_37 *v20;
    struct s_140d80f20_38 *v21;
    struct s_140d80f20_39 *v22;
    struct s_14073f790_0 *v23;
    struct s_140d80f20_40 *v24;
    struct s_140d80f20_41 *v27;
    struct s_140d80f20_42 *v31;
    uint8_t local_59[9];
    uint8_t local_4c[9];

    v1 = (struct s_140d80f20_32 *)a1->f0x8_64;
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140d80f20_33 *)sub_144da6540(v1->f0x9c_32);
    v3 = 1;
    if (v2 == NULL) {
        v4 = NULL;
    } else {
        v4 = (struct s_140d80f20_34 *)v2->f0x10e8_64;
        if (v4 != NULL) {
            sub_1450bc1b0((void *)a2 + 32, sub_14014da20(v4, 0, 0, 0));
            sub_144fdb1c0((void *)a2 + 48, sub_14501bb00(v4, 0, 0));
            v5 = v4->f0x10_32;
            v6 = (uint64_t)v5 & 0x1ffff;
            if (v6 != 0x1ffff) {
                v7 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v5 >> 17) & 0x1f) << 3));
                if (v7 == NULL) {
                    v8 = NULL;
                } else {
                    v9 = v7->f0x30_32;
                    v10 = *(uint32_u *)(v7->f0x28_64 + (v6 << 2));
                    v8 = (struct s_1450bc1b0_1 *)((((v5 >> 22) ^ ((v10 >> 17) & 0x3ff)) | ((v10 & v9) ^ v9)) == 0 ? v7->f0x8_32 * (uint32_t)v6 + v7->f0x0_64 : 0);
                }
            } else {
                v8 = NULL;
            }
            sub_1450bc1b0(a2, v8);
            sub_1450bc1b0((void *)a2 + 16, sub_1405e46f0(v4->f0x10_32));
            v3 = 0;
        }
    }
    sub_140d814c0(v1, (void *)a2 + 124, (void *)a2 + 125);
    v11 = (struct s_140d80f20_35 *)a2->f0x18_64;
    if (v11 != NULL) {
        v12 = *(uint32_u *)&g_14a9ae0f4;
        v13 = a2->f0x7c_32;
        v14 = a2->f0x7d_8 == 0 ? v13 : (uint32_t)(uint8_t)(v13 + 2);
        *(uint32_u *)local_4c = a2->f0x78_32;
        *(uint32_u *)&local_4c[4] = v12;
        *(uint8_t *)&local_4c[8] = v14;
        if ((uint8_t)sub_1405e48c0(v1, v11, local_4c, 1) == 0) {
            v15 = *(uint32_u *)(a2->f0x18_64 + 156);
            v16 = (struct s_1453242e0_0 *)sub_144fdf400(v15);
            *(uint64_u *)&local_59[1] = sub_144ef6280(v15);
            if (v16 != NULL) {
                v17 = sub_1453242e0(v16);
                if (*(uint64_u *)&local_59[1] == 0) {
                    if ((uint8_t)v17 == 0) goto L_b17;
                } else if ((((uint8_t)v17 ^ 1) | (uint8_t)sub_140ce30a0(*(uint64_u *)&local_59[1], 237)) != 0) goto L_b17;
                if ((*(uint32_u *)(a2->f0x18_64 + 232) & 0x380000) == 0x180000) {
                    sub_1450bc1b0((void *)a2 + 16, 0);
                    sub_1450bc1b0(a2, 0);
                }
            }
        }
    L_b17:
        v18 = a2->f0x18_64;
        a2->f0x7f_8 = v18 != 0;
        if (v18 != 0 && a2->f0x28_64 == 0) {
            v19 = a2->f0x8_64;
            if (v19 != 0) {
                v20 = (struct s_140d80f20_37 *)sub_144da6540(v1->f0x9c_32);
                if (v20 != NULL) {
                    v21 = (struct s_140d80f20_38 *)v20->f0x10c0_64;
                    if (v21 != NULL) {
                        v22 = (struct s_140d80f20_39 *)v21->f0x10_64;
                        if (v22 != NULL) {
                            v23 = (struct s_14073f790_0 *)v22->f0x18_64;
                            v24 = (struct s_140d80f20_40 *)sub_145069ef0(v23);
                            if (v24 != NULL && v24->f0xd8_8 == 1) {
                                if (sub_141549ce0(v23) == v19) {
                                    if ((uint8_t)sub_143622da0(v23) == 0) {
                                        a2->f0x7f_8 = 0;
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        a2->f0x7f_8 = 0;
    }
    a2->f0x81_8 = (uint8_t)sub_14014e530(v1, 1);
    a2->f0x87_8 = (uint8_t)sub_140d81460(v1->f0x9c_32);
    if (v3 != 0) {
        v25 = 0;
    } else {
        v25 = sub_14501bb20(v4, 0, (__clobbered_r8 & 0xffffffffffffff00) | 1);
    }
    a2->f0x7e_8 = v25;
    a2->f0x82_8 = 1;
    v26 = a2->f0x38_64;
    if (v26 != 0) {
        v27 = *(ptr_u *)&g_14abb6918;
        v28 = (uint32_t)((v26 - v27->f0x0_64) / v27->f0x8_32) & 0x1ffff;
        v29 = (*(uint32_u *)(v27->f0x28_64 + ((uint64_t)v28 << 2)) & 0xfffe0000) | v28;
    } else {
        v29 = 0x1ffff;
    }
    *(uint32_u *)&g_146cee324 = v29;
    v30 = (struct s_140d80f20_35 *)a2->f0x18_64;
    if (v30 == NULL) {
        sub_140d81580(a1->f0x8_64, a2);
        sub_140d81690(a1->f0x8_64, a2); return;
    }
    v31 = (struct s_140d80f20_42 *)sub_144f01400(v30->f0x9c_32);
    if (v31 != NULL) {
        if ((uint8_t)sub_140132800(v31->f0x68_64) != 0) {
            a2->f0x7d_8 = 0;
        }
    }
    a2->f0x80_8 = (uint8_t)sub_1428407d0(v1, a2->f0x18_64);
    v32 = (uint8_t)sub_140d383a0(v1, a2->f0x18_64, 0, 0);
    a2->f0x84_8 = v32;
    v33 = (struct s_140d80f20_35 *)a2->f0x18_64;
    if (v33 == NULL) {
        v34 = 0;
    } else {
        v35 = sub_144ef6280(v33->f0x9c_32);
        if (((a2->f0x80_8 ^ 1) | v32 | (v35 == 0)) == 0) {
            if ((*(uint8_t *)(v35 + 60) & 8) != 0) {
                v34 = 1;
            } else {
                v34 = (*(uint8_t *)(v35 + 200) >> 3) & 1;
            }
        } else {
            v34 = 0;
        }
    }
    a2->f0x88_8 = v34;
    a1->f0x445_8 = v34;
    *(uint8_t *)local_59 = 0;
    v36 = (uint8_t)sub_140bc96d0(a1, v33, (void *)a2 + 134, local_59);
    a2->f0x85_8 = v36;
    if (*(uint8_t *)local_59 == 0) {
        if (a1->f0x428_8 == 1) {
            a1->f0x428_8 = 0;
        }
        if (v36 == 0) {
            a1->f0x42c_32 = 0;
        }
    } else {
        a1->f0x428_8 = 1;
        if (v36 != 0) {
            if (a1->f0x42c_32 == 0) {
                a1->f0x42c_32 = *(uint32_u *)&g_14abbef40;
            }
        }
    }
    v37 = sub_140082c90(a2->f0x18_64, 24, v1);
    if ((uint32_t)v37 != 0) {
        v38 = sub_144dc06c0((uint32_t)v37);
        if ((uint32_t)v38 <= *(uint32_u *)&g_14a9ae108) {
            a2->f0x82_8 = 0;
        }
    }
    v39 = sub_144f01400(v1->f0x9c_32);
    if (v39 != 0) {
        if ((uint8_t)sub_1401b0c50(v39 + 16) != 0) {
            a2->f0x82_8 = 0;
        }
    }
    sub_140d81580(a1->f0x8_64, a2);
    sub_140d81690(a1->f0x8_64, a2); return;
}

int8_t sub_140d81460(uint32_t a1)
{
    struct s_14014e5e0_0 *v1;
    struct s_140d81460_32 *v2;
    struct s_140d81460_33 *v3;
    uint8_t v4, v6;
    uint64_t v5;

    if ((uint8_t)sub_144e238f0(a1) == 0) {
        return 0;
    }
    v1 = (struct s_14014e5e0_0 *)sub_145009180(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140d81460_32 *)sub_14014e5e0(v1, 2);
    if (v2 != NULL) {
        v3 = (struct s_140d81460_33 *)v2->f0x1c0_64;
        if (v3 != NULL) {
            v4 = v3->f0x2d_8;
            v5 = sub_142aaa880();
            v6 = 1;
            if ((uint32_t)v5 <= v4) {
                return v6;
            }
        }
    }
    return 0;
}

void sub_140d814c0(struct s_140d814c0_0 *a1, void *a2, void *a3)
{
    uint32_t v1;
    struct s_140d814c0_32 *v2;
    struct s_140d814c0_33 *v3;
    struct s_140d814c0_34 *v4;
    struct s_140d814c0_35 *v5;
    struct s_140d814c0_36 *v6;
    uint8_t v7, v9;
    struct s_140d814c0_37 *v8;

    *(uint8_t *)a2 = 1;
    *(uint8_t *)a3 = 1;
    v1 = a1->f0x9c_32;
    v2 = (struct s_140d814c0_32 *)sub_144da6540(v1);
    if (v2 == NULL) {
        return;
    }
    v3 = (struct s_140d814c0_33 *)v2->f0x1098_64;
    if (v3 == NULL) {
        return;
    }
    v4 = (struct s_140d814c0_34 *)sub_144da10f0(v1);
    if (v4 == NULL) {
        return;
    }
    v5 = (struct s_140d814c0_35 *)sub_144f3ea40(v4->f0x650_64, 16);
    if (v5 == NULL || (v5->f0xd0_32 & 0x1fc0000) != 0x80000) {
        return;
    }
    v6 = (struct s_140d814c0_36 *)sub_144da6540(v1);
    if (v6 == NULL) {
        *(uint8_t *)a2 = v3->f0x444_8 ^ 1;
        v7 = 0;
    } else {
        v8 = (struct s_140d814c0_37 *)v6->f0x10e8_64;
        v9 = v3->f0x444_8 ^ 1;
        *(uint8_t *)a2 = v9;
        if (v8 == NULL) {
            v7 = 0;
        } else {
            v7 = sub_1405e46f0(v8->f0x10_32) == 0 ? 0 : (uint32_t)v9;
        }
    }
    *(uint8_t *)a3 = v7;
    return;
}

void sub_140d81580(struct s_140d81580_0 *a1, struct s_140d81580_1 *a2)
{
    float v1, v3;
    uint32_t v2;
    struct s_140d81580_34 *v4;
    struct s_140d81580_35 *v5;
    struct s_140d81580_36 *v6;
    struct s_14073f790_0 *v7;
    struct s_140d81580_37 *v8;
    uint128_t v9;

    if (a1 == NULL) {
        return;
    }
    v1 = *(float_u *)&g_14a9ae0b0;
    v2 = a1->f0x9c_32;
    v3 = *(float_u *)(*(uint64_u *)(sub_144da6540(v2) + 4200) + 196);
    if (!(v3 >= 0.0f)) {
        if (sub_144e58980(v2) != 0) {
            v1 = *(float_u *)&g_14a9ae0cc;
        }
        v3 = v1;
    }
    a2->f0x78_f32 = v3;
    if (a2->f0x7e_8 != 0 || a2->f0x7f_8 == 1) {
        v3 = 200.0f;
    }
    v4 = (struct s_140d81580_34 *)sub_144da6540(a1->f0x9c_32);
    if (v4 == NULL) {
        a2->f0x74_f32 = v3;
        return;
    }
    v5 = (struct s_140d81580_35 *)v4->f0x10c0_64;
    if (v5 == NULL) {
        a2->f0x74_f32 = v3;
        return;
    }
    v6 = (struct s_140d81580_36 *)v5->f0x10_64;
    if (v6 == NULL) {
        a2->f0x74_f32 = v3;
        return;
    }
    v7 = (struct s_14073f790_0 *)v6->f0x18_64;
    v8 = (struct s_140d81580_37 *)sub_145069ef0(v7);
    if (v8 != NULL && v8->f0xd8_8 == 1) {
        if ((uint8_t)sub_145713e60(v7) != 0) {
            ((void (*)(FD_ANYARGS))sub_143622e80)(v7,   &v9);
            if (as_f32((uint32_t)v9) > v3) {
                a2->f0x78_32 = v9;
                v3 = as_f32((uint32_t)v9);
            }
        }
    }
    a2->f0x74_f32 = v3;
    return;
}

void sub_140d81690(struct s_1405e3210_0 *a1, struct s_140d81690_1 *a2)
{
    uint128_t xmm6;
    struct s_1405e2e60_1 *v1;
    uint128_t v2, v6, v7, v8, v9;
    uint64_t v3;
    void *v4;
    float v5, v10;
    uint8_t local_98[16];
    uint128_t local_88;
    uint8_t local_78[16];
    uint8_t local_68[16];
    uint128_t local_58;

    if (a1 == NULL) {
        return;
    }
    local_58 = *(uint128_t *)((void *)a1 + 112);
    sub_144dc3790(&local_58, local_98);
    v1 = (struct s_1405e2e60_1 *)a2->f0x18_64;
    if (v1 != NULL) {
        v2 = *(uint128_t *)((void *)v1 + 112);
        v3 = (uint64_t)local_68;
    } else {
        v4 = (void *)a2->f0x28_64;
        if (v4 == NULL) goto L_b3;
        v2 = *(uint128_t *)(v4 + 112);
        v3 = (uint64_t)local_78;
    }
    *(uint128_t *)v3 = v2;
    sub_144dc3790(v3, &local_88);
    xmm6 = local_88;
L_b3:
    v5 = *(float_u *)&local_98[8];
    if (1.0f > as_f32(as_u32(v5 - as_f32((uint32_t)v_shuffle64x2(xmm6, xmm6, 1, 2))) & 0x7fffffff)) {
        xmm6 = v_shuffle32x4(xmm6, (uint128_t)as_u32(v5), 0, 1, 4, 3);
    }
    v6 = v_fsub32x4(*(uint128_t *)local_98, xmm6);
    v7 = v_shuffle32x4(v_fmul32x4(v6, v6), 0, 0, 1, 2, 7);
    v8 = v_fadd32x4(v_shuffle32x4(v7, v7, 0, 2, 4, 6), v_shuffle32x4(v7, v7, 1, 3, 5, 7));
    ((void (*)(FD_ANYARGS))sub_1405e2e60)(a1, v1, 0, 1,   &v9);
    v10 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7)));
    if (v10 > as_f32((uint32_t)v9) * as_f32((uint32_t)v9)) {
        if (a2->f0x7f_8 != 0 && a2->f0x74_f32 > as_f32((uint32_t)v9)) {
            a2->f0x83_8 = 0;
        }
    }
    *(uint128_t *)((void *)a2 + 80) = xmm6;
    *(uint128_t *)((void *)a2 + 96) = *(uint128_t *)local_98;
    a2->f0x70_f32 = v10;
    return;
}
