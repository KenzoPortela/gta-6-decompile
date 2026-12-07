#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145b19540.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/physics/physics_1400c3e00.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ea20.h"
#include "americas/src/sub_story/game/network/network_140283d50.h"
#include "americas/src/sub_story/game/control/control_1402bc1e0.h"
#include "americas/src/sub_story/game/control/control_1402bfcf0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/network/network_1407d4d30.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a869e0.h"
#include "americas/src/sub_story/game/control/control_140d04d10.h"
#include "americas/src/sub_story/game/control/currentTarget.h"
#include "americas/src/sub_story/game/network/network_140d5fa90.h"
#include "americas/src/sub_story/game/text/text_140e76630.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"
#include "americas/src/sub_story/game/animation/animation_1411069c0.h"
#include "americas/src/sub_story/game/control/control_141125d10.h"
#include "americas/src/sub_story/game/audio/audio_1411dbb40.h"
#include "americas/src/sub_story/game/scene/scene_141336750.h"
#include "americas/src/sub_story/game/stats/stats_141483400.h"
#include "americas/src/sub_story/game/control/control_1417f52e0.h"
#include "americas/src/sub_story/game/control/control_141827150.h"
#include "americas/src/sub_story/game/control/removeEventListener.h"
#include "americas/src/sub_story/game/renderer/renderer_144d4f350.h"
#include "americas/src/sub_story/game/renderer/renderer_144d558b0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144d7c1f0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/network/network_14511e760.h"
#include "americas/src/sub_story/game/control/control_145282af0.h"
#include "americas/src/sub_story/game/network/network_14534a100.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/renderer/renderer_1458e3ea0.h"

int8_t sub_145b19540(uint64_t a1, uint64_t a2, struct s_145b19540_2 *a3, uint64_t a4, uint32_t a5, uint64_t a6)
{
    return sub_145b19560(((struct s_144d7c3f0_0 *)(a3->f0x10_64)), a5, ((struct s_145b195a0_2 *)(a6)));
}

int8_t sub_145b19560(struct s_145b19560_0 *a1, uint32_t a2, struct s_145b195a0_2 *a3)
{
    sub_145b195a0(a1, a2, a3, sub_140ebab40(((struct class_146635a98 *)(a1->f0x40_64))));
    return sub_140eab1f0(((struct class_146635a98 *)(a1->f0x40_64)));
}

