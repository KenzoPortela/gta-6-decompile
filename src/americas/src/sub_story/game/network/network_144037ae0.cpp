#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144037ae0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140003fc0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/network/network_140006410.h"
#include "americas/src/sub_story/game/audio/audio_140006c10.h"
#include "americas/src/sub_story/game/audio/audio_140008cd0.h"
#include "americas/src/sub_story/game/audio/audio_140014c60.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"
#include "americas/src/sub_story/game/audio/audio_140040870.h"
#include "americas/src/sub_story/game/network/network_140048a30.h"
#include "americas/src/sub_story/game/audio/audio_140048b50.h"
#include "americas/src/sub_story/game/physics/physics_1400535c0.h"
#include "americas/src/sub_story/game/physics/physics_140057970.h"
#include "americas/src/sub_story/game/audio/audio_140093420.h"
#include "americas/src/sub_story/game/audio/audio_14010feb0.h"
#include "americas/src/sub_story/game/network/network_1401154a0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/game/network/network_14041f380.h"
#include "americas/src/sub_story/game/peds/peds_14042cb00.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/audio/audio_14059d960.h"
#include "americas/src/sub_story/game/renderer/renderer_140668840.h"
#include "americas/src/sub_story/game/network/network_1406af050.h"
#include "americas/src/sub_story/game/network/network_1406af070.h"
#include "americas/src/sub_story/game/streaming/streaming_140bbaec0.h"
#include "americas/src/sub_story/game/network/network_140c2e1d0.h"
#include "americas/src/sub_story/game/text/text_1412aeda0.h"
#include "americas/src/sub_story/game/network/network_1417fe1c0.h"
#include "americas/src/sub_story/game/network/network_1417fe410.h"
#include "americas/src/sub_story/game/network/network_141972c90.h"
#include "americas/src/sub_story/game/network/network_141b15d10.h"
#include "americas/src/sub_story/game/frontend/frontend_141cf9980.h"
#include "americas/src/sub_story/game/text/text_141d07e50.h"
#include "americas/src/sub_story/game/weapons/weapons_141d1a310.h"
#include "americas/src/sub_story/game/network/network_141fb2010.h"
#include "americas/src/sub_story/game/network/network_1420a8f00.h"
#include "americas/src/sub_story/game/network/network_1427ef480.h"
#include "americas/src/sub_story/game/streaming/fiDeviceDirectStorage.h"
#include "americas/src/sub_story/game/network/network_142a81770.h"
#include "americas/src/sub_story/game/network/network_14402b040.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_144563510.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/animation/animation_144d9edb0.h"
#include "americas/src/sub_story/game/streaming/streaming_144da7570.h"
#include "americas/src/sub_story/game/network/network_144da8040.h"
#include "americas/src/sub_story/game/streaming/streaming_144de83e0.h"
#include "americas/src/sub_story/game/audio/audio_144eaa740.h"
#include "americas/src/sub_story/game/audio/audio_144eaa760.h"
#include "americas/src/sub_story/game/animation/animation_144f665e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/text/text_144fc1290.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/renderer/renderer_145350ed0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1453896f0.h"
#include "americas/src/sub_story/game/network/network_14552d1f0.h"
#include "americas/src/sub_story/game/network/network_14552d240.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_1458367a0.h"
#include "americas/src/sub_story/game/network/network_145865990.h"
#include "americas/src/sub_story/game/network/network_14586f520.h"
#include "americas/src/sub_story/game/network/network_1459427c0.h"
#include "americas/src/sub_story/game/network/network_145942820.h"
#include "americas/src/sub_story/game/network/network_145946ed0.h"
#include "americas/src/sub_story/game/network/network_145a54a80.h"
#include "americas/src/sub_story/game/text/text_145a7e4c0.h"
#include "americas/src/sub_story/game/network/network_145e57d50.h"

struct class_146568d30 *class_146568d30::vf0(uint32_t a2)
{
    sub_144037b60(this);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 32);
    }
    return this;
}

int8_t class_146568d30::vf6(uint64_t a2)
{
    uint8_t v1;
    struct class_146187d60 *v2;
    uint64_t v3, v5;
    void *v4;

    if (a2 == 0) {
        v1 = 0;
    } else {
        v2 = (struct class_146187d60 *)this->f0x18_64;
        v3 = v2->vt->vf25(v2);
        v4 = (void *)sub_144037b50();
        v5 = VCALL(v4, 25)(v4, a2);
        v1 = (uint8_t)v5 | (uint8_t)v3;
    }
    return v1;
}

uint64_t sub_144037b50(void)
{
    return ((uint64_t)(sub_144fc99c0(0, 0)));
}

void sub_144037b60(struct s_144037b60_0 *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)(a1->f0x10_64 + 40);
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x18_64)));
    a1->f0x18_64 = 0;
    sub_1458367a0(((struct class_146187d60 *)(a1->f0x10_64)));
    a1->f0x10_64 = 0;
    sub_140093420(((void *)(a1->f0x8_64)), v1); return;
}

void sub_144037bb0(struct s_144037bb0_0 *a1, uint32_t a2, struct s_144037bb0_2 *a3)
{
    struct s_144037bb0_32 *v1, *v2;
    struct s_145a54a80_3 *v3;
    uint64_t v4, v5, v6;
    struct s_144037bb0_2 *v7;
    uint8_t local_3c[4];
    uint8_t local_38[16];

    v1 = (struct s_144037bb0_32 *)a1->f0x68_64;
    if (v1 != NULL) {
        v2 = NULL;
        do {
            if (v1->f0x18_32 >= a2) {
                v2 = v1;
                v1 = (struct s_144037bb0_32 *)v1->f0x8_64;
            } else {
                v1 = (struct s_144037bb0_32 *)(v1->f0x0_64 & 0xfffffffffffffffe);
            }
        } while (v1 != NULL);
        if (v2 != NULL && v2->f0x18_32 <= a2) goto L_b12;
    }
    v3 = (struct s_145a54a80_3 *)sub_144f97130(64);
    if (v3 == NULL) {
        v4 = (uint64_t)local_3c;
        v5 = (uint64_t)local_38;
        v3 = NULL;
    } else {
        *(v256_u *)(((char *)((void *)v3)) + 32) = v256(0, 0, 0, 0);
        *(v256_u *)v3 = v256(0, 0, 0, 0);
        v4 = (uint64_t)local_3c;
        v5 = (uint64_t)local_38;
    }
    *(uint32_u *)v4 = a2;
    sub_145a54a80(((struct s_145a54a80_0 *)(((char *)((void *)a1)) + 104)), ((struct s_145a54a80_1 *)(v5)), ((void *)(v4)), v3);
    v2 = ((struct s_1417fe1c0_32 *)(*(ptr_u *)&local_38[8]));
    if (v2 == NULL) {
        return;
    }
L_b12:
    v6 = atomic_cas64((uint64_t)&a3->f0x20_64, 0, (uint64_t)&v2->f0x20_64);
    if (-v6 != 0) {
        return;
    }
    v7 = (struct s_144037bb0_2 *)v2->f0x28_64;
    if (v7 == NULL) {
        v2->f0x28_64 = (uint64_t)a3;
    } else {
        a3->f0x18_64 = v2->f0x28_64;
        v7->f0x10_64 = (uint64_t)a3;
        v2->f0x28_64 = (uint64_t)a3;
        if (v2->f0x20_64 != 0) {
            v2->f0x30_64 = v2->f0x30_64 + 1;
            return;
        }
    }
    v2->f0x20_64 = (uint64_t)a3;
    v2->f0x30_64 = v2->f0x30_64 + 1;
    return;
}

void sub_144037ca0(void *a1, struct s_144037ca0_1 *a2)
{
    void *v1, *v2, *v5;
    struct class_14663bde0 *v3;
    struct class_146635ae0 *v4;
    uint64_t v6, v7;

    v1 = (void *)sub_144da8040(1, a2->f0x0_32);
    v2 = (void *)sub_144da8040(1, a2->f0x4_32);
    if (((v2 == NULL) | (v1 == NULL)) != 0 || a2->f0x0_32 == a2->f0x4_32) {
        return;
    }
    if (*(uint64_u *)*(uint64_u *)a1 == 0) {
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (struct class_146635ae0 *)v3->vt->vf10__purecall(v3, 32, 0);
        if (__builtin_expect(!!(v4 != NULL), 0)) {
            ((struct class_146635ae0 *)(v4))->ctor();
        }
        *(ptr_u *)*(uint64_u *)a1 = v4;
    }
    v5 = (void *)sub_144da8040(1, a2->f0x8_32);
    v6 = ((uint64_t)(sub_144da8040(1, a2->f0xc_32)));
    v7 = ((uint64_t)(sub_144da8040(1, a2->f0x10_32)));
    sub_141cf9980(((struct class_146635ae0 *)(*(uint64_u *)*(uint64_u *)a1)), v2, v1, v5, v6, v7);
    return;
}

