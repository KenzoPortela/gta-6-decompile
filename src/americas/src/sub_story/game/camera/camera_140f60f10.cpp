#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140f60f10.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_1400044d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/audio/audio_14000a5e0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fbb80.h"
#include "americas/src/sub_story/game/peds/peds_140158df0.h"
#include "americas/src/sub_story/game/physics/physics_1402c16c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404610e0.h"
#include "americas/src/sub_story/game/physics/physics_140c078a0.h"
#include "americas/src/sub_story/game/stats/stats_140d95330.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/physics/physics_1424e5520.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144fe37f0.h"
#include "americas/src/sub_story/game/camera/camera_14515d910.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/physics/physics_1453816e0.h"
#include "americas/src/sub_story/game/renderer/renderer_1454b5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d90e0.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"
#include "americas/src/sub_story/game/renderer/renderer_145bcfbb0.h"
#include "americas/src/sub_story/game/system/system_145eb3e30.h"

uint64_t sub_140f60f10(void *a1, uint64_t a2, uint32_t a3, struct class_146544220 *a4)
{
    struct s_140f60f10_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140f60f10_33 *v10;

    if (__builtin_expect(!!((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1)) != 0xffff), 0)) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 256) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499aadb0));
        v2 = v1->f0x20_64;
        for (;;) {
            if ((uint32_t)v2 == 0x1fffe) break;
            v3 = (uint64_t)(uint32_t)v2 << 2;
            v4 = (*(uint32_u *)(v1->f0x28_64 + v3) & 0x1ffff) | (v2 & 0xffffffff00000000);
            v5 = atomic_cas64((uint64_t)&v1->f0x20_64, v2, v4);
            v6 = v2 == v5;
            if (__builtin_expect(!!(v2 == v5), 0)) {
                v7 = atomic_add32((uint64_t)&v1->f0x10_32, 1);
                v8 = v1->f0x28_64 + v3;
                *(uint32_u *)v8 = *(uint32_u *)v8 | v1->f0x30_32;
                v9 = (void *)v1->f0x0_64;
                if (v9 == NULL) break;
                a4 = ((struct class_146544220 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146544220 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb0));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 16) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

struct class_146544220 *class_146544220::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146544220_vtbl *)((void *)&g_146544220));
    sub_140f61110(((struct s_140f61110_0 *)(((char *)((void *)this)) + 16)));
    return this;
}

uint64_t sub_140f61070(struct s_140f61070_0 *a1, uint64_t a2, struct s_140f61070_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    ((uint64_t (*)(FD_ANYARGS))class_146544220__vf1_off1)(a3,   &v1);
    v2 = a1->f0xc_32;
    if (v2 != 0) {
        v3 = (void *)a1->f0x10_64;
        v4 = ((uint64_t)v2 << 4) + (uint64_t)v3;
        do {
            v1 = ((fn_t)*(uint64_u *)(((char *)(v3)) + 8))(*(uint64_u *)v3, a3);
            v3 = ((char *)(v3)) + 16;
        } while ((uint64_t)v3 != v4);
    }
    return v1;
}

void sub_140f610c0(struct s_140f610c0_0 *a1, uint64_t a2)
{
    struct s_140f610c0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140f610c0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 193) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1536)));
        if (__builtin_expect(!!(v1 != NULL), 0)) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499aadb0));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct s_140f61110_0 *sub_140f61110(struct s_140f61110_0 *a1)
{
    v256_t v1;

    *(v256_u *)(((char *)((void *)a1)) + 48) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 16) = v256(0, 0, 0, 0);
    sub_140f611a0(((char *)((void *)a1)) + 80);
    a1->f0x70_32 = 0;
    a1->f0xec_64 = 0;
    *(uint64_u *)(((char *)((void *)a1)) + 196) = 1;
    *(uint64_u *)(((char *)((void *)a1)) + 204) = 0x100000001;
    a1->f0xd4_32 = 0;
    a1->f0xe4_64 = 0xffffffffffffffff;
    *(uint128_u *)a1 = 0;
    v1 = *(v256_t *)&g_14615d4e0;
    a1->f0xf4_8 = 0;
    *(v256_u *)(((char *)((void *)a1)) + 120) = v1;
    *(v256_u *)(((char *)((void *)a1)) + 152) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)a1)) + 164) = v256(0, 0, 0, 0);
    return a1;
}