void sub_145b195a0(void *a1, uint32_t a2, struct s_145b195a0_2 *a3, struct class_14663f008 *a4)
{
    struct s_145b195a0_32 *v1;
    uint64_t v2, v3, v5, v7, v18, v24, v29;
    struct s_145b195a0_43 *v4;
    uint32_t v6, v23, v26, v30, v32, v42, v43;
    struct s_145b195a0_33 *v8, *v9;
    struct s_145b195a0_34 *v10;
    struct s_145b195a0_35 *v11;
    struct s_145b195a0_36 *v12;
    struct s_145b195a0_37 *v13;
    struct s_145b195a0_38 *v14;
    struct s_145b195a0_41 *v15;
    uint128_t v16, v17, v36;
    v256_t v19, v20;
    struct s_145b195a0_48 *v21;
    struct s_145b195a0_50 *v22;
    uint8_t v25;
    float v27, v37, v38;
    double v28;
    bool v31;
    struct class_14663bde0 *v33;
    struct s_145b195a0_42 *v34, *v35;
    void *v39;
    struct s_145b195a0_45 *v40;
    struct s_145b195a0_47 *v41;
    uint64_t local_180;
    uint64_t local_178;
    uint64_t local_170;
    uint64_t local_168;
    uint64_t local_160;
    uint8_t local_158[32];
    uint8_t local_138[32];
    uint8_t local_118[64];
    uint8_t local_d8[64];
    uint8_t local_98[32];

    local_180 = (uint64_t)a1;
    if (a2 < 4) {
        return;
    }
    v1 = (struct s_145b195a0_32 *)a3->f0x10_64;
    v1->f0x18_32 = v1->f0x18_32 + 1;
    v2 = v1->f0x0_64;
    if ((uint32_t)strcmp(((void *)(v2)), ((void *)("linear"))) != 0) {
        if ((uint32_t)strcmp(((void *)(v2)), ((void *)("radial"))) != 0) {
            v3 = (uint64_t)local_118;
            v4 = (struct s_145b195a0_43 *)local_180;
            v5 = 2008;
            goto L_b32;
        }
    }
    v6 = a3->f0x20_32 & 0x1f;
    if (v6 != 12) {
        if (v6 != 10) {
            v7 = __clobbered_rdx;
            goto L_b24;
        }
        v8 = (struct s_145b195a0_33 *)a3->f0x30_64;
        if (v8->f0x8_64 + 128 != (uint64_t)v8) {
            v7 = __clobbered_rdx;
            goto L_b24;
        }
    } else {
        v9 = (struct s_145b195a0_33 *)a3->f0x30_64;
        if (v9 != NULL) {
            v10 = (struct s_145b195a0_34 *)v9->f0x28_64;
            if (v10->f0x90_32 != 7) {
                v7 = __clobbered_rdx;
                goto L_b24;
            }
            if ((v10->f0x88_8 & 0x20) != 0) {
                v7 = __clobbered_rdx;
                goto L_b24;
            }
            if ((a3->f0x40_32 & 0x1f) != 12) {
                v7 = __clobbered_rdx;
                goto L_b24;
            }
            v11 = (struct s_145b195a0_35 *)a3->f0x50_64;
            if (v11 != NULL) {
                v12 = (struct s_145b195a0_36 *)v11->f0x28_64;
                if (v12->f0x90_32 != 7 || (v12->f0x88_8 & 0x20) != 0) {
                    v7 = __clobbered_rdx;
                    goto L_b24;
                }
            }
            if ((a3->f0x60_32 & 0x1f) != 12) {
                v7 = __clobbered_rdx;
                goto L_b24;
            }
            v13 = (struct s_145b195a0_37 *)a3->f0x70_64;
            if (v13 != NULL) {
                v14 = (struct s_145b195a0_38 *)v13->f0x28_64;
                if (v14->f0x90_32 != 7 || (v14->f0x88_8 & 0x20) != 0) {
                    v7 = __clobbered_rdx;
                    goto L_b24;
                }
            }
            sub_1458e3eb0(((struct s_144d56710_0 *)(local_118)));
            local_170 = (uint64_t)v1;
            if (a2 != 4) {
                v15 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(*(uint64_u *)(local_180 + 40) + 152)));
                if ((uint8_t)sub_145b19b70(v15, ((struct s_14110be40_32 *)(((char *)((void *)a3)) + 128)), ((void *)("flash.geom.Matrix")), ((struct s_1402bfcf0_34 *)(v15->f0x1c8_64))) != 0) {
                    sub_145b19b10(((struct s_144d50d70_1 *)(a3->f0x90_64)), ((struct s_144d56710_0 *)(local_d8)));
                    v16 = *(uint64_u *)&local_d8[24];
                    v17 = *(uint64_u *)&local_d8[56];
                    *(v256_u *)local_138 = zext256_128(*(uint128_t *)local_d8);
                    *(v256_u *)local_158 = zext256_128(*(uint128_t *)&local_d8[32]);
                    v2 = (uint64_t)local_d8;
                    v18 = (uint64_t)local_d8;
                    goto L_b17;
                }
            }
            v19 = v_fmul64x4(v256(0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000), *(v256_u *)local_118);
            v20 = v_fmul64x4(v256(0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000, 0x3fc0000000000000), *(v256_u *)&local_118[32]);
            *(v256_u *)local_138 = v19;
            *(v256_u *)local_158 = v20;
            v18 = __clobbered_rdx;
            v16 = v_shuffle64x2(extract128_256(v19, 128), extract128_256(v19, 128), 1, 2);
            v17 = v_shuffle64x2(extract128_256(v20, 128), extract128_256(v20, 128), 1, 2);
        L_b17:
            if (a2 > 5) {
                v21 = (struct s_145b195a0_48 *)a3->f0xb0_64;
                v21->f0x18_32 = v21->f0x18_32 + 1;
                local_178 = (uint64_t)v21;
                if (a2 != 6) {
                    v22 = (struct s_145b195a0_50 *)a3->f0xd0_64;
                    v23 = v22->f0x18_32;
                    local_168 = (uint64_t)v22;
                    local_160 = v23;
                    v22->f0x18_32 = v23 + 1;
                    v24 = strcmp(((void *)(v22->f0x0_64)), ((void *)("linearRGB")));
                    v18 = local_168;
                    v25 = (uint32_t)v24 == 0;
                    v26 = local_160;
                    *(uint32_u *)(v18 + 24) = v26;
                    if (v26 == 0) {
                        sub_140d0a190(((struct s_1402bd670_32 *)(v18)), v18);
                        v18 = __clobbered_rdx;
                    }
                    if (a2 < 8) {
                        v27 = 0.0f;
                    } else {
                        v27 = (float)a3->f0xf0_f64;
                        v28 = (double)v27;
                        if ((((~as_u64(v28) & 0x7ff0000000000000) == 0) & (as_u64(v28) << 12 != 0)) != 0) {
                            v27 = 0.0f;
                        } else if (-1.0f > v27) {
                            v27 = -1.0f;
                        } else if (v27 > 1.0f) {
                            v27 = 1.0f;
                        }
                    }
                } else {
                    v27 = 0.0f;
                    v25 = 0;
                }
                v29 = local_178 + 24;
                v30 = *(uint32_u *)v29;
                *(uint32_u *)v29 = v30 - 1;
                if (v30 == 1) {
                    sub_140d0a190(((struct s_1402bd670_32 *)(local_178)), v18);
                }
            } else {
                v27 = 0.0f;
                v25 = 0;
            }
            v31 = (uint32_t)strcmp(((void *)(*(uint64_u *)local_170)), ((void *)("radial"))) == 0;
            if (v31) {
                if (v27 != 0.0f) {
                    v32 = 2;
                } else {
                    v32 = 1;
                }
            } else {
                v32 = 0;
            }
            v33 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
            v34 = (struct s_145b195a0_42 *)v33->vt->vf10__purecall(v33, 56, 0);
            ((struct class_1466314a8 *)((struct class_1466314a8 *)v34))->ctor(v32, v9->f0x40_16, v25);
            v35 = (struct s_145b195a0_42 *)a4->f0x18_64;
            if (v35 != NULL) {
                sub_14503e5c0(v35);
            }
            a4->f0x18_64 = (uint64_t)v34;
            v34->f0x28_f32 = v27;
            sub_145b19c20(((struct s_14000b810_32 *)(v9)), v11, v13, v34);
            sub_141483400(((struct s_1414833b0_0 *)(local_180)), (__clobbered_rdx & 0xffffffffffffff00) | 1);
            sub_14538eaf0(((struct s_140185980_3 *)(local_d8)));
            *(uint64_u *)local_d8 = v_fconvert64to32x2(*(uint128_u *)local_138);
            *(uint64_u *)&local_d8[16] = v_fconvert64to32x2(*(uint128_u *)local_158);
            *(float_u *)&local_d8[12] = (float)as_f64((uint64_t)sub_14534a100(v16));
            *(float_u *)&local_d8[28] = (float)as_f64((uint64_t)sub_14534a100(v17));
            sub_14538eaf0(((struct s_140185980_3 *)(((char *)((void *)a4)) + 32)));
            v1 = (struct s_145b195a0_32 *)local_170;
            v36 = v_fmul32x4((uint128_t)a4->f0x30_64, u128(0x3800000038000000, 0x3800000038000000));
            a4->f0x20_64 = v_fmul32x4((uint128_t)a4->f0x20_64, u128(0x3800000038000000, 0x3800000038000000));
            a4->f0x28_f32 = 3.0517578e-5f * a4->f0x28_f32;
            v37 = 3.0517578e-5f * a4->f0x2c_f32;
            a4->f0x30_64 = v36;
            a4->f0x38_f32 = 3.0517578e-5f * a4->f0x38_f32;
            v38 = 3.0517578e-5f * a4->f0x3c_f32;
            if (v31) {
                a4->f0x2c_f32 = v37 + 0.5f;
                v37 = v38;
                v39 = ((char *)((void *)a4)) + 60;
            } else {
                a4->f0x3c_f32 = v38;
                v39 = ((char *)((void *)a4)) + 44;
            }
            *(float_u *)v39 = v37 + 0.5f;
            sub_14538eaf0(((struct s_140185980_3 *)(local_98)));
            sub_140283d50(((struct s_140185980_3 *)(local_98)), ((struct s_140283d50_1 *)(local_d8)));
            sub_14511e990(((struct s_140185980_3 *)(((char *)((void *)a4)) + 32)), ((struct s_14455fc50_35 *)(local_98)));
            v7 = (uint64_t)local_98;
            goto L_b24;
        }
    }
    v3 = (uint64_t)local_118;
    v4 = (struct s_145b195a0_43 *)local_180;
    v5 = 2007;