void sub_144037d80(void *a1, void *a2)
{
    uint64_t r8;
    uint64_t v1, v4, v10, v16, v17, v27;
    int64_t v2, v3, v6, v15, v18;
    void *v5, *v7, *v8, *v9, *v11, *v12, *v20, *v21, *v24, *v26, *v28, *v30, *v33, *v35, *v36;
    uint128_t v13;
    uint32_t v14, v19, v23, v25, v29, v32, v34, v38, v39;
    struct s_144037d80_33 *v22;
    struct s_144037d80_32 *v31;
    struct s_144037d80_34 *v37;
    uint64_t local_a0;

    v1 = (int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3;
    v2 = v1 * 0xaaaaaaaaaaaaaaab;
    v3 = v2 >> 1;
    if (v3 < 1) {
        return;
    }
    v4 = v2 - 1;
    v5 = ((char *)(a1)) + v4 * 24;
    v6 = v4 >> 1;
    v7 = ((char *)(v5)) + 8;
    v8 = ((char *)(a1)) + ((v6 + (v4 & 0xfffffffffffffffe)) << 3);
    v9 = ((char *)(v8)) + 8;
    for (;;) {
        v10 = v3 - 1;
        v11 = ((char *)(a1)) + v10 * 24;
        v12 = ((char *)(v11)) + 8;
        v13 = *(uint128_u *)v12;
        v14 = *(uint32_u *)v11;
        *(uint128_u *)v12 = 0;
        if (v3 <= v6) {
            v15 = v10;
            do {
                v16 = v15 << 1;
                v17 = v16 + 2;
                v18 = v16 + 1;
                v1 = v18 * 3;
                v19 = *(uint32_u *)(((char *)(a1)) + v17 * 24);
                if (v19 >= *(uint32_u *)(((char *)(a1)) + v18 * 24)) {
                    v18 = v17;
                }
                v20 = ((char *)(a1)) + v18 * 24;
                v21 = ((char *)(a1)) + v15 * 24;
                *(uint32_u *)v21 = *(uint32_u *)v20;
                v22 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v21)) + 16)));
                if (__builtin_expect(!!(v22 == NULL), 1)) {
                    r8 = v19;
                    goto continue_b17;
                }
                v23 = atomic_add32((uint64_t)&v22->f0x8_32, 0xffffffff);
                if (v23 != 1) {
                    r8 = v19;
                    goto continue_b17;
                }
                v24 = (void *)v22->f0x0_64;
                local_a0 = v10;
                VTCALL(v24, 1)(v22, v1, v19, v10);
                v25 = atomic_add32((uint64_t)&v22->f0xc_32, 0xffffffff);
                if (v25 != 1) {
                    r8 = __clobbered_r8;
                    v1 = __clobbered_rdx;
                } else {
                    VCALL(v22, 2)(v22, __noarg, __noarg, v10);
                    r8 = __clobbered_r8;
                    v1 = __clobbered_rdx;
                }
            continue_b17:
                v26 = ((char *)(v20)) + 8;
                *(uint128_u *)(((char *)(v21)) + 8) = *(uint128_u *)v26;
                *(uint128_u *)v26 = 0;
                v15 = v18;
            } while (v15 < v6);
        } else {
            v18 = v10;
        }
        if (((uint8_t)v2 & 1) == 0 && v18 == v6) {
            *(uint32_u *)v8 = *(uint32_u *)v5;
            sub_1459427c0(((struct s_1459427c0_0 *)(v9)), v7);
            v18 = v4;
            v1 = __clobbered_rdx;
            r8 = __clobbered_r8;
        }
        while (v18 >= v3) {
            v27 = (v18 - 1) >> 1;
            v28 = ((char *)(a1)) + v27 * 24;
            v29 = *(uint32_u *)v28;
            if (v29 >= v14) break;
            v30 = ((char *)(a1)) + v18 * 24;
            *(uint32_u *)v30 = v29;
            v31 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v30)) + 16)));
            if (v31 == NULL) goto continue_b9;
            v32 = atomic_add32((uint64_t)&v31->f0x8_32, 0xffffffff);
            if (v32 != 1) goto continue_b9;
            v33 = (void *)v31->f0x0_64;
            local_a0 = v10;
            VTCALL(v33, 1)(v31, v1, r8, v10);
            v34 = atomic_add32((uint64_t)&v31->f0xc_32, 0xffffffff);
            if (__builtin_expect(!!(v34 != 1), 1)) {
                v1 = __clobbered_rdx;
                r8 = __clobbered_r8;
            } else {
                VCALL(v31, 2)(v31, __noarg, __noarg, v10);
                v1 = __clobbered_rdx;
                r8 = __clobbered_r8;
            }
        continue_b9:
            v35 = ((char *)(v28)) + 8;
            *(uint128_u *)(((char *)(v30)) + 8) = *(uint128_u *)v35;
            *(uint128_u *)v35 = 0;
            v18 = v27;
        }
        v36 = ((char *)(a1)) + v18 * 24;
        *(uint32_u *)v36 = v14;
        v37 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)(v36)) + 16)));
        if (v37 == NULL) goto continue_b26;
        v38 = atomic_add32((uint64_t)&v37->f0x8_32, 0xffffffff);
        if (v38 != 1) goto continue_b26;
        VCALL(v37, 1)(v37, v1, r8, v10);
        v39 = atomic_add32((uint64_t)&v37->f0xc_32, 0xffffffff);
        if (v39 != 1) {
            r8 = __clobbered_r8;
            v1 = __clobbered_rdx;
        } else {
            VCALL(v37, 2)(v37, __noarg, __noarg, v10);
            r8 = __clobbered_r8;
            v1 = __clobbered_rdx;
        }
    continue_b26:
        *(uint128_u *)(((char *)(v36)) + 8) = v13;
        if (v3 > 1) {
            v3 = v10;
        } else {
            break;
        }
    }
    return;
}

void sub_144037ff0(void *a1, void *a2, void *a3, void *a4)
{
    int64_t v1, v6, v13;
    int64_t v2, v3, v4, v5, v7, v14;
    void *v8, *v9, *v11, *v12, *v15, *v17, *v18;
    uint32_t v10, v16;

    *(uint32_u *)a3 = *(uint32_u *)a1;
    sub_1459427c0(((struct s_1459427c0_0 *)(((char *)(a3)) + 8)), ((char *)(a1)) + 8);
    v1 = ((int64_t)((uint64_t)a2 - (uint64_t)a1) >> 3) * -6148914691236517205;
    v2 = v1 - 1;
    v3 = v2 >> 1;
    if (v3 < 1) {
        v4 = 0;
    } else {
        v5 = 0;
        do {
            v6 = v5 << 1;
            v7 = v6 + 2;
            v4 = v6 + 1;
            if (*(uint32_u *)(((char *)(a1)) + v7 * 24) >= *(uint32_u *)(((char *)(a1)) + v4 * 24)) {
                v4 = v7;
            }
            v8 = ((char *)(a1)) + v4 * 24;
            v9 = ((char *)(a1)) + v5 * 24;
            v10 = *(uint32_u *)v8;
            *(uint32_u *)v9 = v10;
            ((struct s_1459427c0_0 * (*)(FD_ANYARGS))sub_1459427c0)(((char *)(v9)) + 8, ((char *)(v8)) + 8, (uint8_t)v10);
            v5 = v4;
        } while (v5 < v3);
    }
    if (((uint8_t)v1 & 1) == 0 && v4 == v3) {
        v11 = ((char *)(a1)) + v2 * 24;
        v12 = ((char *)(a1)) + v3 * 24;
        *(uint32_u *)v12 = *(uint32_u *)v11;
        sub_1459427c0(((struct s_1459427c0_0 *)(((char *)(v12)) + 8)), ((char *)(v11)) + 8);
        v4 = v2;
    }
    if (v4 >= 1) {
        do {
            v13 = v4 - 1;
            v14 = v13 >> 1;
            v15 = ((char *)(a1)) + ((v14 + (v13 & 0xfffffffffffffffe)) << 3);
            v16 = *(uint32_u *)v15;
            if (v16 >= *(uint32_u *)a4) {
                v17 = ((char *)(a1)) + v4 * 24;
                *(uint32_u *)v17 = *(uint32_u *)a4;
                sub_1459427c0(((struct s_1459427c0_0 *)(((char *)(v17)) + 8)), ((char *)(a4)) + 8); return;
            }
            v18 = ((char *)(a1)) + v4 * 24;
            *(uint32_u *)v18 = v16;
            sub_1459427c0(((struct s_1459427c0_0 *)(((char *)(v18)) + 8)), ((char *)(v15)) + 8);
            v4 = v14;
        } while (v13 > 1);
        v4 = 0;
    }
    v17 = ((char *)(a1)) + v4 * 24;
    *(uint32_u *)v17 = *(uint32_u *)a4;
    sub_1459427c0(((struct s_1459427c0_0 *)(((char *)(v17)) + 8)), ((char *)(a4)) + 8); return;
}

