#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/blipPipIcon.h"
#include "americas/src/sub_story/game/control/control_140019da0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/renderer/renderer_140101200.h"
#include "americas/src/sub_story/game/peds/peds_140427a00.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/onSettingsChanged.h"
#include "americas/src/sub_story/game/frontend/frontend_140622d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f00.h"
#include "americas/src/sub_story/game/frontend/frontend_140622f70.h"
#include "americas/src/sub_story/game/frontend/frontend_140623310.h"
#include "americas/src/sub_story/game/frontend/frontend_140623460.h"
#include "americas/src/sub_story/game/frontend/frontend_1406234e0.h"
#include "americas/src/sub_story/game/audio/audio_1406699b0.h"
#include "americas/src/sub_story/game/audio/audio_1406741c0.h"
#include "americas/src/sub_story/game/scene/scene_14068d840.h"
#include "americas/src/sub_story/game/frontend/frontend_1406c5220.h"
#include "americas/src/sub_story/game/scene/scene_1407f3b00.h"
#include "americas/src/sub_story/game/frontend/frontend_141208cd0.h"
#include "americas/src/sub_story/game/control/control_14139b7c0.h"
#include "americas/src/sub_story/game/script/script_141b467b0.h"
#include "americas/src/sub_story/game/streaming/streaming_141cc3750.h"
#include "americas/src/sub_story/game/scene/scene_142a4a4c0.h"
#include "americas/src/sub_story/game/system/system_142a4c1b0.h"
#include "americas/src/sub_story/game/animation/animation_142a526b0.h"
#include "americas/src/sub_story/game/animation/animation_142a52750.h"
#include "americas/src/sub_story/game/frontend/frontend_142a58930.h"
#include "americas/src/sub_story/game/system/system_144e35ec0.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"
#include "americas/src/sub_story/game/scene/scene_1453494b0.h"