L_b32:
    v40 = ((struct s_1402bc1e0_32 *)(*(ptr_u *)(v4->f0x28_64 + 152)));
    sub_1417f52e0(((struct s_1400262f0_0 *)(v3)), v5, ((struct class_146634c98 *)(*(uint64_u *)(v40->f0x10_64 + 536))));
    sub_1445daf30(v40, ((void *)(v3)));
    v41 = ((struct s_1402bd670_32 *)(*(ptr_u *)(v3 + 8)));
    v42 = v41->f0x18_32;
    v41->f0x18_32 = v42 - 1;
    if (v42 != 1) {
        v7 = __clobbered_rdx;
    } else {
        sub_140d0a190(v41, __noarg);
        v7 = __clobbered_rdx;
    }
L_b24:
    v43 = v1->f0x18_32;
    v1->f0x18_32 = v43 - 1;
    if (v43 == 1) {
        sub_140d0a190(v1, v7);
    }
    return;
}

void sub_145b19b10(struct s_145b19b10_0 *a1, struct s_145b19b10_1 *a2)
{
    sub_1458e3eb0(a2);
    a2->f0x0_64 = a1->f0x40_64;
    a2->f0x20_64 = a1->f0x48_64;
    a2->f0x8_64 = a1->f0x50_64;
    a2->f0x28_64 = a1->f0x58_64;
    a2->f0x18_64 = a1->f0x60_64;
    a2->f0x38_64 = a1->f0x68_64;
    return;
}