struct s_144038120_0 *sub_144038120(struct s_144038120_0 *a1, struct s_144038120_1 *a2, void *a3)
{
    struct s_144038540_1 *v1, *v5;
    struct s_144038120_1 *v2, *v4, *v12, *v13, *v16, *v23, *v26, *v52;
    uint64_t v3, v6, v7, v8, v9, v10, v11;
    struct s_144038120_32 *v14, *v15, *v56;
    uint32_t v17, v18, v19, v24, v25, v27, v31, v32, v37, v38, v43, v44, v47, v50, v51, v53, v58, v59,
        v62, v65, v66;
    void *v20, *v22, *v28, *v30, *v33, *v35, *v39, *v41, *v46, *v48, *v54, *v55, *v60, *v63;
    uint128_t v21, v29, v34, v40, v45, v61;
    struct s_144038120_34 *v36, *v42;
    struct s_144038120_33 *v49, *v64;
    struct s_144038120_35 *v57;
    uint64_t local_78;

    v1 = ((struct s_14059dd40_32 *)(((char *)(a3)) - 24));
    v2 = ((struct s_14059dd40_32 *)(((char *)((void *)a2)) + ((((int64_t)((uint64_t)a3 - (uint64_t)a2) >> 3) * -6148914691236517205) >> 1) * 24));
    v3 = (uint64_t)v1 - (uint64_t)a2;
    if ((int64_t)v3 < 961) {
        v4 = a2;
        v5 = v1;
    } else {
        v6 = (v3 >> 3) * 0xaaaaaaaaaaaaaaab + 1;
        v8 = (v6 & 0xfffffffffffffff8) * 3;
        v7 = v6 >> 3;
        v4 = ((struct s_14059dd40_32 *)(((char *)((void *)a2)) + v8));
        v9 = v7 << 1;
        local_78 = (uint64_t)v4;
        sub_144038540(a2, v4, ((char *)((void *)a2)) + v7 * 48);
        v10 = -v7;
        v11 = (v10 << 3) + (v10 << 4);
        sub_144038540(((struct s_14059dd40_32 *)(((char *)((void *)v2)) + v11)), v2, ((char *)((void *)v2)) + v8);
        v5 = ((struct s_14059dd40_32 *)(((char *)((void *)v1)) + v11));
        sub_144038540(((struct s_14059dd40_32 *)(((char *)((void *)v1)) + (((-v9 << 1) - v9) << 3))), v5, v1);
    }
    sub_144038540(v4, v2, v5);
    v12 = v2;
    while ((uint64_t)v12 > (uint64_t)a2) {
        v13 = ((struct s_14059dd40_32 *)(((char *)((void *)v12)) - 24));
        if (v12->f0x0_32 != v13->f0x0_32) break;
        v12 = v13;
    }
    v14 = ((struct s_144038120_32 *)(((char *)((void *)v2)) + 24));
    while ((uint64_t)v14 < (uint64_t)a3) {
        if (v12->f0x0_32 != v14->f0x0_32) break;
        v14 = ((struct s_144038120_32 *)(((char *)((void *)v14)) + 24));
    }
    v15 = v14;
    v16 = v12;
    for (;;) {
        if ((uint64_t)v14 < (uint64_t)a3) {
            v17 = v12->f0x0_32;
            v18 = v14->f0x0_32;
            if (v17 >= v18) {
                if (v17 > v18) goto L_14403829c;
                if (v14 != v15) {
                    v19 = v15->f0x0_32;
                    v20 = ((char *)((void *)v15)) + 8;
                    *(uint128_u *)v20 = 0;
                    v21 = *(uint128_u *)v20;
                    v15->f0x0_32 = v14->f0x0_32;
                    v22 = ((char *)((void *)v14)) + 8;
                    *(uint128_u *)v20 = *(uint128_u *)v22;
                    v14->f0x0_32 = v19;
                    *(uint128_u *)v22 = v21;
                }
                v15 = ((struct s_144038120_32 *)(((char *)((void *)v15)) + 24));
            }
            v14 = ((struct s_144038120_32 *)(((char *)((void *)v14)) + 24));
            continue;
        }
    L_14403829c:
        if ((uint64_t)v16 <= (uint64_t)a2) {
            v23 = v16;
        } else {
            do {
                v23 = ((struct s_14059dd40_32 *)(((char *)((void *)v16)) - 24));
                v24 = v23->f0x0_32;
                v25 = v12->f0x0_32;
                if (v24 >= v25) {
                    if (v24 > v25) {
                        v23 = v16;
                        goto L_b27;
                    }
                    v26 = ((struct s_14059dd40_32 *)(((char *)((void *)v12)) - 24));
                    if (v16 == v12) {
                        v12 = v26;
                    } else {
                        v27 = v26->f0x0_32;
                        v28 = ((char *)((void *)v12)) - 16;
                        v29 = *(uint128_u *)v28;
                        *(uint128_u *)v28 = 0;
                        v26->f0x0_32 = v23->f0x0_32;
                        v30 = ((char *)((void *)v16)) - 16;
                        *(uint128_u *)v28 = *(uint128_u *)v30;
                        v23->f0x0_32 = v27;
                        *(uint128_u *)v30 = v29;
                        v12 = v26;
                    }
                }
                v16 = v23;
            } while ((uint64_t)v16 > (uint64_t)a2);
        }
    L_b27:
        if (v14 == a3 && v23 == a2) {
            a1->f0x0_64 = (uint64_t)v12;
            a1->f0x8_64 = (uint64_t)v15;
            return a1;
        }
        if (v23 == a2) {
            v31 = v12->f0x0_32;
            if (v15 == v14) {
                v32 = v31;
            } else {
                v33 = ((char *)((void *)v12)) + 8;
                *(uint128_u *)v33 = 0;
                v34 = *(uint128_u *)v33;
                v35 = ((char *)((void *)v15)) + 8;
                v12->f0x0_32 = v15->f0x0_32;
                sub_1459427c0(((struct s_1459427c0_0 *)(v33)), v35);
                v15->f0x0_32 = v31;
                v36 = (struct s_144038120_34 *)v15->f0x10_64;
                if (v36 != NULL) {
                    v37 = atomic_add32((uint64_t)&v36->f0x8_32, 0xffffffff);
                    if (v37 == 1) {
                        VCALL(v36, 1)(v36);
                        v38 = atomic_add32((uint64_t)&v36->f0xc_32, 0xffffffff);
                        if (v38 == 1) {
                            VCALL(v36, 2)(v36);
                        }
                    }
                }
                *(uint128_u *)v35 = v34;
                v32 = v12->f0x0_32;
            }
            v39 = ((char *)((void *)v12)) + 8;
            *(uint128_u *)v39 = 0;
            v40 = *(uint128_u *)v39;
            v41 = ((char *)((void *)v14)) + 8;
            v12->f0x0_32 = v14->f0x0_32;
            sub_1459427c0(((struct s_1459427c0_0 *)(v39)), v41);
            v14->f0x0_32 = v32;
            v42 = (struct s_144038120_34 *)v14->f0x10_64;
            if (v42 != NULL) {
                v43 = atomic_add32((uint64_t)&v42->f0x8_32, 0xffffffff);
                if (v43 == 1) {
                    VCALL(v42, 1)(v42);
                    v44 = atomic_add32((uint64_t)&v42->f0xc_32, 0xffffffff);
                    if (v44 == 1) {
                        VCALL(v42, 2)(v42);
                    }
                }
            }
            *(uint128_u *)v41 = v40;
            v14 = ((struct s_144038120_32 *)(((char *)((void *)v14)) + 24));
            v12 = ((struct s_14059dd40_32 *)(((char *)((void *)v12)) + 24));
            v15 = ((struct s_144038120_32 *)(((char *)((void *)v15)) + 24));
            v16 = a2;
        } else {
            v16 = ((struct s_14059dd40_32 *)(((char *)((void *)v23)) - 24));
            if (v14 == a3) {
                if (v23 == v12) {
                    v45 = *(uint128_u *)(((char *)((void *)v12)) - 16);
                } else {
                    v46 = ((char *)((void *)v23)) - 16;
                    v45 = *(uint128_u *)v46;
                    v47 = v16->f0x0_32;
                    *(uint128_u *)v46 = 0;
                    v48 = ((char *)((void *)v12)) - 24;
                    v16->f0x0_32 = *(uint32_u *)v48;
                    sub_1459427c0(((struct s_1459427c0_0 *)(v46)), ((char *)((void *)v12)) - 16);
                    *(uint32_u *)v48 = v47;
                    v49 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v12)) - 8)));
                    if (v49 != NULL) {
                        v50 = atomic_add32((uint64_t)&v49->f0x8_32, 0xffffffff);
                        if (v50 == 1) {
                            VCALL(v49, 1)(v49);
                            v51 = atomic_add32((uint64_t)&v49->f0xc_32, 0xffffffff);
                            if (v51 == 1) {
                                VCALL(v49, 2)(v49);
                            }
                        }
                    }
                }
                v52 = ((struct s_14059dd40_32 *)(((char *)((void *)v12)) - 24));
                v53 = v52->f0x0_32;
                v54 = ((char *)((void *)v12)) - 16;
                *(uint128_u *)v54 = 0;
                v55 = ((char *)((void *)v15)) - 16;
                v56 = ((struct s_144038120_32 *)(((char *)((void *)v15)) - 24));
                v52->f0x0_32 = v56->f0x0_32;
                sub_1459427c0(((struct s_1459427c0_0 *)(v54)), v55);
                v56->f0x0_32 = v53;
                v57 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v15)) - 8)));
                if (v57 != NULL) {
                    v58 = atomic_add32((uint64_t)&v57->f0x8_32, 0xffffffff);
                    if (v58 == 1) {
                        VCALL(v57, 1)(v57);
                        v59 = atomic_add32((uint64_t)&v57->f0xc_32, 0xffffffff);
                        if (v59 == 1) {
                            VCALL(v57, 2)(v57);
                        }
                    }
                }
                *(uint128_u *)v55 = v45;
                v12 = v52;
                v15 = v56;
            } else {
                v60 = ((char *)((void *)v14)) + 8;
                v61 = *(uint128_u *)v60;
                local_78 = (uint64_t)v16;
                v62 = v14->f0x0_32;
                *(uint128_u *)v60 = 0;
                v63 = ((char *)((void *)v23)) - 16;
                v14->f0x0_32 = v16->f0x0_32;
                sub_1459427c0(((struct s_1459427c0_0 *)(v60)), v63);
                v16->f0x0_32 = v62;
                v64 = ((struct s_140003fc0_36 *)(*(ptr_u *)(((char *)((void *)v23)) - 8)));
                if (v64 != NULL) {
                    v65 = atomic_add32((uint64_t)&v64->f0x8_32, 0xffffffff);
                    if (v65 == 1) {
                        VCALL(v64, 1)(v64);
                        v66 = atomic_add32((uint64_t)&v64->f0xc_32, 0xffffffff);
                        if (v66 == 1) {
                            VCALL(v64, 2)(v64);
                        }
                    }
                }
                *(uint128_u *)v63 = v61;
                v14 = ((struct s_144038120_32 *)(((char *)((void *)v14)) + 24));
            }
        }
    }
}