int32_t sub_142a5dd10(struct s_142a5dd10_0 *a1, struct s_142a5dd10_1 *a2)
{
    uint128_t xmm9;
    struct s_142a5dd10_32 *v1, *v18;
    struct s_142a5dd10_33 *v2, *v5;
    uint64_t v3, v27, v28, v31, v34, v35;
    uint128_t v4, v8, v17, v24, v29;
    float v6, v16, v19, v20, v21;
    uint8_t v7, v14;
    void *v9, *v23;
    struct s_1406741e0_0 *v10, *v25;
    struct s_144e36e50_0 *v11;
    bool v12, v26;
    struct s_142a5dd10_34 *v13;
    struct s_142a5dd10_35 *v15;
    struct s_144e36e50_0 *v22, *v30;
    struct s_142a5dd10_36 *v32;
    uint32_t v33;
    uint8_t local_ee;
    uint8_t local_ed;
    uint32_t local_ec;
    uint8_t local_e8[16];
    uint128_t local_d8;
    uint8_t local_c8[16];
    uint128_t local_b8;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;

    v1 = (struct s_142a5dd10_32 *)a2->f0x10_64;
    v2 = (struct s_142a5dd10_33 *)a2->f0x18_64;
    sub_14068d8a0(local_e8);
    v3 = VCALL(v2, 0)(v2, local_e8);
    v4 = *(uint128_t *)(((char *)((void *)a1)) + 208);
    v5 = (uint8_t)v3 != 0 ? v2 : NULL;
    v6 = a1->f0xd8_f32 * v5->f0x10_f32;
    v7 = v5->f0x1c_8;
    local_ee = v7;
    v8 = insert128(v4, as_u32(v6), 64, 32);
    if (v7 == 1) {
        v9 = (void *)a1->f0xb0_64;
        VCALL(v9, 18)(v9, a2);
        sub_14052fbe0(v1->f0x0_32, ((void *)(v1->f0x8_64)), ((struct class_14658ff50 *)(local_e8)), 2);
        v10 = (struct s_1406741e0_0 *)a2->f0x8_64;
        local_d8 = v8;
        sub_1407f3b00(v10, ((struct s_140008a30_3 *)(local_c8)), &local_d8, 0);
        v11 = ((struct s_14052fd70_32 *)(*(ptr_u *)&local_e8[8]));
        local_98 = *(uint64_u *)local_c8;
        sub_140622f70(v11, &local_98);
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_e8))->dtor();
    }
    v12 = v5->f0x28_8 != 0;
    if (v12 || (a1->f0x115_8 & 8) == 0) {
        sub_142a5e1b0(a1, v1, a2);
        sub_1453494b0(a1->f0x24_32, ((void *)(a1->f0x28_64)), a2);
    }
    local_ed = 0;
    sub_142a5e3b0(a1, ((struct class_14658ff50 *)(&local_d8)), v1, a2, ((uint64_t)(&local_ed)));
    sub_1406234e0(a1, &local_ec, v1, a2, a2->f0x25_8, 0x3f800000);
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(&local_d8))) != 0) {
        sub_142a5e4b0(a1, v1, a2, ((struct s_14052fd40_0 *)(&local_d8)), local_ed);
    }
    v13 = (struct s_142a5dd10_34 *)v5->f0x20_64;
    v14 = v13->f0x48_8;
    if (v14 == 1) {
        sub_142a5e7a0(v13, local_ec);
    }
    v15 = (struct s_142a5dd10_35 *)a1->f0x78_64;
    v16 = a1->f0xe8_f32 * a2->f0x20_f32;
    if (v15 == NULL) {
        v17 = 0x3f800000;
    } else {
        v17 = v15->f0x14_32;
    }
    v18 = (struct s_142a5dd10_32 *)a2->f0x10_64;
    v19 = v16 * as_f32((uint32_t)v17);
    v20 = v18->f0x3c_f32;
    v18->f0x3c_f32 = v19;
    v21 = v20 - v19;
    if (!(f32_max_x86(f32_max_x86(1.0f, f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v20) ^ u128(0x8000000080000000, 0x8000000080000000))), v20)), as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v19 < 0.0f), insert128(v17, as_u32(f32_fma(-v16, as_f32((uint32_t)v17), -0.0f)), 0, 32), (uint128_t)as_u32(v19)))) * 1e-6f >= f32_max_x86(as_f32(as_u32(v21) ^ 0x80000000), v21)) || a2->f0x24_8 == 1) {
        v22 = (struct s_144e36e50_0 *)v18->f0x18_64;
        local_a8 = v_shuffle32x4((uint128_t)as_u32(v19), (uint128_t)as_u32(v19), 0, 0, 0, 0);
        sub_140623460(v22, &local_a8);
    }
    v23 = (void *)a1->f0xb0_64;
    VCALL(v23, 6)(v23, local_c8, 1);
    *(float_u *)&local_c8[8] = *(float_u *)&local_c8[8] * v5->f0x10_f32;
    v24 = v_fadd32x4(v8, *(uint128_u *)local_c8);
    v25 = (struct s_1406741e0_0 *)a2->f0x8_64;
    v26 = *(uint8_t *)(a2->f0x18_64 + 8) == 3;
    v27 = (__clobbered_r9 & 0xffffffffffffff00) | (uint8_t)v26;
    if (!v26 && local_ee != 0) {
        *(uint128_t *)local_e8 = v24;
        v28 = sub_1406741e0(v25, local_e8);
        v27 = ((uint64_t)(uint32_t)v28 & 0xffffffffffffff00) | ((uint8_t)v28 ^ 1);
    }
    local_88 = v24;
    sub_1407f3b00(v25, ((struct s_140008a30_3 *)(local_e8)), &local_88, v27);
    if ((a1->f0x115_8 & 0x10) != 0) {
        v29 = insert128(xmm9, as_u32(f32_fma(-v1->f0x3c_f32, (float)(int64_t)(uint64_t)*(uint32_u *)&g_14999aaac, *(float_u *)&local_e8[4])), 0, 32);
    } else {
        v29 = *(uint32_u *)&local_e8[4];
    }
    v30 = (struct s_144e36e50_0 *)v1->f0x18_64;
    local_b8 = v_shuffle32x4((uint128_t)*(uint32_u *)local_e8, v29, 0, 4, 2, 3);
    sub_140622f70(v30, &local_b8);
    if (v12) {
        v31 = 1;
    } else {
        v32 = (struct s_142a5dd10_36 *)a1->f0x138_64;
        if (v32 == NULL) {
            v31 = 1;
        } else {
            v31 = v32->f0xd_8 == 0;
        }
    }
    v33 = a1->f0x114_16;
    v34 = (((((uint64_t)(*(uint8_t *)(a2->f0x18_64 + 8) == 4) << 1) + ((((((v33 >> 6) & 1) + ((uint64_t)((v33 >> 3) & 1) << 1)) << (*(uint8_t *)&g_14999ab4c & 0x3f)) + a1->f0x119_8) << 2)) | v31) << 12) + (int32_t)a1->f0x144_32;
    v35 = sub_140622f00(((struct s_14005bce0_43 *)(v1)), v34);
    if (v14 != 0) {
        sub_142a5e7e0(v13, v34);
        sub_142a5e830(v13, a1->f0x144_32);
        sub_142a5e870(v13);
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_d8))->dtor();
    return v35;
}