int32_t sub_145b19b70(struct s_141126b80_0 *a1, struct s_141827150_1 *a2, void *a3, struct s_141126d90_0 *a4)
{
    uint64_t v1;
    struct s_141827150_2 *v2;
    uint32_t v3, v4;
    uint8_t local_60[16];
    uint8_t local_50[8];
    uint8_t local_48[8];
    uint32_t local_40;

    *(ptr_u *)local_60 = a3;
    if (a3 == NULL) {
        v1 = 0;
    } else {
        v1 = strlen(a3);
    }
    *(uint64_u *)&local_60[8] = v1;
    sub_1411dbb40(((struct s_140a869e0_0 *)(local_50)), a1, ((struct s_140045f20_0 *)(local_60)));
    v2 = (struct s_141827150_2 *)sub_141126b80(a1, ((struct s_141126ad0_1 *)(local_50)), a4);
    if (v2 == NULL) {
        v3 = 0;
    } else {
        v3 = (uint32_t)sub_141827150(a1, a2, v2);
    }
    v4 = local_40;
    if ((v4 & 0x1e) >= 10) {
        if ((v4 >> 9) & 1) {
            sub_141a1bbd0(((struct s_14041fc70_0 *)(&local_40)));
        } else {
            sub_145282af0(((struct s_14041fc70_0 *)(&local_40)));
        }
    }
    sub_140a86af0(local_48);
    return v3;
}

void sub_145b19c20(struct s_145b19c20_0 *a1, void *a2, void *a3, void *a4)
{
    uint64_t v1, v3, v11, v12;
    void *v2;
    uint32_t v4, v6, v8;
    double v5, v10;
    uint128_t v7, v9;
    uint8_t local_d1[1];
    uint64_t local_d0;
    uint32_t local_c4;
    uint8_t local_c0[24];

    v1 = a1->f0x40_64;
    *(ptr_u *)&local_c0[16] = a4;
    if (v1 == 0) {
        return;
    }
    v2 = ((char *)(a3)) + 64;
    *(ptr_u *)&local_c0[8] = ((char *)(a2)) + 64;
    v3 = 0;
    do {
        sub_140d5fa90(((struct s_140d5fa90_0 *)(sub_140e76630(((struct s_140e76630_0 *)(((char *)((void *)a1)) + 64)), v3))), local_c0, &local_c4);
        v4 = local_c4;
        *(uint64_u *)local_c0 = 0x3ff0000000000000;
        if (a2 == NULL) {
            v5 = 1.0;
        } else {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(sub_140e76630(((struct s_140e76630_0 *)(*(uint64_u *)&local_c0[8])), v3))), &local_d0, local_c0);
            v5 = *(double_u *)local_c0;
        }
        v6 = f64_to_i64_trunc(v5 * 255.0);
        v7 = v_fsub64x2(v_shuffle32x4((uint128_t)v3, 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        v8 = v6 > 254 ? 255 : v6;
        v9 = v_fsub64x2(v_shuffle32x4((uint128_t)(a1->f0x40_64 - 1), 0x4530000043300000, 0, 4, 1, 5), u128(0x4530000000000000, 0x4330000000000000));
        v10 = as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v7, v7, 0, 2), v_shuffle64x2(v7, v7, 1, 3))) * 255.0 / as_f64((uint64_t)v_fadd64x2(v_shuffle64x2(v9, v9, 0, 2), v_shuffle64x2(v9, v9, 1, 3)));
        local_d0 = as_u64(v10);
        if (a3 != NULL) {
            sub_140d3f3e0(((struct s_140aa0d40_1 *)(sub_140e76630(((struct s_140e76630_0 *)(v2)), v3))), local_d1, &local_d0);
            v10 = as_f64(local_d0);
        }
        v11 = v3 + 1;
        v12 = *(uint64_u *)(*(uint64_u *)&local_c0[16] + 32) + ((uint64_t)(uint32_t)v3 << 3);
        *(uint8_t *)v12 = f32_to_i32_trunc(f32_max_x86(0.0f, f32_min_x86((float)v10, 255.0f)));
        *(uint32_u *)(v12 + 4) = (v8 << 24) | (v4 & 0xffffff);
        v3 = v11;
    } while (v3 < a1->f0x40_64);
    return;
}