void sub_144038540(struct s_144038540_0 *a1, struct s_144038540_1 *a2, void *a3)
{
    uint32_t v1, v2, v7, v8, v9, v14, v15, v16, v19, v20;
    void *v3, *v5, *v10, *v12, *v17;
    uint128_t v4, v11;
    struct s_144038540_32 *v6, *v18;
    struct s_144038540_33 *v13;

    v1 = a2->f0x0_32;
    if (v1 >= a1->f0x0_32) {
        v2 = v1;
    } else {
        v3 = ((char *)((void *)a2)) + 8;
        v4 = *(uint128_u *)v3;
        v5 = ((char *)((void *)a1)) + 8;
        *(uint128_u *)v3 = 0;
        a2->f0x0_32 = a1->f0x0_32;
        sub_1459427c0(((struct s_1459427c0_0 *)(v3)), v5);
        a1->f0x0_32 = v1;
        v6 = (struct s_144038540_32 *)a1->f0x10_64;
        if (v6 != NULL) {
            v7 = atomic_add32((uint64_t)&v6->f0x8_32, 0xffffffff);
            if (v7 == 1) {
                VCALL(v6, 1)(v6);
                v8 = atomic_add32((uint64_t)&v6->f0xc_32, 0xffffffff);
                if (v8 == 1) {
                    VCALL(v6, 2)(v6);
                }
            }
        }
        *(uint128_u *)v5 = v4;
        v2 = a2->f0x0_32;
    }
    v9 = *(uint32_u *)a3;
    if (v9 >= v2) {
        return;
    }
    v10 = ((char *)(a3)) + 8;
    *(uint128_u *)v10 = 0;
    v11 = *(uint128_u *)v10;
    *(uint32_u *)a3 = a2->f0x0_32;
    v12 = ((char *)((void *)a2)) + 8;
    sub_1459427c0(((struct s_1459427c0_0 *)(v10)), v12);
    a2->f0x0_32 = v9;
    v13 = (struct s_144038540_33 *)a2->f0x10_64;
    if (v13 != NULL) {
        v14 = atomic_add32((uint64_t)&v13->f0x8_32, 0xffffffff);
        if (v14 == 1) {
            VCALL(v13, 1)(v13);
            v15 = atomic_add32((uint64_t)&v13->f0xc_32, 0xffffffff);
            if (v15 == 1) {
                VCALL(v13, 2)(v13);
            }
        }
    }
    *(uint128_u *)v12 = v11;
    v16 = a2->f0x0_32;
    if (v16 >= a1->f0x0_32) {
        return;
    }
    *(uint128_u *)v12 = 0;
    a2->f0x0_32 = a1->f0x0_32;
    v17 = ((char *)((void *)a1)) + 8;
    sub_1459427c0(((struct s_1459427c0_0 *)(v12)), v17);
    a1->f0x0_32 = v16;
    v18 = (struct s_144038540_32 *)a1->f0x10_64;
    if (v18 != NULL) {
        v19 = atomic_add32((uint64_t)&v18->f0x8_32, 0xffffffff);
        if (v19 == 1) {
            VCALL(v18, 1)(v18);
            v20 = atomic_add32((uint64_t)&v18->f0xc_32, 0xffffffff);
            if (v20 == 1) {
                VCALL(v18, 2)(v18);
            }
        }
    }
    *(uint128_u *)v17 = v11;
    return;
}

struct class_14658fcc0 *class_14658fcc0::deleting_dtor(uint32_t a2)
{
    struct class_14658fcc0 *self = this;
    void *v1, *v2;
    struct s_144038680_32 *v3, *v4;
    bool v5, v15;
    struct s_144038680_33 *v6;
    struct s_144038680_34 *v7;
    struct s_144038680_35 *v8, *v9;
    struct s_144038680_36 *v10, *v11;
    struct s_144038680_37 *v12;
    struct s_144038680_39 *v13, *v14;
    struct s_144038680_40 *v16;
    struct s_144038680_41 *v17;
    struct s_144038680_42 *v18, *v19;
    struct s_144038680_43 *v20, *v21;
    struct s_144038680_44 *v22;
    struct class_14663bde0 *v23;

    v1 = ((char *)((void *)self)) + 24;
    self->vt = ((struct class_14658fcc0_vtbl *)((void *)&g_14658fcc0));
    sub_144038880(self, self->f0x80_32, ((struct s_144038880_2 *)(v1)));
    v2 = ((char *)((void *)self)) + 64;
    sub_144038880(self, self->f0x84_32, ((struct s_144038880_2 *)(v2)));
    v3 = (struct s_144038680_32 *)self->f0x60_64;
    if (v3 != NULL) {
        v4 = (struct s_144038680_32 *)atomic_cas64((uint64_t)&self->f0x60_64, (uint64_t)v3, 0);
        v5 = v3 == v4;
        if ((uint64_t)v3 == (v5 ? (uint64_t)v3 : (uint64_t)v4)) {
            v6 = (struct s_144038680_33 *)v3->f0x18_64;
            for (; v6 != NULL; v6 = ((struct s_144038680_33 *)(v6->f0x0_64))) {
                v7 = (struct s_144038680_34 *)v6->f0x8_64;
                if (v7 == v2 && (uint64_t)v7 != v6->f0x18_64) {
                    v6->f0x8_64 = v7->f0x10_64;
                    v6->f0x28_8 = v6->f0x28_8 & 0xfe;
                }
            }
            v8 = (struct s_144038680_35 *)v3->f0x0_64;
            if (v8 == v2) {
                v3->f0x0_64 = v8->f0x10_64;
                self->f0x50_64 = 0;
                v9 = (struct s_144038680_35 *)v3->f0x0_64;
                if (v9 == NULL) {
                    v3->f0x8_64 = 0;
                } else {
                    v9->f0x18_64 = 0;
                }
            } else {
                v10 = (struct s_144038680_36 *)v3->f0x8_64;
                if (v10 == v2) {
                    v3->f0x8_64 = v10->f0x18_64;
                    self->f0x58_64 = 0;
                    v11 = (struct s_144038680_36 *)v3->f0x8_64;
                    if (v11 != NULL) {
                        v11->f0x10_64 = 0;
                    }
                } else {
                    v12 = (struct s_144038680_37 *)self->f0x50_64;
                    *(ptr_u *)(self->f0x58_64 + 16) = v12;
                    v12->f0x18_64 = self->f0x58_64;
                    *(uint128_u *)&self->f0x50_64 = 0;
                }
            }
            v3->f0x10_64 = v3->f0x10_64 - 1;
        }
    }
    v13 = (struct s_144038680_39 *)self->f0x38_64;
    if (v13 != NULL) {
        v14 = (struct s_144038680_39 *)atomic_cas64((uint64_t)&self->f0x38_64, (uint64_t)v13, 0);
        v15 = v13 == v14;
        if ((uint64_t)v13 == (v15 ? (uint64_t)v13 : (uint64_t)v14)) {
            v16 = (struct s_144038680_40 *)v13->f0x18_64;
            for (; v16 != NULL; v16 = ((struct s_144038680_40 *)(v16->f0x0_64))) {
                v17 = (struct s_144038680_41 *)v16->f0x8_64;
                if (v17 == v1 && (uint64_t)v17 != v16->f0x18_64) {
                    v16->f0x8_64 = v17->f0x10_64;
                    v16->f0x28_8 = v16->f0x28_8 & 0xfe;
                }
            }
            v18 = (struct s_144038680_42 *)v13->f0x0_64;
            if (v18 == v1) {
                v13->f0x0_64 = v18->f0x10_64;
                self->f0x28_64 = 0;
                v19 = (struct s_144038680_42 *)v13->f0x0_64;
                if (v19 == NULL) {
                    v13->f0x8_64 = 0;
                } else {
                    v19->f0x18_64 = 0;
                }
            } else {
                v20 = (struct s_144038680_43 *)v13->f0x8_64;
                if (v20 == v1) {
                    v13->f0x8_64 = v20->f0x18_64;
                    self->f0x30_64 = 0;
                    v21 = (struct s_144038680_43 *)v13->f0x8_64;
                    if (v21 != NULL) {
                        v21->f0x10_64 = 0;
                    }
                } else {
                    v22 = (struct s_144038680_44 *)self->f0x28_64;
                    *(ptr_u *)(self->f0x30_64 + 16) = v22;
                    v22->f0x18_64 = self->f0x30_64;
                    *(uint128_u *)&self->f0x28_64 = 0;
                }
            }
            v13->f0x10_64 = v13->f0x10_64 - 1;
        }
    }
    ((struct class_146639ac0 *)((struct class_146639ac0 *)self))->dtor();
    if (a2 != 0) {
        v23 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v23->vt->vf12__purecall(v23, self);
    }
    return self;
}