void sub_142a5e110(void *a1)
{
    uint64_t local_10;

    if ((uint8_t)sub_142a4c220() != 0) {
        local_10 = (uint64_t)&g_146316000;
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), &local_10, 8);
    }
    return;
}

int8_t class_146316000__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a5e1a0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a4c2e0(v1);
    }
    return 1;
}

void *class_146316000__vf1(uint64_t a1, void *a2)
{
    sub_142a5e1a0(a2);
    return a2;
}

void sub_142a5e1a0(void *a1)
{
    *(uint32_u *)a1 = 0x83bcc1d8;
    return;
}

void sub_142a5e1b0(struct s_142a5e1b0_0 *a1, struct s_142a5e1b0_1 *a2, struct s_142a5e1b0_2 *a3)
{
    uint8_t v1, v10, v14;
    uint32_t v2, v3, v6, v8, v12;
    struct s_142a5e1b0_32 *v4, *v7;
    struct s_142a5e1b0_1 *v5;
    struct s_142a4a5e0_3 *v9, *v11, *v13;
    uint64_t v15;

    v1 = a1->f0x114_16;
    v2 = a1->f0x100_32;
    v3 = a2->f0x28_32;
    a2->f0x28_32 = v2;
    if (v3 != v2) {
        v4 = (struct s_142a5e1b0_32 *)a1->f0xe0_64;
        if (v4 == NULL) {
            a2->f0x4c_8 = a2->f0x4c_8 & 0xf7;
            v5 = a2;
        } else {
            v6 = v4->f0x5c_32;
            if (v6 != 0) {
                v7 = (struct s_142a5e1b0_32 *)sub_141cc3750(v6);
                if (v7 != NULL) {
                    if ((uint8_t)sub_14139b7c0(v7) == 0) {
                        sub_142a4a5e0(a2, a3, v6, v7, ((uint64_t)("blip")), 5, 3, 0);
                    }
                    v8 = v7->f0x54_32;
                    v9 = (struct s_142a4a5e0_3 *)sub_141cc3750(v8);
                    v10 = 1;
                    if (v9 == NULL) goto L_b17;
                    v11 = (struct s_142a4a5e0_3 *)sub_14139b7c0(v9);
                    if ((uint8_t)(uint64_t)v11 != 0) {
                        v9 = v11;
                        goto L_b17;
                    }
                    ((void (*)(FD_ANYARGS))sub_142a4a5e0)(a2, a3, v8, v9, "bg", 4, 4, 0,   &v9);
                    v10 = 0;
                    goto L_b17;
                }
            }
            if ((uint8_t)sub_14139b7c0(v4) == 0) {
                sub_142a4a5e0(a2, a3, v2, v4, ((uint64_t)("blip")), 5, 3, 0);
            }
            v12 = v4->f0x54_32;
            v9 = (struct s_142a4a5e0_3 *)sub_141cc3750(v12);
            v10 = 1;
            if (v9 != NULL) {
                v13 = (struct s_142a4a5e0_3 *)sub_14139b7c0(v9);
                if ((uint8_t)(uint64_t)v13 != 0) {
                    v9 = v13;
                } else {
                    ((void (*)(FD_ANYARGS))sub_142a4a5e0)(a2, a3, v12, v9, "bg", 4, 4, 0,   &v9);
                    v10 = 0;
                }
            }
            v7 = v4;
        L_b17:
            v14 = v7->f0x60_8;
            a3->f0x25_8 = 1;
            v15 = ((uint64_t)v9 & 0xffffffffffffff00) | 1;
            a2->f0x4c_8 = (a2->f0x4c_8 & 0xf7) | ((v14 >> 3) & 8);
            if (v10 == 0) {
                sub_142a52750(a2, (v1 >> 2) & (uint8_t)v15); return;
            }
            v5 = (struct s_142a5e1b0_1 *)__clobbered_rdx;
        }
        sub_14052faa0(a2, ((uint64_t)v5 & 0xffffffffffff0000) | 4);
    } else if ((v1 & 4) != 0) {
        v15 = sub_142a526b0(a2->f0x0_32, ((void *)(a2->f0x8_64)));
        sub_142a52750(a2, (v1 >> 2) & (uint8_t)v15); return;
    }
    v15 = 0;
    sub_142a52750(a2, (v1 >> 2) & (uint8_t)v15); return;
}

