#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_142a4a4c0.h"
#include "americas/src/sub_story/game/peds/peds_140229980.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"
#include "americas/src/sub_story/game/scene/scene_14052f920.h"
#include "americas/src/sub_story/game/scene/scene_14052fa20.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/scene/removeChild.h"
#include "americas/src/sub_story/game/frontend/frontend_1405949b0.h"
#include "americas/src/sub_story/game/frontend/frontend_140623310.h"
#include "americas/src/sub_story/game/control/control_140d1a000.h"
#include "americas/src/sub_story/game/control/control_140d1a020.h"
#include "americas/src/sub_story/game/frontend/frontend_141517c30.h"
#include "americas/src/sub_story/game/physics/physics_1416c3920.h"
#include "americas/src/sub_story/game/network/network_141a4cf00.h"
#include "americas/src/sub_story/game/audio/audio_141fbdca0.h"
#include "americas/src/sub_story/game/control/control_14224ba20.h"
#include "americas/src/sub_story/game/audio/awarenessDotVisible.h"
#include "americas/src/sub_story/game/network/network_14230f820.h"
#include "americas/src/sub_story/game/frontend/frontend_142318960.h"
#include "americas/src/sub_story/game/camera/camera_142a46ec0.h"
#include "americas/src/sub_story/game/scene/scene_142a48490.h"
#include "americas/src/sub_story/game/streaming/streaming_142a486d0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_144fc9930.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fd8e70.h"
#include "americas/src/sub_story/game/scene/scene_14530d380.h"

int8_t class_146319a00__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4aec0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a46f50(v1);
    }
    return 1;
}

void *class_146319a00__vf1(uint64_t a1, void *a2)
{
    sub_142a4aec0(a2);
    return a2;
}

int32_t class_146319a00__vf4(void)
{
    return *(uint32_u *)&g_147bc7db8;
}

void class_146319a00__vf8(uint64_t a1, struct s_142a4a520_1 *a2, uint64_t a3, uint8_t a4)
{
    uint32_t v1;
    struct s_141a4d070_0 *v2;
    struct class_1463164b0 *v3;
    struct class_146319ab0 *v4;
    struct class_1463164e0 *v5;

    if (__builtin_expect(!!(a4 == 0), 1)) {
        return;
    }
    v1 = a2->f0x140_32;
    v2 = ((struct s_140598160_0 *)(*(ptr_u *)&g_147bc7e58));
    v3 = (struct class_1463164b0 *)sub_144f97130(24);
    if (v3 != NULL) {
        v3->f0x8_32 = v1;
        v3->vt = ((struct class_1463164b0_vtbl *)((void *)&g_1463164b0));
        v3->f0x10_16 = 7;
    }
    sub_141a4d070(v2, v3);
    v4 = (struct class_146319ab0 *)sub_144f97130(16);
    if (v4 != NULL) {
        v4->f0x8_32 = v1;
        v4->vt = ((struct class_146319ab0_vtbl *)((void *)&g_146319ab0));
    }
    sub_141a4d070(v2, v4);
    v5 = (struct class_1463164e0 *)sub_144f97130(24);
    if (v5 != NULL) {
        v5->f0x8_32 = v1;
        v5->vt = ((struct class_1463164e0_vtbl *)((void *)&g_1463164e0));
        v5->f0x10_32 = 0x10005;
    }
    sub_141a4d070(v2, v5); return;
}

void sub_142a4a5e0(struct s_142a4a5e0_0 *a1, struct s_142a4a6b0_1 *a2, uint64_t a3, struct s_142a4a5e0_3 *a4, uint64_t a5, uint16_t a6, uint32_t a7, uint8_t a8)
{
    uint16_t v1;
    uint8_t v2, v5;
    uint32_t v3;
    uint64_t v4;
    uint8_t local_50[16];

    v1 = a6;
    v2 = a8;
    v3 = a7;
    v4 = a5;
    if ((a4->f0x60_8 & 1) != 0) {
        sub_14052fbe0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct class_14658ff50 *)(local_50)), 2);
        v5 = (uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_50)));
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_50))->dtor();
        v1 = a6;
        v4 = a5;
        a3 = (uint32_t)a3;
    } else {
        v5 = 0;
    }
    sub_142a4a6b0(a1, a2, a3, ((struct s_141517c30_1 *)(a4)), v4, v1, v5, v3, v2);
    return;
}