void sub_144038880(struct s_144038880_0 *a1, uint32_t a2, struct s_144038880_2 *a3)
{
    struct s_144038880_32 *v1, *v2, *v4, *v14, *v15, *v16, *v17, *v18, *v19, *v21, *v23, *v25, *v26, *v30,
        *v31, *v39, *v43, *v45, *v47, *v48, *v49;
    uint32_t v3;
    uint64_t v5, v22, v24, v27, v29, v33, v34, v35, v36, v40, v42, v44, v51, v60;
    bool v6, v52;
    struct s_144038880_33 *v7, *v53;
    struct s_144038880_34 *v8, *v54;
    struct s_144038880_35 *v9, *v10, *v50, *v55, *v56;
    struct s_144038880_36 *v11, *v12, *v57, *v58;
    struct s_144038880_37 *v13;
    uint8_t v20, v37;
    struct s_144038880_39 *v28;
    void *v32, *v38, *v41, *v46;
    struct s_144038880_40 *v59;

    v1 = (struct s_144038880_32 *)a1->f0x68_64;
    if (v1 == NULL) {
        return;
    }
    v2 = NULL;
    do {
        if (v1->f0x18_32 >= a2) {
            v2 = v1;
            v1 = (struct s_144038880_32 *)v1->f0x8_64;
        } else {
            v1 = (struct s_144038880_32 *)(v1->f0x0_64 & 0xfffffffffffffffe);
        }
    } while (v1 != NULL);
    if (v2 == NULL) {
        return;
    }
    v3 = v2->f0x18_32;
    v4 = v3 <= a2 ? v2 : NULL;
    if (v3 > a2) {
        return;
    }
    v5 = atomic_cas64((uint64_t)&a3->f0x20_64, (uint64_t)&v2->f0x20_64, 0);
    v6 = (uint64_t)&v2->f0x20_64 == v5;
    if ((uint64_t)&v2->f0x20_64 == (v6 ? (uint64_t)&v2->f0x20_64 : v5)) {
        v7 = (struct s_144038880_33 *)v2->f0x38_64;
        for (; v7 != NULL; v7 = ((struct s_144038880_33 *)(v7->f0x0_64))) {
            v8 = (struct s_144038880_34 *)v7->f0x8_64;
            if ((void *)v8 == a3 && (uint64_t)v8 != v7->f0x18_64) {
                v7->f0x8_64 = v8->f0x10_64;
                v7->f0x28_8 = v7->f0x28_8 & 0xfe;
            }
        }
        v9 = (struct s_144038880_35 *)v2->f0x20_64;
        if ((void *)v9 == a3) {
            v2->f0x20_64 = v9->f0x10_64;
            a3->f0x10_64 = 0;
            v10 = (struct s_144038880_35 *)v2->f0x20_64;
            if (v10 == NULL) {
                v2->f0x28_64 = 0;
            } else {
                v10->f0x18_64 = 0;
            }
        } else {
            v11 = (struct s_144038880_36 *)v2->f0x28_64;
            if ((void *)v11 == a3) {
                v2->f0x28_64 = v11->f0x18_64;
                a3->f0x18_64 = 0;
                v12 = (struct s_144038880_36 *)v2->f0x28_64;
                if (v12 != NULL) {
                    v12->f0x10_64 = 0;
                }
            } else {
                v13 = (struct s_144038880_37 *)a3->f0x10_64;
                *(ptr_u *)(a3->f0x18_64 + 16) = v13;
                v13->f0x18_64 = a3->f0x18_64;
                *(uint128_u *)&a3->f0x10_64 = 0;
            }
        }
        v2->f0x30_64 = v2->f0x30_64 - 1;
    }
    if (__builtin_expect(!!(v4->f0x30_64 != 0), 1)) {
        return;
    }
    v14 = (struct s_144038880_32 *)v4->f0x8_64;
    v15 = (struct s_144038880_32 *)(v4->f0x0_64 & 0xfffffffffffffffe);
    if (__builtin_expect(!!(((v14 == NULL) | (v15 == NULL)) != 0), 0)) {
        v14 = v4;
    } else if ((a1->f0x70_8 & 1) != 0) {
        for (;;) {
            v16 = (struct s_144038880_32 *)v15->f0x8_64;
            if (v16 != NULL) {
                v15 = v16;
            } else {
                v14 = v15;
                v15 = v16;
                break;
            }
        }
    } else {
        v15 = (struct s_144038880_32 *)(v14->f0x0_64 & 0xfffffffffffffffe);
        if (__builtin_expect(!!(v15 != NULL), 0)) {
            for (;;) {
                v17 = (struct s_144038880_32 *)(v15->f0x0_64 & 0xfffffffffffffffe);
                if (v17 != NULL) {
                    v15 = v17;
                } else {
                    break;
                }
            }
            v14 = v15;
            v15 = v17;
        }
    }
    v18 = (struct s_144038880_32 *)v14->f0x8_64;
    if (__builtin_expect(!!(v18 != NULL), 0)) {
        v19 = (struct s_144038880_32 *)v14->f0x10_64;
        v18->f0x10_64 = (uint64_t)v19;
        v20 = 0;
    } else {
        v18 = (struct s_144038880_32 *)(v14->f0x0_64 & 0xfffffffffffffffe);
        if (v18 == NULL) {
            v19 = (struct s_144038880_32 *)v14->f0x10_64;
            v18 = NULL;
            v20 = 1;
        } else {
            v19 = (struct s_144038880_32 *)v14->f0x10_64;
            v18->f0x10_64 = (uint64_t)v19;
            v20 = 0;
        }
    }
    if (v19 == NULL) {
        a1->f0x68_64 = (uint64_t)v18;
    } else if (v19->f0x8_64 == (uint64_t)v14) {
        v19->f0x8_64 = (uint64_t)v18;
    } else {
        v19->f0x0_64 = ((uint32_t)v19->f0x0_64 & 1) | (uint64_t)v18;
    }
    if (v14 != v4) {
        if (a1->f0x68_64 == (uint64_t)v4) {
            a1->f0x68_64 = (uint64_t)v14;
        } else {
            v21 = (struct s_144038880_32 *)v4->f0x10_64;
            if (v21->f0x8_64 == (uint64_t)v4) {
                v21->f0x8_64 = (uint64_t)v14;
            } else {
                v21->f0x0_64 = ((uint32_t)v21->f0x0_64 & 1) | (uint64_t)v14;
            }
        }
        v14->f0x10_64 = v4->f0x10_64;
        v14->f0x8_64 = v4->f0x8_64;
        v22 = v4->f0x0_64 & 0xfffffffffffffffe;
        v14->f0x0_64 = ((uint32_t)v4->f0x0_64 & 1) | v22;
        v14->f0x0_64 = ((uint32_t)v14->f0x0_64 & 1) | v22;
        v23 = (struct s_144038880_32 *)v4->f0x8_64;
        if (v23 != NULL) {
            v23->f0x10_64 = (uint64_t)v14;
        }
        v24 = v4->f0x0_64 & 0xfffffffffffffffe;
        if (v24 != 0) {
            *(ptr_u *)(v24 + 16) = v14;
        }
    }
    if (v20 == 0) {
        if ((v14->f0x0_8 & 1) == 0) {
            if (a1->f0x68_64 == (uint64_t)v18) {
                v18->f0x0_8 = v18->f0x0_8 & 0xfe;
            } else {
                for (;;) {
                    if ((v18->f0x0_8 & 1) != 0) break;
                    v25 = (struct s_144038880_32 *)v18->f0x10_64;
                    v26 = (struct s_144038880_32 *)v25->f0x8_64;
                    if (__builtin_expect(!!(v18 == v26), 0)) {
                        v27 = v25->f0x0_64;
                        v28 = (struct s_144038880_39 *)(v27 & 0xfffffffffffffffe);
                        if (v28 == NULL) {
                            v18 = v25;
                            goto continue_b73;
                        }
                        v29 = v28->f0x0_64;
                        if (((uint8_t)v29 & 1) != 0) {
                            v28->f0x0_64 = v29 & 0xfffffffffffffffe;
                            v30 = (struct s_144038880_32 *)v18->f0x10_64;
                            v30->f0x0_64 = v30->f0x0_64 | 1;
                            sub_145a54c70(((char *)((void *)a1)) + 104, ((struct s_1417fe1c0_32 *)(v18->f0x10_64)));
                            v31 = (struct s_144038880_32 *)v18->f0x10_64;
                            v27 = v31->f0x0_64;
                            v28 = (struct s_144038880_39 *)(v27 & 0xfffffffffffffffe);
                            if (__builtin_expect(!!(v28 == NULL), 1)) {
                                v18 = v31;
                                goto continue_b73;
                            }
                        }
                        v32 = (void *)v28->f0x8_64;
                        if (v32 == NULL) {
                            v33 = v28->f0x0_64;
                            v34 = v33;
                        } else {
                            v35 = *(uint64_u *)v32;
                            v33 = v28->f0x0_64;
                            if (((uint8_t)v35 & 1) != 0) {
                                v36 = v33 & 0xfffffffffffffffe;
                                if (v36 == 0) goto L_b88;
                                v37 = *(uint64_u *)v36;
                                goto L_b86;
                            }
                            v34 = v33;
                        }
                        v36 = v33 & 0xfffffffffffffffe;
                        if (v36 != 0) {
                            v37 = *(uint64_u *)v36;
                            if ((v37 & 1) != 0) goto L_b86;
                        }
                        v28->f0x0_64 = v34 | 1;
                        v38 = ((char *)((void *)v18)) + 16;
                        v18 = ((struct s_1417fe1c0_32 *)(*(ptr_u *)v38));
                        goto continue_b73;
                    L_b86:
                        if ((v37 & 1) == 0) {
                            v35 = *(uint64_u *)v32;
                        L_b88:
                            *(uint64_u *)v32 = v35 & 0xfffffffffffffffe;
                            v28->f0x0_8 = v28->f0x0_8 | 1;
                            sub_145a54cd0(((char *)((void *)a1)) + 104, v28);
                            v27 = *(uint64_u *)v18->f0x10_64;
                            v28 = (struct s_144038880_39 *)(v27 & 0xfffffffffffffffe);
                            v36 = v28->f0x0_64 & 0xfffffffffffffffe;
                        }
                        v28->f0x0_64 = ((uint32_t)v27 & 1) | v36;
                        v39 = (struct s_144038880_32 *)v18->f0x10_64;
                        v39->f0x0_64 = v39->f0x0_64 & 0xfffffffffffffffe;
                        v40 = v28->f0x0_64 & 0xfffffffffffffffe;
                        *(uint64_u *)v40 = *(uint64_u *)v40 & 0xfffffffffffffffe;
                        sub_145a54c70(((char *)((void *)a1)) + 104, ((struct s_1417fe1c0_32 *)(v18->f0x10_64)));
                        v41 = ((char *)((void *)a1)) + 104;
                    } else {
                        if (__builtin_expect(!!(v26 == NULL), 1)) {
                            v18 = v25;
                            goto continue_b73;
                        }
                        v42 = v26->f0x0_64;
                        if (((uint8_t)v42 & 1) != 0) {
                            v26->f0x0_64 = v42 & 0xfffffffffffffffe;
                            v43 = (struct s_144038880_32 *)v18->f0x10_64;
                            v43->f0x0_64 = v43->f0x0_64 | 1;
                            sub_145a54cd0(((char *)((void *)a1)) + 104, ((struct s_1417fe1c0_32 *)(v18->f0x10_64)));
                            v25 = (struct s_144038880_32 *)v18->f0x10_64;
                            v26 = (struct s_144038880_32 *)v25->f0x8_64;
                            if (__builtin_expect(!!(v26 == NULL), 1)) {
                                v18 = v25;
                                goto continue_b73;
                            }
                            v42 = v26->f0x0_64;
                        }
                        v44 = v42 & 0xfffffffffffffffe;
                        if (v44 == 0 || (*(uint8_t *)v44 & 1) == 0) {
                            v45 = (struct s_144038880_32 *)v26->f0x8_64;
                            if (v45 == NULL || (v45->f0x0_8 & 1) == 0) {
                                v26->f0x0_64 = v42 | 1;
                                v46 = ((char *)((void *)v18)) + 16;
                                v18 = ((struct s_1417fe1c0_32 *)(*(ptr_u *)v46));
                                goto continue_b73;
                            }
                        } else {
                            v47 = (struct s_144038880_32 *)v26->f0x8_64;
                            if (v47 == NULL || (v47->f0x0_8 & 1) == 0) {
                                *(uint8_t *)v44 = *(uint8_t *)v44 & 0xfe;
                                v26->f0x0_8 = v26->f0x0_8 | 1;
                                sub_145a54c70(((char *)((void *)a1)) + 104, v26);
                                v25 = (struct s_144038880_32 *)v18->f0x10_64;
                                v26 = (struct s_144038880_32 *)v25->f0x8_64;
                                v44 = v26->f0x0_64 & 0xfffffffffffffffe;
                            }
                        }
                        v48 = (struct s_144038880_32 *)v18->f0x10_64;
                        v26->f0x0_64 = ((uint32_t)v25->f0x0_64 & 1) | v44;
                        v48->f0x0_64 = v48->f0x0_64 & 0xfffffffffffffffe;
                        v49 = (struct s_144038880_32 *)v26->f0x8_64;
                        v49->f0x0_64 = v49->f0x0_64 & 0xfffffffffffffffe;
                        sub_145a54cd0(((char *)((void *)a1)) + 104, ((struct s_1417fe1c0_32 *)(v18->f0x10_64)));
                        v41 = ((char *)((void *)a1)) + 104;
                    }
                    v18 = ((struct s_1417fe1c0_32 *)(*(ptr_u *)v41));
                continue_b73:
                    if ((uint64_t)v18 == a1->f0x68_64) break;
                }
                v18->f0x0_8 = v18->f0x0_8 & 0xfe;
            }
        }
    }
    v4->f0x10_64 = 0;
    *(uint128_u *)v4 = 0;
    a1->f0x70_64 = a1->f0x70_64 - 1;
    if (v2->f0x30_64 == 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64); return;
    }
    for (;;) {
        v50 = (struct s_144038880_35 *)v2->f0x20_64;
        if (v50 == NULL) continue;
        v51 = atomic_cas64((uint64_t)&v50->f0x20_64, (uint64_t)&v2->f0x20_64, 0);
        v52 = (uint64_t)&v2->f0x20_64 == v51;
        if (__builtin_expect(!!((uint64_t)&v2->f0x20_64 == (v52 ? (uint64_t)&v2->f0x20_64 : v51)), 1)) {
            v53 = (struct s_144038880_33 *)v2->f0x38_64;
            for (; v53 != NULL; v53 = ((struct s_144038880_33 *)(v53->f0x0_64))) {
                v54 = (struct s_144038880_34 *)v53->f0x8_64;
                if ((void *)v54 == v50 && (uint64_t)v54 != v53->f0x18_64) {
                    v53->f0x8_64 = v54->f0x10_64;
                    v53->f0x28_8 = v53->f0x28_8 & 0xfe;
                }
            }
            v55 = (struct s_144038880_35 *)v2->f0x20_64;
            if (v55 == v50) {
                v2->f0x20_64 = v55->f0x10_64;
                v50->f0x10_64 = 0;
                v56 = (struct s_144038880_35 *)v2->f0x20_64;
                if (v56 == NULL) {
                    v2->f0x28_64 = 0;
                } else {
                    v56->f0x18_64 = 0;
                }
            } else {
                v57 = (struct s_144038880_36 *)v2->f0x28_64;
                if ((void *)v57 == v50) {
                    v2->f0x28_64 = v57->f0x18_64;
                    v50->f0x18_64 = 0;
                    v58 = (struct s_144038880_36 *)v2->f0x28_64;
                    if (v58 != NULL) {
                        v58->f0x10_64 = 0;
                    }
                } else {
                    v59 = (struct s_144038880_40 *)v50->f0x10_64;
                    *(ptr_u *)(v50->f0x18_64 + 16) = v59;
                    *(uint128_u *)&v50->f0x10_64 = 0;
                    v59->f0x18_64 = v50->f0x18_64;
                }
            }
            v60 = v2->f0x30_64 - 1;
            v2->f0x30_64 = v60;
        } else {
            v60 = v2->f0x30_64;
        }
        if (v60 == 0) break;
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 64); return;
}