void *sub_140f611a0(void *a1)
{
    *(uint32_u *)a1 = 1;
    *(uint128_u *)(((char *)(a1)) + 4) = 0;
    *(uint128_u *)(((char *)(a1)) + 14) = 0;
    return a1;
}

uint64_t class_146544220__vf1_off1(struct s_140f611c0_0 *a1)
{
    void *v1, *v11, *v15, *v24;
    struct s_140f611c0_32 *v2;
    uint32_t v3, v6, v7, v8, v9, v10, v13, v14, v17, v18, v19, v20, v32;
    float v4, v25, v27, v31;
    uint128_t v5, v12, v16, v29;
    struct s_140f611c0_34 *v21;
    struct s_140f611c0_35 *v22;
    uint16_t v23;
    uint64_t v26, v28, v30;

    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_140f611c0_32 *)sub_144fe37f0(*(uint32_u *)(((char *)(v1)) + 156));
    v3 = v2->f0x30_32;
    if (v3 == 0) {
        v4 = 628.31854f;
        v5 = 0x44160000;
        sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
        return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
    }
    v6 = v3 - 1;
    v7 = *(uint32_u *)(*(uint64_u *)&g_146d7a268 + 104);
    v8 = ((v7 >> 16) ^ v7) * 0x85ebca6b;
    v9 = ((v8 >> 13) ^ v8) * 0xc2b2ae35;
    v10 = (v9 >> 16) ^ v9;
    v11 = (void *)v2->f0x38_64;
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
                if (*(uint32_u *)(((char *)(v15)) + ((uint64_t)v19 << 3) + 16) != v7) goto continue_140f61276;
                v20 = (v14 << 4) | v19;
                if (v20 == -1) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v21 = ((struct s_140f611c0_34 *)(*(ptr_u *)(v2->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v11)) + (uint64_t)(v20 >> 4) * 144 + ((uint64_t)(v19 & 0xf) << 3) + 20) << 3))));
                if (v21 == NULL) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v22 = (struct s_140f611c0_35 *)v21->f0x10_64;
                if (v22 == NULL) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v23 = v22->f0x28_16;
                if (v23 == 0) {
                    v4 = 628.31854f;
                    v5 = 0x44160000;
                    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
                }
                v24 = (void *)v22->f0x20_64;
                v25 = v21->f0x20_f32;
                v26 = (uint64_t)((uint32_t)v23 << 2) * 5;
                v27 = *(float_u *)(((char *)(v24)) + v26 - 20);
                v28 = 0;
                v29 = 0;
                for (;;) {
                    v30 = v28 + 20;
                    v31 = f32_max_x86(as_f32((uint32_t)v29), v25 * *(float_u *)(((char *)(v24)) + v28 + 4));
                    if (v26 != v30) {
                        v28 = v30;
                        v29 = insert128(v29, as_u32(v31), 0, 32);
                    } else {
                        break;
                    }
                }
                v4 = v27 * 0.10471976f;
                v5 = insert128(v29, as_u32(v31 * 1.01f), 0, 32);
                sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
                return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
            continue_140f61276:
                v32 = (v18 - 1) & v18;
                v18 = v32;
            } while (v18 != 0);
        }
        if (movemask8x16(v_select8x16(v16, v_neg8x16(v16), v16) & v_ne8x16(v16, 0)) != 0) {
            v4 = 628.31854f;
            v5 = 0x44160000;
            break;
        }
        v13 = v14 + 1;
    }
    sub_140f61350(((struct s_1402c61c0_0 *)(((char *)((void *)a1)) + 16)), ((struct s_14000a5e0_32 *)(v1)), insert128(0x3f800000, as_u32(1.0f / v4), 0, 32), v5);
    return (__tailcall_value(uint64_t, (((struct class_1462a87e0 *)((struct class_1462a87e0 *)a1))->vf100())));
}