void sub_142a4a6b0(struct s_142a4a6b0_0 *a1, struct s_142a4a6b0_1 *a2, uint32_t a3, struct s_142a4a6b0_3 *a4, uint64_t a5, uint16_t a6, uint8_t a7, uint32_t a8, uint8_t a9)
{
    uint64_t r15;
    uint16_t v1;
    uint64_t v2, v3, v15, v17, v18;
    uint128_t v4, v8, v9, v10, v11, v12;
    uint8_t v5, v13, v14, v16;
    bool v6, v7, v19;
    uint8_t local_80[16];
    uint32_t local_70;
    uint32_t local_5c;

    v1 = a6;
    sub_14052fbe0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct class_14658ff50 *)(local_80)), v1);
    v2 = a4->f0x8_64;
    v3 = sub_142a4a9a0(a1->f0x40_16, (uint8_t)v1);
    v4 = *(uint128_t *)(((char *)((void *)a4)) + 48);
    v5 = 1;
    v6 = *(uint8_t *)(a2->f0x8_64 + 300) != 3;
    if (__builtin_expect(!!(!v6), 0)) {
        if (as_f32((uint32_t)v4) > 0.0f) {
            v5 = !(as_f32((uint32_t)v_shuffle32x4(v4, v4, 1, 1, 3, 3)) > 0.0f);
        }
    }
    v7 = v2 == 0;
    v8 = v6 | v5;
    v9 = v_select32x4(v_shl32x4(v_shuffle8x16(v8, v8, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0), 31), *(uint128_u *)(((char *)((void *)a4)) + 32), v4);
    if (__builtin_expect(!!((((uint8_t)v3 ^ 1) | v7) == 0), 1)) {
        if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_80))) != 0) {
            local_70 = 0xbf800000;
            local_5c = 0xbf800000;
            sub_142318960(((struct s_14052fd40_0 *)(local_80)), ((uint64_t)("width")), &local_70);
            sub_142318960(((struct s_14052fd40_0 *)(local_80)), ((uint64_t)("height")), &local_5c);
            v10 = v_shuffle32x4((uint128_t)local_70, (uint128_t)local_5c, 0, 4, 2, 3);
            v11 = v_fsub32x4(v10, v9);
            v12 = v_fcmp_ole32x4(v_fmax_x86_32x4(v11 ^ u128(0x8000000080000000, 0x8000000080000000), v11), v_fmul32x4(v_fmax_x86_32x4(v_fmax_x86_32x4(u128(0x3f8000003f800000, 0x3f8000003f800000), v_fmax_x86_32x4(v10 ^ u128(0x8000000080000000, 0x8000000080000000), v10)), v_fmax_x86_32x4(v9 ^ u128(0x8000000080000000, 0x8000000080000000), v9)), u128(0x3dcccccd3dcccccd, 0x3dcccccd3dcccccd)));
            if ((~v_shuffle32x4(v12, v12, 0, 0, 5, 5) & u128(0x8000000000000000, 0x8000000000000000)) == 0) goto L_b17;
            r15 = (uint64_t)&local_5c;
        }
    }
    v13 = a7;
    sub_14052faa0(a1, v1);
    sub_14052fbe0(a1->f0x0_32, ((void *)(a1->f0x8_64)), ((struct class_14658ff50 *)(&local_70)), 2);
    if (v13 == 0) {
        v14 = 1;
    } else {
        v15 = sub_14530d6f0(((struct s_14052fd40_0 *)(&local_70)));
        v14 = (uint8_t)v15 ^ 1;
    }
    v16 = a9;
    v17 = a5;
    if (v7) {
        v18 = ((uint64_t)(sub_144da8040(1, a4->f0x44_32)));
        if (v18 != 0) {
            if ((v14 | (v13 ^ 1)) == 0) {
                sub_14059ab40(((struct s_14052fd40_0 *)(&local_70)), ((struct s_14052fd40_0 *)(local_80)), ((void *)(v18)), a5, 2, 0, 0);
            } else {
                sub_141fbdca0(a1, ((struct s_14052fd40_0 *)(local_80)), v18, a5);
            }
        }
    } else if ((v14 | (v13 ^ 1)) == 0) {
        sub_140d1a020(((struct s_14052fd40_0 *)(&local_70)), ((struct s_14052fd40_0 *)(local_80)), 2, v17, 2);
    } else {
        sub_140d1a000(a1, ((struct s_14052fd40_0 *)(local_80)), 2, v17);
    }
    v19 = v2 != 0;
    sub_1405305f0(a1, v1, ((struct s_140007210_32 *)(local_80)), a8, v16, a3);
    sub_142a4a9c0(a1, (uint8_t)v1, v19);
    ((struct class_1461ac380 *)((struct class_1461ac380 *)&local_70))->dtor();
    if (v7) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
        return;
    }