void sub_142a5e3b0(struct s_142a5e3b0_0 *a1, struct class_14658ff50 *a2, struct s_142a5e3b0_2 *a3, struct s_142a5e3b0_3 *a4, uint64_t a5)
{
    void *v1, *v3;
    uint32_t v2;
    uint8_t local_38[16];

    ((struct class_1461ac380 *)((struct class_1461ac380 *)a2))->ctor();
    a2->vt = ((struct class_14658ff50_vtbl *)((void *)&g_14658ff50));
    if (a1->f0x138_64 == 0) {
        return;
    }
    sub_14052fbe0(a3->f0x0_32, ((void *)(a3->f0x8_64)), ((struct class_14658ff50 *)(local_38)), 13);
    sub_14052fcd0(((struct s_14052fd40_0 *)(a2)), ((struct s_14052fd10_1 *)(local_38)));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->dtor();
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(a2))) == 0) {
        v1 = *(ptr_u *)a1->f0x138_64;
        if (v1 != NULL) {
            v2 = *(uint32_u *)v1;
            if (v2 != 0) {
                v3 = (void *)a5;
                sub_141b467b0(a3, a4, v2, ((uint64_t)("blipPipIcon")), 13, 3, 0);
                sub_14052fbe0(a3->f0x0_32, ((void *)(a3->f0x8_64)), ((struct class_14658ff50 *)(local_38)), 13);
                sub_14052fcd0(((struct s_14052fd40_0 *)(a2)), ((struct s_14052fd10_1 *)(local_38)));
                ((struct class_1461ac380 *)((struct class_1461ac380 *)local_38))->dtor();
                a4->f0x25_8 = 1;
                *(uint8_t *)v3 = 1;
            }
        }
    }
    return;
}