void class_1462a87e0::vf100()
{
    this->f0x100_8 = 1;
    return;
}

void sub_140f61350(struct s_140f61350_0 *a1, struct s_140f61350_1 *a2, float a3, uint128_t a4)
{
    struct s_140f61350_33 *v1;
    uint32_t v2, v4, v5, v6, v7, v8, v11, v12, v15, v16, v17, v18, v19, v23, v26, v29, v30, v32, v36,
        v37, v40, v43, v47, v56, v59, v60, v63, v70, v72, v73, v74, v76, v78, v80;
    int64_t v3, v33, v34, v39, v44, v46, v52, v53, v57, v58, v64, v66, v69, v77, v81;
    void *v9, *v13, *v31, *v35, *v41, *v54, *v55, *v61, *v62, *v65, *v75, *v79;
    uint128_t v10, v14, v38, v42, v48, v50;
    struct s_140f61350_36 *v20, *v21, *v25, *v27, *v28, *v68, *v71;
    int32_t v22, v24, v45;
    float v49, v51, v67;

    a1->f0x0_64 = (uint64_t)a2;
    v1 = (struct s_140f61350_33 *)sub_144fe37f0(a2->f0x9c_32);
    v2 = v1->f0x30_32;
    if (v2 == 0) {
        v3 = 0;
    } else {
        v4 = v2 - 1;
        v5 = *(uint32_u *)(*(uint64_u *)&g_146c3e460 + 104);
        v6 = ((v5 >> 16) ^ v5) * 0x85ebca6b;
        v7 = ((v6 >> 13) ^ v6) * 0xc2b2ae35;
        v8 = (v7 >> 16) ^ v7;
        v9 = (void *)v1->f0x38_64;
        v10 = (uint8_t)v8 & 0x7f;
        v11 = v8 >> 7;
        for (;;) {
            v12 = v11 & v4;
            v13 = ((char *)(v9)) + (uint64_t)v12 * 144;
            v14 = *(uint128_t *)v13;
            v15 = movemask8x16(v_eq8x16(v14, v_shuffle8x16(v10, v10, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0)));
            if (v15 != 0) {
                v16 = (uint16_t)v15;
                do {
                    v17 = ctz32(v16);
                    if (*(uint32_u *)(((char *)(v13)) + ((uint64_t)v17 << 3) + 16) != v5) goto continue_140f6143c;
                    v18 = (v12 << 4) | v17;
                    if (v18 == -1) {
                        v3 = 0;
                        goto break_b10;
                    }
                    v3 = *(uint64_u *)(v1->f0x28_64 + ((uint64_t)*(uint32_u *)(((char *)(v9)) + (uint64_t)(v18 >> 4) * 144 + ((uint64_t)(v17 & 0xf) << 3) + 20) << 3));
                    goto break_b10;
                continue_140f6143c:
                    v19 = (v16 - 1) & v16;
                    v16 = v19;
                } while (v16 != 0);
            }
            if (movemask8x16(v_select8x16(v14, v_neg8x16(v14), v14) & v_ne8x16(v14, 0)) != 0) {
                v3 = 0;
                break;
            }
            v11 = v12 + 1;
        }
    }
break_b10:
    a1->f0x8_64 = v3;
    a1->f0x74_32 = as_u32(a3);
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v20 = (struct s_140f61350_36 *)a1->f0x8_64;
    if (__builtin_expect(!!(*(uint8_t *)((v20 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v20) + 181) != 0 || a2->f0xfa_8 == 8), 0)) {
        sub_140f61d00(a1, 0);
    } else {
        if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
            sub_1455db8cc(&g_1492e3428);
            if (*(uint32_u *)&g_1492e3428 == -1) {
                ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                atexit(sub_1424e5520);
                sub_1455db934(&g_1492e3428);
            }
        }
        v21 = (struct s_140f61350_36 *)a1->f0x8_64;
        sub_140f61d00(a1, *(uint32_u *)((v21 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v21) + 16));
        sub_14519bf10(a1, a4);
    }
    v22 = *(uint32_u *)&g_1492e3428;
    if (__builtin_expect(!!(v22 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        v23 = *(uint32_u *)&g_1492e3428;
        if (v23 != -1) {
            v24 = v23;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            v24 = *(uint32_u *)&g_1492e3428;
        }
    } else {
        v24 = v22;
    }
    v25 = (struct s_140f61350_36 *)a1->f0x8_64;
    a1->f0xd4_32 = *(uint16_u *)((v25 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v25) + 192);
    if (__builtin_expect(!!(v24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        v26 = *(uint32_u *)&g_1492e3428;
        if (v26 != -1) {
            v24 = v26;
        } else {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
            v24 = *(uint32_u *)&g_1492e3428;
        }
    }
    v27 = (struct s_140f61350_36 *)a1->f0x8_64;
    a1->f0xf3_8 = (*(uint8_t *)((v27 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v27) + 240) >> 2) & 1;
    if (__builtin_expect(!!(v24 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v28 = (struct s_140f61350_36 *)a1->f0x8_64;
    a1->f0xf5_8 = (*(uint8_t *)((v28 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v28) + 240) >> 1) & 1;
    v29 = a1->f0xd4_32;
    v30 = a1->f0x20_32;
    if ((int32_t)v29 < 1) {
        if (v30 <= 5) {
            v31 = (void *)sub_144d9c140(4, 28);
            v32 = a1->f0x24_32;
            if (v32 != 0) {
                memcpy(v31, ((void *)(a1->f0x28_64)), (uint64_t)v32 << 2);
            }
            v33 = a1->f0x28_64;
            if (v33 != 0) {
                sub_144d9c130(v33);
            }
            a1->f0x28_64 = (uint64_t)v31;
            a1->f0x20_32 = 7;
        }
        a1->f0x24_32 = 0;
        if (__builtin_expect(!!((uint8_t)(a2->f0xfa_8 - 7) < 2), 0)) {
            a1->f0xe4_64 = 0xffffffff;
            v34 = 0;
        } else {
            a1->f0xe4_64 = 0x100000000;
            v35 = (void *)a1->f0x28_64;
            a1->f0x24_32 = 1;
            *(uint32_u *)v35 = 0xc0555555;
            v36 = a1->f0x24_32;
            v37 = a1->f0xe8_32;
            if (v37 < v36) {
                *(uint32_u *)(a1->f0x28_64 + ((uint64_t)v37 << 2)) = 0x40555555;
                v38 = 0x3fa47f99;
                v39 = v37;
                goto L_b50;
            }
            v40 = a1->f0x20_32;
            if (__builtin_expect(!!(v36 == v40), 0)) {
                sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v40 > 1 ? v40 >> 1 : 1) + v40);
                v34 = a1->f0x24_32;
            } else {
                v34 = v36;
            }
        }
        v41 = (void *)a1->f0x28_64;
        a1->f0x24_32 = v34 + 1;
        *(uint32_u *)(((char *)(v41)) + ((uint64_t)(uint32_t)v34 << 2)) = 0x40555555;
        v39 = a1->f0xe8_32;
        v38 = (uint128_t)as_u32(*(float_u *)(a1->f0x28_64 + (v39 << 2)) * 0.3855432f);
    L_b50:
        v42 = powf(v38, 0.2f);
        v43 = v39 + 1;
        if (v43 <= 6) {
            v44 = v43;
            v46 = (uint64_t)v43 << 2;
            v45 = 5 - (uint32_t)v39;
            do {
                v47 = a1->f0x24_32;
                v48 = powf(v42, 6.0f - (float)(int32_t)v44);
                v49 = (float)v45;
                v50 = powf(1.1f, 0.5f * v49 * (-1.0f + v49));
                v51 = as_f32((uint32_t)v48) * 0.9f;
                if (v44 < v47) {
                    v52 = a1->f0x28_64 + v46;
                } else {
                    if (v47 == a1->f0x20_32) {
                        sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v47 > 1 ? v47 >> 1 : 1) + v47);
                        v53 = a1->f0x24_32;
                    } else {
                        v53 = v47;
                    }
                    a1->f0x24_32 = (uint32_t)v53 + 1;
                    v52 = (v53 << 2) + a1->f0x28_64;
                }
                v44 = v44 + 1;
                *(float_u *)v52 = v51 * as_f32((uint32_t)v50);
                v45 = v45 - 1;
                v46 = v46 + 4;
            } while ((uint32_t)v44 != 7);
        }
    } else {
        if (__builtin_expect(!!(v30 >= v29), 0)) {
            a1->f0x24_32 = 0;
            v54 = ((char *)((void *)a1)) + 36;
        } else {
            v55 = (void *)sub_144d9c140(4, (int64_t)(int32_t)v29 << 2);
            v56 = a1->f0x24_32;
            if (v56 != 0) {
                memcpy(v55, ((void *)(a1->f0x28_64)), (uint64_t)v56 << 2);
            }
            v57 = a1->f0x28_64;
            if (v57 != 0) {
                sub_144d9c130(v57);
            }
            a1->f0x28_64 = (uint64_t)v55;
            a1->f0x20_32 = v29;
            a1->f0x24_32 = 0;
            if ((int32_t)a1->f0xd4_32 < 1) goto L_b56;
            v54 = ((char *)((void *)a1)) + 36;
        }
        v58 = 0;
        do {
            v59 = *(uint32_u *)v54;
            if (v58 < v59) {
                v60 = v59;
            } else {
                v61 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v59 + 1;
                *(uint32_u *)(((char *)(v61)) + ((uint64_t)v59 << 2)) = 0;
                v60 = a1->f0x24_32;
            }
            if (v58 > v60 - 1) {
                v62 = *(ptr_u *)(((char *)(sub_145eb3e30(a1))) + 184);
                v63 = a1->f0x24_32;
                if (v63 != a1->f0x20_32) {
                    v64 = v63;
                } else {
                    sub_1454b5fa0(((struct s_140003fc0_0 *)(((char *)((void *)a1)) + 32)), (v63 > 1 ? v63 >> 1 : 1) + v63);
                    v64 = *(uint32_u *)v54;
                }
                v65 = (void *)a1->f0x28_64;
                a1->f0x24_32 = v64 + 1;
                v66 = v58 << 2;
                *(uint32_u *)(((char *)(v65)) + ((uint64_t)(uint32_t)v64 << 2)) = *(uint32_u *)(((char *)(v62)) + v66);
                v67 = *(float_u *)(a1->f0x28_64 + v66);
            } else {
                if (*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_1492e3428);
                    if (*(uint32_u *)&g_1492e3428 == -1) {
                        ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
                        atexit(sub_1424e5520);
                        sub_1455db934(&g_1492e3428);
                    }
                }
                v68 = (struct s_140f61350_36 *)a1->f0x8_64;
                v69 = v58 << 2;
                v70 = *(uint32_u *)(*(uint64_u *)((v68 == NULL ? (uint64_t)&g_1492e3330 : (uint64_t)v68) + 184) + v69);
                *(uint32_u *)(a1->f0x28_64 + v69) = v70;
                v67 = as_f32(v70);
            }
            if (0.0f > v67) {
                a1->f0xe4_32 = v58;
            }
            if (!(v67 > 0.0f)) goto continue_140f616da;
            if (__builtin_expect(!!(a1->f0xe8_32 == -1), 0)) {
                a1->f0xe8_32 = v58;
            }
        continue_140f616da:
            v58 = v58 + 1;
        } while ((int64_t)v58 < (int32_t)a1->f0xd4_32);
    }
L_b56:
    a1->f0xd4_32 = a1->f0x24_32;
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v71 = (struct s_140f61350_36 *)a1->f0x8_64;
    if (*(uint16_u *)((v71 != NULL ? (uint64_t)v71 : (uint64_t)&g_1492e3330) + 232) != 0) {
        sub_140f61f90(a1);
    }
    v72 = a1->f0xd4_32;
    v73 = a1->f0x30_32;
    a1->f0xd8_32 = v72 - 1;
    a1->f0xdc_32 = 0;
    v74 = a1->f0xe8_32;
    a1->f0xc4_32 = v74;
    a1->f0xcc_32 = v74;
    if (v73 < v72) {
        v75 = (void *)sub_144d9c140(4, (uint64_t)v72 << 2);
        v76 = a1->f0x34_32;
        if (v76 != 0) {
            memcpy(v75, ((void *)(a1->f0x38_64)), (uint64_t)v76 << 2);
        }
        v77 = a1->f0x38_64;
        if (v77 != 0) {
            sub_144d9c130(v77);
        }
        a1->f0x38_64 = (uint64_t)v75;
        a1->f0x30_32 = v72;
        v78 = a1->f0xd4_32;
        if (a1->f0x40_32 < v78) {
            v79 = (void *)sub_144d9c140(4, (uint64_t)v78 << 2);
            v80 = a1->f0x44_32;
            if (v80 != 0) {
                memcpy(v79, ((void *)(a1->f0x48_64)), (uint64_t)v80 << 2);
            }
            v81 = a1->f0x48_64;
            if (v81 != 0) {
                sub_144d9c130(v81);
            }
            a1->f0x48_64 = (uint64_t)v79;
            a1->f0x40_32 = v78;
        }
    }
    sub_1454d90e0(a1);
    sub_140f61d30(a1);
    sub_140f61d10(a1);
    a1->f0x7c_32 = 0x3f800000;
    return;
}

void sub_140f61d00(void *a1, uint32_t a2)
{
    sub_1404610e0(((char *)(a1)) + 80, a2); return;
}

void sub_140f61d10(struct s_140f61d10_0 *a1)
{
    if ((int32_t)a1->f0xd4_32 >= 1) {
        a1->f0x88_64 = 0x7f7fffff7f7fffff;
    }
    return;
}

void sub_140f61d30(struct s_140f61d30_0 *a1)
{
    struct s_140f61d30_34 *v1;
    uint32_t v2;
    uint64_t v3;
    struct s_140f61d30_35 *v4;
    struct s_140f61d30_37 *v5;
    struct s_140f61d30_39 *v6, *v7;
    uint128_t v8;
    float v9;

    if ((int32_t)a1->f0xd4_32 < 1) {
        return;
    }
    v1 = (struct s_140f61d30_34 *)sub_14515d910(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 != NULL) {
        v2 = v1->f0x94_32;
        if (v2 >= 1) {
            v3 = 0;
            do {
                v4 = ((struct s_140f61d30_35 *)(*(ptr_u *)(v1->f0x98_64 + (v3 << 3))));
                if (v4 == NULL || (v4->f0x1198_8 & 0x10) == 0) goto continue_b6;
                if (*(int32_u *)&g_14a01fe48 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)) {
                    sub_1455db8cc(&g_14a01fe48);
                    if (*(uint32_u *)&g_14a01fe48 == -1) {
                        sub_140d993b0(((struct s_140d993b0_0 *)(&g_14a01fe50)));
                        *(ptr_u *)&g_14a01fe40 = (void *)&g_14a01fe50;
                        sub_1455db934(&g_14a01fe48);
                    }
                }
                v5 = (struct s_140f61d30_37 *)v4->f0x1188_64;
                if (v5 == NULL) {
                    v5 = ((struct s_1400044d0_16 *)(*(ptr_u *)&g_14a01fe40));
                }
                if (v5->f0x8_f32 > 0.0f) goto L_b13;
            continue_b6:
                v3 = v3 + 1;
            } while ((uint64_t)v2 != v3);
        }
    }
L_b13:
    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v6 = (struct s_140f61d30_39 *)a1->f0x8_64;
    v7 = v6 != NULL ? v6 : (struct s_140f61d30_39 *)&g_1492e3330;
    sub_140f61f40(a1, v7->f0x9c_32, v7->f0xd8_32,   ((uint128_t)(&v8)));
    a1->f0x78_32 = v8;
    if (__builtin_expect(!!((int32_t)a1->f0xd4_32 < 1), 0)) {
        v9 = 1.0f;
    } else {
        v9 = as_f32((uint32_t)v8) * *(float_u *)(a1->f0x28_64 + ((uint64_t)a1->f0xc4_32 << 2));
    }
    a1->f0x84_32 = as_u32(v9);
    return;
}