uint64_t class_14658fc90__vf1(uint64_t a1, void *a2)
{
    struct class_14663bde0 *v1;
    struct class_146568c90 *v2;

    if (a2 == NULL) {
        return 0;
    }
    if (__builtin_expect(!!(*(uint8_t *)a2 == 0), 1)) {
        return 0;
    }
    if ((uint32_t)strncmp(((void *)("http:/")), a2, 6) != 0) {
        v1 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v2 = (struct class_146568c90 *)v1->vt->vf10__purecall(v1, 24, 0);
        v2->f0x8_32 = 1;
        v2->vt = ((struct class_146568c90_vtbl *)((void *)&g_146568c90));
        v2->f0x10_64 = 0;
        sub_145865990(v2, a2);
        if (((uint8_t (*)(FD_ANYARGS))v2->vt->vf2)(v2)   != 0) {
            return (uint64_t)v2;
        }
        sub_14503e5c0(((struct class_146568df0 *)(v2)));
    }
    return 0;
}

uint64_t class_146568c90::vf5()
{
    struct s_144038ea0_32 *v1;

    v1 = (struct s_144038ea0_32 *)this->f0x10_64;
    return ((uint64_t)(sub_1428ca230(((void *)(v1->f0x18_64)), v1->f0x20_32)));
}

