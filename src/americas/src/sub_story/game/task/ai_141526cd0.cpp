#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141526cd0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/stats/stats_140007d30.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140047c00.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/audio/audio_1400746e0.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/task/ai_14014b530.h"
#include "americas/src/sub_story/game/system/system_1401f2f70.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461da0.h"
#include "americas/src/sub_story/game/streaming/streaming_140461e80.h"
#include "americas/src/sub_story/game/task/ai_1405776a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1408a7b80.h"
#include "americas/src/sub_story/game/script/script_140ae2fe0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144dd11b0.h"
#include "americas/src/sub_story/game/system/system_144de6230.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/renderer/renderer_145038590.h"
#include "americas/src/sub_story/game/peds/peds_1451adff0.h"
#include "americas/src/sub_story/game/renderer/renderer_14528ea30.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_141526cd0(void *a1, uint64_t a2, uint32_t a3, struct class_146544aa0 *a4)
{
    struct s_141526cd0_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_141526cd0_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 27) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 432) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aad68));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (v2 == v5) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544aa0 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544aa0 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad68));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 27) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

void sub_141526e00(struct s_141526e00_0 *a1, uint64_t a2, struct s_141526e00_2 *a3)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    a3->f0x8_64 = a2;
    class_146544aa0__vf1_off1(a3);
    v1 = a1->f0xc_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x10_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a3);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    return;
}

void sub_141526e50(struct s_141526e50_0 *a1, uint64_t a2)
{
    struct s_141526e50_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_141526e50_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 204) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1624)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aad68));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146544aa0 *class_146544aa0::ctor()
{
    struct class_146544aa0 *self = this;
    uint64_t v1, v2, v4;
    uint32_t v3;
    v256_t v5, v6, v7, v8, v9;
    uint8_t local_508[40];
    uint8_t local_4e0[1224];

    self->f0x8_64 = 0;
    self->vt = ((struct class_146544aa0_vtbl *)((void *)&g_146544aa0));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = *(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192;
    v2 = *(uint64_u *)v1;
    if (v2 == 0) {
        self->f0x10_32 = 0;
    }
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
        v2 = *(uint64_u *)v1;
    }
    if (v2 == 0) {
        self->f0x14_32 = 0;
    }
    *(uint128_u *)(((char *)((void *)self)) + 37) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 24) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 56) = 0;
    self->f0x48_8 = 0;
    *(uint128_t *)(((char *)((void *)self)) + 80) = 0;
    self->f0x60_32 = 0x7f7fffff;
    *(uint64_u *)(((char *)((void *)self)) + 112) = 0;
    *(uint64_u *)(((char *)((void *)self)) + 120) = 0x3f800000;
    *(v256_u *)(((char *)((void *)self)) + 128) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)self)) + 140) = v256(0, 0, 0, 0);
    self->f0xac_32 = 0x7f7fffff;
    self->f0xb0_64 = 0;
    self->f0xb5_64 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 190) = 0;
    *(uint128_u *)(((char *)((void *)self)) + 200) = 0;
    self->f0xd8_64 = 0x20ffffffff;
    self->f0xe0_32 = 0;
    self->f0xe4_8 = 0;
    self->f0x700_32 = 0;
    *(uint128_u *)(((char *)((void *)self)) + 1800) = 0;
    self->f0x718_64 = (uint64_t)self + 1824;
    self->f0x710_32 = 6;
    self->f0x750_64 = 128;
    self->f0x958_32 = 0;
    sub_1451ae520(((struct s_14010a590_0 *)(local_508)));
    if (*(uint8_t *)(*(uint64_u *)local_508 + 30) != 3) {
        memcpy(((char *)((void *)self)) + 240, local_508, 1264);
    } else {
        *(v256_u *)&self->f0xf0_64 = *(v256_u *)local_508;
        self->f0x110_64 = 256;
        v3 = *(uint32_u *)&local_508[36];
        if (v3 != 0) {
            v4 = (uint64_t)v3 << 2;
            if (v3 >= 257) {
                self->f0x110_32 = v3;
            }
            memcpy(((char *)((void *)self)) + 280, local_4e0, v4);
            self->f0x114_32 = v3;
        }
        v5 = *(v256_u *)&local_4e0[1024];
        v6 = *(v256_u *)&local_4e0[1056];
        v7 = *(v256_u *)&local_4e0[1088];
        *(v256_u *)(((char *)((void *)self)) + 1381) = *(v256_u *)&local_4e0[1101];
        *(v256_u *)(((char *)((void *)self)) + 1368) = v7;
        *(v256_u *)(((char *)((void *)self)) + 1336) = v6;
        *(v256_u *)(((char *)((void *)self)) + 1304) = v5;
        v8 = *(v256_u *)&local_4e0[1144];
        v9 = *(v256_u *)&local_4e0[1192];
        *(v256_u *)(((char *)((void *)self)) + 1456) = *(v256_u *)&local_4e0[1176];
        *(v256_u *)(((char *)((void *)self)) + 1424) = v8;
        *(v256_u *)(((char *)((void *)self)) + 1472) = v9;
    }
    self->f0xf0_64 = (uint64_t)self + 1424;
    self->f0x960_32 = 0;
    return self;
}