L_b17:
    if ((uint8_t)sub_14530d6f0(((struct s_14052fd40_0 *)(local_80))) == 0) {
        ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
        return;
    }
    sub_141517c30(((struct s_14052fd40_0 *)(local_80)), a4, v9, v_shuffle32x4(v9, v9, 1, 1, 3, 3));
    ((struct class_1461ac380 *)((struct class_1461ac380 *)local_80))->dtor();
    return;
}

uint64_t sub_142a4a9a0(uint16_t a1, uint8_t a2)
{
    int32_t v1;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    return ((uint64_t)v1 & 0xffffffffffffff00) | (uint8_t)(((uint16_t)v1 & a1) != 0);
}

void sub_142a4a9c0(struct s_142a4a9c0_0 *a1, uint8_t a2, uint8_t a3)
{
    uint32_t v1, v2;
    uint16_t v3;

    v1 = (uint32_t)1 << (a2 & 0x1f);
    if (__builtin_expect(!!(a3 == 0), 0)) {
        v2 = ~v1;
        v3 = (uint16_t)v2 & a1->f0x40_16;
    } else {
        v3 = (uint16_t)v1 | a1->f0x40_16;
    }
    a1->f0x40_16 = v3;
    return;
}

void sub_142a4a9e0(struct s_142a4a9e0_0 *a1, uint32_t a2)
{
    uint32_t v1, v2, v8, v9, v10, v11, v14, v15, v16, v23, v24, v35, v36, v42, v44;
    uint64_t v3, v5, v13, v17, v18, v20, v26, v27, v28, v29, v30, v31, v32, v33, v37, v46, v48, v49, v50,
        v51, v52, v53, v54, v55, v56, v57, v59;
    void *v4, *v6, *v19, *v21, *v22, *v25, *v38, *v39, *v40, *v41, *v43, *v45, *v47, *v58, *v60;
    uint128_t v7, v34;
    struct s_142a4a9e0_32 *v12;
    uint32_t local_54;
    uint8_t local_50[16];

    *(ptr_u *)&local_50[8] = a1;
    v1 = a2 >> 4;
    local_54 = a2 & 0xf;
    v2 = v1;
    for (;;) {
        v3 = v1;
        v4 = (void *)a1->f0x8_64;
        v5 = v3 * 784;
        v6 = ((char *)(v4)) + v5;
        v7 = *(uint128_t *)v6;
        v8 = movemask8x16(v_select8x16(v7, v_neg8x16(v7), v7) & v_ne8x16(v7, 0));
        v9 = v8 == 0 ? 16 : ctz32(v8);
        if (__builtin_expect(!!(v1 != v2), 1)) {
            if (v9 == 0) break;
            v10 = a1->f0x0_32;
            v11 = v10 - 1;
            v12 = ((struct s_142a4a9e0_32 *)(((char *)(v6)) + 16));
            v13 = 0;
            for (;;) {
                v14 = (uint32_t)v12->f0x0_16 * 0x85ebca6b;
                v15 = ((v14 >> 13) ^ v14) * 0xc2b2ae35;
                v16 = ((v15 >> 7) ^ (v15 >> 23)) & v11;
                if (v2 - v16 + (v2 < v16 ? v10 : 0) <= (v1 < v16 ? v10 : 0) + (v1 - v16)) break;
                v13 = v13 + 1;
                if (__builtin_expect(!!(v9 == v13), 0)) {
                    v17 = v9;
                    goto L_b28;
                }
                v12 = ((struct s_142a4a9e0_32 *)(((char *)((void *)v12)) + 48));
            }
            v18 = local_54;
            v19 = ((char *)(v4)) + (uint64_t)v2 * 784;
            v20 = v18 * 48 + (uint64_t)v19;
            v21 = (void *)(v20 + 16);
            *(uint8_t *)(((char *)(v19)) + v18) = *(uint8_t *)(((char *)(v6)) + v13);
            *(uint16_u *)v21 = v12->f0x0_16;
            sub_14052fcd0(((struct s_14052fd40_0 *)(v20 + 24)), ((struct s_14052fd10_1 *)(((char *)((void *)v12)) + 8)));
            if (__builtin_expect(!!(v12 != v21), 1)) {
                v22 = (void *)(v20 + 40);
                sub_1416c3920(((struct s_140003fc0_0 *)(v22)));
                v23 = v12->f0x1c_32;
                v24 = v12->f0x18_32;
                if ((((v24 & 0xfffffff) == 0) & (v23 != 0)) != 1) {
                    *(uint32_u *)v22 = v24;
                    v12->f0x18_32 = 0;
                    *(uint32_u *)(v20 + 44) = v23;
                    v12->f0x1c_32 = 0;
                    v25 = (void *)(v20 + 48);
                    v26 = *(uint64_u *)v25;
                    sub_144fc9930(local_50, 0);
                    if (v26 != 0) {
                        sub_144d9c130(v26);
                    }
                    sub_144fd9d80(*(uint64_u *)local_50);
                    *(uint64_u *)v25 = v12->f0x20_64;
                    *(uint64_u *)v25 = 0;
                    v12->f0x20_64 = 0;
                    v12->f0x18_32 = 0;
                } else {
                    if (v23 < 14) {
                        v27 = 1;
                    } else {
                        v28 = mulhi_u64((uint64_t)v23 * 100 + 86, 0x2f149902f149903) - 1;
                        v29 = (v28 >> 1) | v28;
                        v30 = (v29 >> 2) | v29;
                        v31 = (v30 >> 4) | v30;
                        v32 = (v31 >> 8) | v31;
                        v33 = (v32 >> 16) | v32;
                        v27 = (((v33 >> 32) | v33) + 1) >> 4;
                    }
                    sub_14230f820(((struct s_140003fc0_0 *)(v22)), v27);
                    sub_142a48590(((struct s_140003fc0_0 *)(v22)), ((struct s_140003fc0_0 *)(((char *)((void *)v12)) + 24)));
                }
                a1 = ((struct s_14052f920_1 *)(*(ptr_u *)&local_50[8]));
            }
            *(uint8_t *)(v20 + 60) = v12->f0x2c_8;
            *(uint32_u *)(v20 + 56) = v12->f0x28_32;
            v6 = (void *)(a1->f0x8_64 + v5);
            v34 = *(uint128_t *)v6;
            v35 = movemask8x16(v_select8x16(v34, v_neg8x16(v34), v34) & v_ne8x16(v34, 0));
            v17 = v35 == 0 ? 16 : ctz32(v35);
        } else {
            v17 = v9;
            v13 = local_54;
        }
        v36 = v17 - 1;
        if (__builtin_expect(!!(v36 != (uint32_t)v13), 1)) {
            local_54 = v36;
            v37 = (uint32_t)v13;
            v38 = ((char *)(v6)) + (uint64_t)v36 * 48;
            v39 = ((char *)(v6)) + v37 * 48;
            *(uint8_t *)(((char *)(v6)) + v37) = *(uint8_t *)(((char *)(v6)) + v36);
            *(uint16_u *)(((char *)(v39)) + 16) = *(uint16_u *)(((char *)(v38)) + 16);
            sub_14052fcd0(((struct s_14052fd40_0 *)(((char *)(v39)) + 24)), ((struct s_14052fd10_1 *)(((char *)(v38)) + 24)));
            v40 = ((char *)(v39)) + 40;
            sub_1416c3920(((struct s_140003fc0_0 *)(v40)));
            v41 = ((char *)(v38)) + 44;
            v42 = *(uint32_u *)v41;
            v43 = ((char *)(v38)) + 40;
            v44 = *(uint32_u *)v43;
            if ((((v44 & 0xfffffff) == 0) & (v42 != 0)) != 1) {
                *(uint32_u *)v40 = v44;
                *(uint32_u *)v43 = 0;
                *(uint32_u *)(((char *)(v39)) + 44) = v42;
                *(uint32_u *)v41 = 0;
                v45 = ((char *)(v39)) + 48;
                v46 = *(uint64_u *)v45;
                sub_144fc9930(local_50, 0);
                if (v46 != 0) {
                    sub_144d9c130(v46);
                }
                sub_144fd9d80(*(uint64_u *)local_50);
                *(uint64_u *)v45 = 0;
                v47 = ((char *)(v38)) + 48;
                *(uint64_u *)v45 = *(uint64_u *)v47;
                *(uint64_u *)v47 = 0;
                *(uint32_u *)v43 = 0;
            } else {
                if (v42 < 14) {
                    v48 = 1;
                } else {
                    v49 = mulhi_u64((uint64_t)v42 * 100 + 86, 0x2f149902f149903) - 1;
                    v50 = (v49 >> 1) | v49;
                    v51 = (v50 >> 2) | v50;
                    v52 = (v51 >> 4) | v51;
                    v53 = (v52 >> 8) | v52;
                    v54 = (v53 >> 16) | v53;
                    v48 = (((v54 >> 32) | v54) + 1) >> 4;
                }
                sub_14230f820(((struct s_140003fc0_0 *)(v40)), v48);
                sub_142a48590(((struct s_140003fc0_0 *)(v40)), ((struct s_140003fc0_0 *)(v43)));
            }
            a1 = ((struct s_14052f920_1 *)(*(ptr_u *)&local_50[8]));
            *(uint8_t *)(((char *)(v39)) + 60) = *(uint8_t *)(((char *)(v38)) + 60);
            *(uint32_u *)(((char *)(v39)) + 56) = *(uint32_u *)(((char *)(v38)) + 56);
            v2 = v3;
        } else {
            local_54 = v13;
            v2 = v3;
        }
    L_b28:
        if ((uint32_t)v17 != 16) {
            v4 = (void *)a1->f0x8_64;
            break;
        }
        v1 = (v1 + 1) & (a1->f0x0_32 - 1);
    }
    v55 = local_54;
    v56 = (uint64_t)v2 * 784 + (uint64_t)v4;
    *(uint8_t *)(v55 + v56) = 128;
    v57 = v55 * 48 + v56;
    sub_1416c3920(((struct s_140003fc0_0 *)(v57 + 40)));
    v58 = (void *)(v57 + 48);
    v59 = *(uint64_u *)v58;
    sub_144fc9930(local_50, 0);
    if (v59 != 0) {
        sub_144d9c130(v59);
    }
    v60 = (void *)(v57 + 24);
    sub_144fd9d80(*(uint64_u *)local_50);
    *(uint64_u *)v58 = 0;
    ((struct class_1461ac380 *)((struct class_1461ac380 *)v60))->dtor();
    a1->f0x4_32 = a1->f0x4_32 - 1;
    return;
}

int8_t class_146319ab0__vf0(uint64_t a1, void *a2)
{
    uint32_t v1;
    uint32_t local_14;

    sub_142a4aeb0(&local_14);
    v1 = *(uint32_u *)a2;
    if (local_14 != v1) {
        return sub_142a48770(v1);
    }
    return 1;
}

void *class_146319ab0__vf1(uint64_t a1, void *a2)
{
    sub_142a4aeb0(a2);
    return a2;
}

void sub_142a4aeb0(void *a1)
{
    *(uint32_u *)a1 = 0xa28747b0;
    return;
}

void sub_142a4aec0(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_146970138;
    return;
}