uint64_t class_146568c90::vf6()
{
    struct s_144038eb0_32 *v1;

    v1 = (struct s_144038eb0_32 *)this->f0x10_64;
    return ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v1->f0x0_64, v1->f0x8_64);
}

uint64_t class_146568c90::vf7()
{
    struct s_144038ec0_32 *v1;

    v1 = (struct s_144038ec0_32 *)this->f0x10_64;
    return sub_141972f70(((void *)(v1->f0x0_64)), v1->f0x8_64);
}

int32_t class_146568c90::vf9(void *a2, int64_t a3)
{
    return sub_144da7db0(((struct s_140006410_0 *)(this->f0x10_64)), a2, a3);
}

int32_t class_146568c90::vf11(uint32_t a2)
{
    struct s_144038ee0_32 *v1;
    uint64_t v2;
    int32_t v3;

    v1 = (struct s_144038ee0_32 *)this->f0x10_64;
    v2 = sub_1406af070(v1->f0x18_64, v1->f0x20_32);
    v3 = (uint32_t)sub_140115720(v1, a2);
    return v3 - (v3 > -1 ? (uint32_t)v2 : 0);
}

int32_t class_146568c90::vf12()
{
    struct s_144038f20_32 *v1, *v3;
    uint64_t v2;
    uint32_t v4;

    v1 = (struct s_144038f20_32 *)this->f0x10_64;
    v2 = ((uint64_t (*)(FD_ANYARGS))sub_140048a50)(v1->f0x0_64, v1->f0x8_64);
    v3 = (struct s_144038f20_32 *)this->f0x10_64;
    v4 = (uint32_t)v2 - (uint32_t)sub_1406af070(v3->f0x18_64, v3->f0x20_32);
    return v4;
}

int8_t class_146568c90::vf13()
{
    sub_140006410(((struct s_140006410_0 *)(this->f0x10_64)));
    return 1;
}

uint64_t class_146568c90::vf15(uint64_t a2, uint32_t a3)
{
    struct s_144038f80_32 *v1;

    if (__builtin_expect(!!(a3 == 2), 0)) {
        v1 = (struct s_144038f80_32 *)this->f0x10_64;
        a2 = sub_141972f70(((void *)(v1->f0x0_64)), v1->f0x8_64)   - a2;
    } else if (a3 == 1) {
        v1 = (struct s_144038f80_32 *)this->f0x10_64;
        a2 = ((uint64_t)(a2 + ((char *)(sub_1428ca230(((void *)(v1->f0x18_64)), v1->f0x20_32)))));
    } else {
        if (__builtin_expect(!!(a3 != 0), 0)) {
            return 0xffffffffffffffff;
        }
        v1 = (struct s_144038f80_32 *)this->f0x10_64;
    }
    return ((uint64_t)(sub_141fb2010(v1, a2)));
}

uint64_t sub_144039000(void *a1)
{
    return VCALL(a1, 14)(a1, 0, 0);
}