void sub_142a5e4b0(struct s_142a5e4b0_0 *a1, struct s_142a5e4b0_1 *a2, struct s_142a5e4b0_2 *a3, struct s_142a5e4b0_3 *a4, uint8_t a5)
{
    uint8_t v1, v11, v14, v16, v17, v20;
    struct s_142a5e4b0_32 *v2, *v3;
    bool v4, v18, v21, v22, v23, v24;
    float v5, v10;
    uint64_t v6, v7, v19, v25;
    uint32_t v8, v13, v15;
    struct s_142a5e4b0_34 *v9;
    struct s_142a5e4b0_33 *v12;
    uint32_t local_6c;
    uint8_t local_68[16];
    uint8_t local_58[16];
    uint8_t local_48[16];

    v1 = a5;
    v2 = (struct s_142a5e4b0_32 *)a3->f0x18_64;
    sub_14068d8a0(local_68);
    v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v2, 0))(v2, local_68)   != 0 ? v2 : NULL;
    v4 = v3->f0x28_8 == 0;
    if (v4) {
        v5 = f32_min_x86(*(float_u *)(a1->f0x138_64 + 8), 1.0f);
    } else {
        v5 = 1.0f;
    }
    a3->f0x20_f32 = v5 * a3->f0x20_f32;
    if (v1 == 0 && v3->f0x29_8 == 0) {
        if (*(uint8_t *)(a1->f0x138_64 + 14) == 0 && a2->f0x48_8 == 2) {
            return;
        }
    }
    sub_14052fbe0(a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct class_14658ff50 *)(local_68)), 4);
    sub_14052fbe0(a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct class_14658ff50 *)(local_48)), 5);
    sub_14052fbe0(a2->f0x0_32, ((void *)(a2->f0x8_64)), ((struct class_14658ff50 *)(local_58)), 10);
    v6 = sub_14530d6f0(((struct s_14052fd40_0 *)(local_68)));
    v7 = sub_14530d6f0(((struct s_14052fd40_0 *)(local_58)));
    v8 = a1->f0xf0_32;
    sub_140019da0(a1->f0xf4_32, &local_6c);
    v9 = (struct s_142a5e4b0_34 *)a1->f0x60_64;
    if (v9 == NULL) {
        v10 = 1.0f;
    } else {
        v10 = as_f32(v9->f0x5c_32);
    }
    v11 = f32_to_i32_trunc(v10 * (float)(int32_t)(v8 >> 24));
    if (v4) {
        v12 = (struct s_142a5e4b0_33 *)a1->f0x138_64;
        v13 = v12->f0xc_32;
        v14 = v12->f0xd_8;
        v15 = v11;
        v16 = (uint8_t)v13 >= v11 ? v15 : v13;
        v17 = v14 < v11 ? (uint32_t)v14 : v15;
        v18 = (uint8_t)v6 == 0;
        if (v18) {
            v19 = (uint64_t)&local_6c;
        } else {
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_68[8])), ((uint64_t)&local_6c & 0xffffffffffffff00) | (uint8_t)(v16 != 0));
            v19 = __clobbered_rdx;
        }
        v20 = v16 != 0;
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_48[8])), (v19 & 0xffffffffffffff00) | v20);
        v21 = (uint8_t)v7 == 0;
        if (!v21) {
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_58[8])), (__clobbered_rdx & 0xffffffffffffff00) | v20);
        }
        v22 = v16 == 0;
        if (!v22) {
            if (!v18) {
                sub_141208cd0(((struct s_14052fd40_0 *)(local_68)), v16, 0);
            }
            sub_141208cd0(((struct s_14052fd40_0 *)(local_48)), v16, 0);
            if (!v21) {
                sub_141208cd0(((struct s_14052fd40_0 *)(local_58)), v16, 0);
            }
        }
        sub_1405915e0(((struct s_14052fd70_32 *)(a4->f0x8_64)), (__clobbered_rdx & 0xffffffffffffff00) | (uint8_t)(v17 != 0));
        if (v17 != 0) {
            sub_1406c5220(a4, local_6c);
            sub_141208cd0(a4, v17, 0);
        }
        a1->f0x114_16 = ((uint32_t)v22 << 11) | (a1->f0x114_32 & 0xfffff7ff);
    } else {
        v23 = (uint8_t)v6 == 0;
        if (!v23) {
            sub_141208cd0(((struct s_14052fd40_0 *)(local_68)), v11, 0);
        }
        sub_141208cd0(((struct s_14052fd40_0 *)(local_48)), v11, 0);
        v24 = (uint8_t)v7 == 0;
        if (!v24) {
            sub_141208cd0(((struct s_14052fd40_0 *)(local_58)), v11, 0);
        }
        if (!v23) {
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_68[8])), (__clobbered_rdx & 0xffffffffffffff00) | 1);
        }
        v25 = (__clobbered_rdx & 0xffffffffffffff00) | 1;
        sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_48[8])), v25);
        if (!v24) {
            sub_1405915e0(((struct s_14052fd70_32 *)(*(uint64_u *)&local_58[8])), v25);
        }
        sub_1406c5220(a4, local_6c);
        sub_141208cd0(a4, 0, 0);
        sub_1405915e0(((struct s_14052fd70_32 *)(a4->f0x8_64)), 0);
        a1->f0x115_8 = a1->f0x115_8 & 0xf7;
    }
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_58))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_48))->dtor();
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_68))->dtor();
    return;
}

void sub_142a5e7a0(void *a1, uint32_t a2)
{
    uint8_t local_20[12];

    if ((uint8_t)sub_142a4c220() != 0) {
        *(ptr_u *)local_20 = (void *)&g_146315e20;
        *(uint32_u *)&local_20[8] = a2;
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_20, 16);
    }
    return;
}

int32_t sub_142a5e7e0(void *a1, uint64_t a2)
{
    uint64_t v1;
    uint8_t local_20[16];

    v1 = sub_142a4c220();
    if ((uint8_t)v1 != 0) {
        *(ptr_u *)local_20 = (void *)&g_146315f10;
        *(uint64_u *)&local_20[8] = a2;
        v1 = sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_20, 16);
    }
    return v1;
}

int32_t sub_142a5e830(void *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_20[12];

    v1 = sub_142a4c220();
    if ((uint8_t)v1 != 0) {
        *(ptr_u *)local_20 = (void *)&g_146315fb0;
        *(uint32_u *)&local_20[8] = a2;
        v1 = sub_1406699b0(((struct s_1406699b0_0 *)(((char *)(a1)) + 16)), local_20, 16);
    }
    return v1;
}

void sub_142a5e870(struct s_142a5e870_0 *a1)
{
    uint64_t local_10;

    if ((uint8_t)sub_142a4c220() != 0) {
        a1->f0x48_8 = 0;
        local_10 = (uint64_t)&g_146315d30;
        sub_1406699b0(((struct s_1406699b0_0 *)(((char *)((void *)a1)) + 16)), &local_10, 8);
    }
    return;
}