void class_146544aa0__vf1_off1(struct s_141527120_0 *a1)
{
    uint64_t v1, v2, v36, v43;
    void *v3, *v11, *v15, *v30, *v37;
    struct s_141527120_32 *v4;
    uint32_t v5, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v22, v23, v24, v25, v26, v28, v29,
        v32, v33, v34, v35, v39, v40, v45, v46, v48, v50, v54;
    uint128_t v12, v16, v27, v31, v51, v52, v53, v55, v56;
    struct s_141527120_34 *v21;
    struct s_1400746e0_0 *v38;
    int16_t v41, v44;
    struct s_141527120_38 *v42;
    struct s_141527120_39 *v47;
    uint8_t v49, v57;
    uint32_t local_64;
    uint8_t local_60[4];
    uint32_t local_5c;
    uint128_t local_58;

    v1 = a1->f0x8_64;
    a1->f0x11_8 = a1->f0x11_8 | 8;
    v2 = v1 & 0xfffffffffffffff0;
    v3 = (void *)(v2 + 156);
    v4 = (struct s_141527120_32 *)sub_144fe37f0(*(uint32_u *)v3);
    v5 = v4->f0x30_32;
    if (v5 != 0) {
        v6 = v5 - 1;
        v7 = *(uint32_u *)(*(uint64_u *)&g_146dc9dc8 + 104);
        v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
        v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
        v10 = (v9 >> 16) ^ v9;
        v11 = (void *)v4->f0x38_64;
        v12 = (uint8_t)v10 & 0x7f;
        v13 = v10 >> 7;
        for (;;) {
            v14 = v13 & v6;
            v15 = ((char *)(v11)) + (uint64_t)v14 * 144;
            v16 = *(uint128_t *)v15;
            v17 = movemask8x16(v_eq8x16(v16, v_shuffle8x16(v12, v12, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v17 != 0) {
                v18 = (uint16_t)v17;
                do {
                    v19 = ctz32(v18);
                    if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_1415271e2;
                    v20 = (v14 << 4) | v19;
                    if (v20 == -1) {
                        v21 = NULL;
                        goto break_b10;
                    }
                    v21 = ((struct s_140047cc0_0 *)(*(ptr_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                    goto break_b10;
                continue_1415271e2:
                    v22 = (v18 - 1) & v18;
                    v18 = v22;
                } while (v18 != 0);
            }
            if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
                v21 = NULL;
                break;
            }
            v13 = v14 + 1;
        }
    break_b10:
        v23 = *(uint32_u *)(*(uint64_u *)&g_146dc9bc0 + 104);
        v24 = ((v23 >> 16) ^ v23) * 0x85ebca6b;
        v25 = ((v24 >> 13) ^ v24) * 0xc2b2ae35;
        v26 = (v25 >> 16) ^ v25;
        v27 = (uint8_t)v26 & 0x7f;
        v28 = v26 >> 7;
        for (;;) {
            v29 = v28 & v6;
            v30 = ((char *)(v11)) + (uint64_t)v29 * 144;
            v31 = *(uint128_t *)v30;
            v32 = movemask8x16(v_eq8x16(v31, v_shuffle8x16(v27, v27, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v32 != 0) {
                v33 = (uint16_t)v32;
                do {
                    v34 = ctz32(v33);
                    if (*(uint32_u *)(((char *)(v30)) + ((uint64_t)v34 << 3) + 16) != v23) goto continue_1415272aa;
                    v35 = (v29 << 4) | v34;
                    if (v35 == -1 || v21 == NULL) goto break_b26;
                    v36 = v35 >> 4;
                    v37 = ((char *)(v11)) + v36 * 144;
                    if (*(uint64_u *)(v4->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v37)) + ((uint64_t)(v34 & 0xf) << 3) + 20) << 3)) == 0) goto break_b26;
                    v38 = (struct s_1400746e0_0 *)VCALL(v2, 21)(v2, v37, v36, v23);
                    if (v38 == NULL) goto break_b26;
                    sub_1404610e0(&local_5c, v21->f0xa4_32);
                    v39 = local_5c;
                    local_64 = 0xffffffff;
                    sub_1400746e0(v38, v39, &local_64);
                    if (v39 == 0) goto break_b26;
                    v40 = local_64;
                    if (v40 == -1) goto break_b26;
                    v41 = *(uint16_u *)(*(uint64_u *)*(uint64_u *)(*(uint64_u *)(v2 + 32) + 248) + 120);
                    if (v41 == -1) goto break_b26;
                    v42 = (struct s_141527120_38 *)sub_144da1090(v38, (uint32_t)v41, local_60);
                    v43 = ((uint64_t)(sub_144da1090(v38, v40, local_60)));
                    v44 = v42->f0x46_16;
                    if (v44 >= 0) {
                        if ((v44 - (uint64_t)v42->f0x48_16) * 80 + (uint64_t)v42 == v43) goto break_b26;
                    }
                    a1->f0x11_8 = a1->f0x11_8 | 1;
                    goto break_b26;
                continue_1415272aa:
                    v45 = (v33 - 1) & v33;
                    v33 = v45;
                } while (v33 != 0);
            }
            if (movemask8x16(v_select8x16(v31, v_neg8x16(v31), v31) & v_ne8x16(v31, 0)) != 0) break;
            v28 = v29 + 1;
        }
    }
break_b26:
    v46 = *(uint32_u *)v3;
    v47 = (struct s_141527120_39 *)sub_145038590(v46);
    v48 = v47->f0xc_32;
    v49 = (v48 == 6) & ((uint8_t)(*(uint8_t *)(v2 + 250) - 7) < 2);
    if (v47->f0x0_8 != 1) {
        if (v49 == 0) goto L_141527401;
    } else if (v49 == 0) {
        if (v48 - 3 >= 2) goto L_141527401;
        return;
    }
    a1->f0x54_32 = 0;
    v50 = *(uint32_u *)v3;
    if ((uint8_t)sub_144dd11b0(v50) == 0) {
        return;
    }
    if (sub_144de6230(v50) != 0) {
        return;
    }
    a1->f0x11_8 = a1->f0x11_8 | 4;
    return;
L_141527401:
    v51 = v_shuffle32x4(v_fmul32x4(*(uint128_t *)(v2 + 96), u128(0x3f800000, 0x0)), 0, 0, 1, 2, 7);
    v52 = v_fadd32x4(v_shuffle32x4(v51, v51, 0, 2, 4, 6), v_shuffle32x4(v51, v51, 1, 3, 5, 7));
    if ((v_fcmp_olt32x4(u128(0x3f0000003f000000, 0x3f0000003f000000), v_fadd32x4(v_shuffle32x4(v52, v52, 0, 2, 4, 6), v_shuffle32x4(v52, v52, 1, 3, 5, 7))) & u128(0x8000000080000000, 0x8000000080000000)) == 0) {
        return;
    }
    local_58 = *(uint128_t *)(v2 + 64);
    v53 = sub_1405776a0(((struct s_140014c20_0 *)(&local_58)));
    if (!(1e-6f >= f32_max_x86(as_f32((uint32_t)(v53 ^ u128(0x8000000080000000, 0x8000000080000000))), as_f32((uint32_t)v53)))) {
        v54 = (v2 & 0xffffffffffffff00) | (uint8_t)(0.0f > as_f32((uint32_t)v53));
        v55 = sub_14528ea30(v46, 0);
        v56 = v_select32x4(v_shl32x4(insert128((uint128_t)v54, (uint8_t)(0.0f > as_f32((uint32_t)v55)), 32, 8), 31), u128(0xbf800000bf800000, 0xbf800000bf800000), v_fcmp_une32x4(v_shuffle32x4(v53, v55, 0, 4, 2, 3), 0) & u128(0x3f8000003f800000, 0x3f8000003f800000));
        v57 = as_f32((uint32_t)v56) != as_f32((uint32_t)v_shuffle32x4(v56, v56, 1, 1, 3, 3));
    } else {
        v57 = 0;
    }
    sub_140461e80(a1, 1, 1, 3.4028235e38f, 0x7f7fffff, v57, 0);
    a1->f0xbc_8 = as_f32((uint32_t)v53) > 0.0f;
    return;
}