int32_t class_146568c90::vf18(void *a2, int32_t a3)
{
    uint64_t rbp;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t v1, v2, v3, v5;
    int32_t v4;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = rsi;
    local_18 = rdi;
    v1 = a3;
    v2 = (v1 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v3 = (uint64_t)&local_18 - v2;
    v4 = ((uint32_t (*)(FD_ANYARGS))VCALL(a2, 10))(a2, v3, v1);
    if (v4 < 0) {
        v5 = 0xffffffff;
    } else {
        v5 = sub_144da7db0(((struct s_140006410_0 *)(this->f0x10_64)), ((void *)(v3)), (uint32_t)v4);
    }
    return v5;
}

int8_t class_146568c90::vf19()
{
    bool v1;

    v1 = (uint32_t)sub_140048b50(((struct s_140006410_0 *)(this->f0x10_64))) == 0;
    return v1;
}

uint64_t sub_144039090(struct s_144039090_0 *a1, uint64_t a2)
{
    void *v1, *v2, *v3, *v4, *v7;
    uint64_t v5, v6, v10, v12;
    struct s_144039090_32 *v8;
    uint32_t v9, v11;
    uint32_t local_48;
    uint32_t local_44;
    uint8_t local_40[12];
    uint64_t local_30;

    if ((uint32_t)a2 != 1) {
        return VCALL(a1, 6)(a1, a2);
    }
    v1 = (void *)a1->f0xd0_64;
    v2 = (void *)VCALL(v1, 37)(v1);
    VCALL(v2, 11)(v2);
    v3 = (void *)a1->f0xd8_64;
    v4 = (void *)VCALL(v3, 37)(v3);
    VCALL(v4, 11)(v4);
    sub_144039240(a1);
    VCALL(a1, 6)(a1, 1);
    if (a1->f0xe4_32 != 0) {
        v5 = 0;
        v6 = 0;
        do {
            v7 = (void *)(a1->f0xe8_64 + v5);
            sub_144563570(((struct s_144563570_0 *)(*(uint64_u *)v7 + 0x5330)));
            sub_1420a8f00(v7, 0);
            v6 = v6 + 1;
            v5 = v5 + 16;
        } while (v6 < a1->f0xe4_32);
    }
    sub_145942820(((void *)(a1->f0x60_64)), a1->f0x6a_16);
    a1->f0x60_64 = 0;
    a1->f0x68_32 = 0;
    a1->f0x58_8 = 1;
    sub_144039280(((char *)((void *)a1)) + 144);
    sub_144039280(((char *)((void *)a1)) + 168);
    sub_1440392a0(((char *)((void *)a1)) + 136);
    local_30 = (uint64_t)&g_14ab42f70;
    sub_145350ed0(&local_30, ((struct s_145350ed0_1 *)(local_40)));
    v8 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
    v9 = *(uint32_u *)&local_40[8];
    if (((v9 != -1) | (v8 != NULL)) == 1) {
        v10 = v9;
        do {
            sub_144eaa740(v8->f0xc_32, v10, &local_48);
            sub_144d9edb0(*(uint32_u *)&g_14ab42f78, &local_44, local_48);
            sub_144f665e0(local_44);
            sub_144eaa760(((struct s_144eaa760_0 *)(local_40)));
            v8 = ((struct s_140006c10_32 *)(*(ptr_u *)local_40));
            v11 = *(uint32_u *)&local_40[8];
            v10 = v11;
        } while (((v11 != -1) | (v8 != NULL)) != 0);
    }
    ((void (*)(FD_ANYARGS))sub_1440392d0)(  &v12);
    return v12;
}

void sub_144039240(struct s_144039240_0 *a1)
{
    uint64_t v1;

    v1 = a1->f0x38_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    a1->f0x38_64 = 0;
    a1->f0x40_32 = 0;
    a1->f0x30_8 = 1;
    sub_144039340(a1); return;
}

void *sub_144039280(void *a1)
{
    sub_144039310(a1);
    return a1;
}

void sub_1440392a0(void *a1)
{
    void *v1;

    v1 = *(ptr_u *)a1;
    if (v1 != NULL) {
        VCALL(v1, 1)(v1, 1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1440392d0(void)
{
    if (*(uint32_u *)&g_14ab4303c != 0) {
        memset(((void *)(*(uint64_u *)&g_14ab43030)), 0, (uint64_t)*(uint32_u *)&g_14ab43038 << 2);
    }
    *(uint128_u *)&g_14ab43020 = 0;
    return;
}

void sub_144039310(void *a1)
{
    struct s_14503e5c0_0 *v1;

    v1 = ((struct class_146568df0 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_14503e5c0(v1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_144039340(struct s_144039340_0 *a1)
{
    void *v1, *v2, *v3, *v4;

    v1 = (void *)a1->f0x88_64;
    v2 = ((char *)((void *)a1)) + 16;
    v3 = ((char *)((void *)a1)) + 168;
    v4 = ((char *)((void *)a1)) + 176;
    VCALL(v1, 2)(v1, 20, 0);
    VCALL(v1, 2)(v1, 23, 0);
    sub_145a7eb70(((struct s_140343e30_32 *)(a1)), 0);
    sub_140004b40(((struct s_140004b40_0 *)(v4)));
    sub_144039280(v3);
    sub_144d9dab0(((struct s_140004b40_0 *)(v4)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(v2)));
    sub_140c2e1d0(((struct s_140c2e1d0_0 *)(((char *)((void *)a1)) + 32))); return;
}

void sub_1440393d0(struct s_1440393d0_0 *a1)
{
    void *v1, *v3;
    uint64_t v2, v4;

    sub_145946ed0(((char *)((void *)a1)) + 208, 0);
    v1 = (void *)a1->f0x98_64;
    if (v1 != NULL) {
        VCALL(v1, 0)(v1, 1);
    }
    a1->f0x98_64 = 0;
    v2 = a1->f0x48_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 32);
    }
    a1->f0x48_64 = 0;
    sub_145946ed0(((char *)((void *)a1)) + 216, 0);
    v3 = (void *)a1->f0xa0_64;
    if (v3 != NULL) {
        VCALL(v3, 0)(v3, 1);
    }
    a1->f0xa0_64 = 0;
    v4 = a1->f0x50_64;
    if (v4 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v4, 32);
    }
    a1->f0x50_64 = 0;
    sub_144039490(((char *)((void *)a1)) + 128);
    sub_1440394d0(((char *)((void *)a1)) + 120); return;
}

void sub_144039490(void *a1)
{
    uint64_t v1;

    v1 = *(uint64_u *)a1;
    if (v1 != 0) {
        sub_1445ccb30();
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 1);
    }
    *(uint64_u *)a1 = 0;
    return;
}

void sub_1440394d0(void *a1)
{
    struct s_144037b60_0 *v1;

    v1 = ((struct class_146568d30 *)(*(ptr_u *)a1));
    if (v1 != NULL) {
        sub_144037b60(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 32);
    }
    *(uint64_u *)a1 = 0;
    return;
}

uint64_t sub_144039510(void *a1)
{
    void *v1, *v2;

    v1 = (void *)sub_14552d1f0(a1, 0);
    if (v1 != NULL) {
        VCALL(v1, 9)(v1, 0);
        VCALL(v1, 10)(v1);
    }
    v2 = (void *)sub_14552d1f0(a1, 1);
    if (v2 != NULL) {
        VCALL(v2, 9)(v2, 1);
        VCALL(v2, 10)(v2);
    }
    return VCALL(a1, 7)(a1);
}

struct class_146568900 *class_146568900::deleting_dtor(uint32_t a2)
{
    sub_14586f560(((struct class_146597d30 *)(this)));
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 0);
    }
    return this;
}

void sub_1440395b0(void *a1, void *a2, struct s_14041f380_0 *a3)
{
    if (__builtin_expect(!!(a3 == NULL), 0)) {
        a3 = (struct s_14041f380_0 *)sub_14552d1f0(a1, 0);
    }
    sub_1440395e0(a2, a3, 1, 0); return;
}

void sub_1440395e0(void *a1, struct s_14041f380_0 *a2, uint8_t a3, uint64_t a4)
{
    uint64_t v1;
    struct s_14503e5b0_0 *v2, *v3;
    uint64_t local_28;

    if (__builtin_expect(!!(a1 == NULL || a2 == NULL), 0)) {
        return;
    }
    v1 = VCALL(a1, 24)(a1);
    v2 = ((struct class_146568df0 *)(*(ptr_u *)v1));
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        sub_14503e5b0(v2);
        v3 = ((struct class_146568df0 *)(*(ptr_u *)v1));
    }
    local_28 = (uint64_t)v3;
    sub_14041f380(a2, &local_28, a3, a4);
    sub_14552d240(v3);
    return;
}

void sub_144039650(struct s_144039650_0 *a1, struct s_144039650_1 *a2)
{
    uint128_t xmm0;

    *(uint128_u *)a1 = v_eq32x4(xmm0, xmm0);
    a1->f0x10_64 = 0;
    a1->f0x18_32 = 0;
    if (a2 == NULL) {
        return;
    }
    sub_1417fe4a0(((void *)(a2->f0x18_64))); return;
}

int8_t sub_144039680(struct s_144039680_0 *a1, uint32_t a2)
{
    bool v1;
    uint8_t local_220;
    uint8_t local_120;

    local_120 = 0;
    local_220 = 0;
    VCALL(a1, 11)(a1, &local_120, a1->f0x8_32, 0);
    VCALL(a1, 11)(a1, &local_220, a2, 0);
    v1 = (uint32_t)_stricmp(&local_120, &local_220) != 0;
    return v1;
}

int8_t sub_1440396f0(struct s_144039720_0 *a1, uint32_t a2, uint32_t a3)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = (void *)sub_144039720(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = VCALL(v1, 2)(v1, a3);
        v2 = (uint32_t)v3 != -1;
    }
    return v2;
}

void *sub_144039720(struct s_144039720_0 *a1, uint32_t a2)
{
    uint16_t v1, v13;
    struct s_144039720_32 *v2, *v4, *v14;
    uint64_t v3, v5, v12, v15, v16;
    void *v6, *v8, *v10, *v11, *v17;
    uint32_t v7, v18;
    struct s_144039720_33 *v9;

    v1 = a1->f0x40_16;
    if (v1 != 0) {
        v2 = (struct s_144039720_32 *)a1->f0x38_64;
        v3 = v1;
        v4 = v2;
        do {
            v5 = v3 >> 1;
            v6 = ((char *)((void *)v4)) + (v5 << 4);
            v7 = *(uint32_u *)v6;
            v3 = v7 >= a2 ? v5 : ~v5 + v3;
            v4 = (struct s_144039720_32 *)(v7 < a2 ? (uint64_t)v6 + 16 : (uint64_t)v4);
        } while ((int64_t)v3 > 0);
        if ((uint64_t)v4 != (uint64_t)v2 + ((uint32_t)v1 << 4) && v4->f0x0_32 == a2) {
            return (void *)v4->f0x8_64;
        }
    }
    v8 = (void *)a1->f0x88_64;
    if (v8 == NULL) {
        return NULL;
    }
    v9 = (struct s_144039720_33 *)VCALL(v8, 3)(v8, 23);
    if (v9 == NULL) {
        return NULL;
    }
    sub_14503e5c0(v9);
    v10 = (void *)sub_144da8040(1, a2);
    v11 = (void *)sub_1445cbfa0(((void *)(v9->f0x18_64)), v10);
    if (v11 == NULL) {
        return NULL;
    }
    v12 = sub_144fc1290(1, v11);
    v13 = a1->f0x40_16;
    if (v13 == 0) {
        return NULL;
    }
    v14 = (struct s_144039720_32 *)a1->f0x38_64;
    v15 = v13;
    v4 = v14;
    do {
        v16 = v15 >> 1;
        v17 = ((char *)((void *)v4)) + (v16 << 4);
        v18 = *(uint32_u *)v17;
        v15 = v18 >= (uint32_t)v12 ? v16 : ~v16 + v15;
        v4 = (struct s_144039720_32 *)(v18 < (uint32_t)v12 ? (uint64_t)v17 + 16 : (uint64_t)v4);
    } while ((int64_t)v15 > 0);
    if ((uint64_t)v4 != (uint64_t)v14 + ((uint32_t)v13 << 4) && v4->f0x0_32 == (uint32_t)v12) {
        return (void *)v4->f0x8_64;
    }
    return NULL;
}

uint64_t sub_144039850(struct s_141d07e50_0 *a1)
{
    struct s_144de83e0_0 *v1;

    v1 = ((struct class_14630f5b0 *)(*(ptr_u *)&g_14999aba0));
    sub_144039240(a1);
    sub_142a81770(v1);
    sub_141d07e50(a1);
    return sub_142a81770(v1);
}

void sub_144039890(struct s_144038880_0 *a1, uint32_t a2, struct s_144038880_2 *a3)
{
    if (a1 != NULL) {
        sub_144038880(a1, a2, a3); return;
    }
    return;
}