uint128_t sub_140f61f40(struct s_140f61f40_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4)
{
    uint128_t v1;

    if (!(as_f32((uint32_t)a3) > 0.0f)) {
        ((__regs_t (*)(FD_ANYARGS))sub_1453816e0)(a2,   &v1);
        a3 = insert128(a4, as_u32(as_f32((uint32_t)a4) / (as_f32((uint32_t)v1) * a1->f0x74_f32 * *(float_u *)(a1->f0x28_64 + ((uint64_t)(a1->f0xd4_32 - 1) << 2)))), 0, 32);
    }
    return a3;
}

void sub_140f61f90(struct s_140f61f90_0 *a1)
{
    struct s_140f61f90_34 *v1, *v2;
    uint16_t v3;
    void *v4, *v5, *v8;
    uint64_t v6;
    uint32_t v7, v9, v11;
    float v10;

    if (__builtin_expect(!!(*(int32_u *)&g_1492e3428 > *(int32_u *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 4)), 0)) {
        sub_1455db8cc(&g_1492e3428);
        if (*(uint32_u *)&g_1492e3428 == -1) {
            ((struct class_146559520 *)((struct class_146559520 *)&g_1492e3330))->ctor();
            atexit(sub_1424e5520);
            sub_1455db934(&g_1492e3428);
        }
    }
    v1 = (struct s_140f61f90_34 *)a1->f0x8_64;
    v2 = v1 != NULL ? v1 : (struct s_140f61f90_34 *)&g_1492e3330;
    v3 = v2->f0xe8_16;
    if (v3 == 0) {
        return;
    }
    a1->f0xf1_8 = 1;
    a1->f0xe4_64 = 0xffffffffffffffff;
    v5 = (void *)a1->f0x28_64;
    v4 = (void *)v2->f0xe0_64;
    v6 = 0;
    v7 = 0xffffffff;
    do {
        v8 = ((char *)(v4)) + (v6 << 2);
        v9 = *(uint32_u *)v8;
        v10 = *(float_u *)(((char *)(v5)) + ((uint64_t)v9 << 2));
        if (__builtin_expect(!!(0.0f > v10), 0)) {
            a1->f0xe4_32 = v9;
        }
        if (__builtin_expect(!!(v10 > 0.0f && v7 == -1), 0)) {
            v11 = *(uint32_u *)v8;
            a1->f0xe8_32 = v11;
            v7 = v11;
        }
        v6 = v6 + 1;
    } while (v3 != v6);
    return;
}
