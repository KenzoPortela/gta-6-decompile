#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_141663e20.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/peds/peds_140003970.h"
#include "americas/src/sub_story/game/peds/peds_140003c80.h"
#include "americas/src/sub_story/game/streaming/streaming_1400065c0.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/physics/physics_14004c9c0.h"
#include "americas/src/sub_story/game/task/ai_140151590.h"
#include "americas/src/sub_story/game/task/ai_1401516f0.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/frontend/frontend_140294b60.h"
#include "americas/src/sub_story/game/task/ai_1403b4de0.h"
#include "americas/src/sub_story/game/renderer/renderer_140439b40.h"
#include "americas/src/sub_story/game/audio/audio_1407a6350.h"
#include "americas/src/sub_story/game/network/network_1407dd600.h"
#include "americas/src/sub_story/game/peds/peds_1408d8530.h"
#include "americas/src/sub_story/game/streaming/streaming_1409487d0.h"
#include "americas/src/sub_story/game/peds/peds_140999230.h"
#include "americas/src/sub_story/game/task/ai_1409edec0.h"
#include "americas/src/sub_story/game/peds/peds_140b9d1d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140c58fe0.h"
#include "americas/src/sub_story/game/task/ai_1416278f0.h"
#include "americas/src/sub_story/game/frontend/frontend_141979c70.h"
#include "americas/src/sub_story/game/renderer/renderer_141ff3d40.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/audio/audio_144f21090.h"
#include "americas/src/sub_story/game/task/ai_1450cb0e0.h"
#include "americas/src/sub_story/game/peds/peds_1452e25d0.h"
#include "americas/src/sub_story/game/audio/audio_1455060a0.h"
#include "americas/src/sub_story/game/frontend/frontend_14558bf40.h"

uint64_t sub_141663e20(struct s_141663e20_0 *a1, uint32_t a2, struct s_141664100_0 *a3)
{
    uint32_t v1, v6, v7, v8, v10, v12;
    void *v2;
    uint64_t v3, v4, v9, v11, v13;
    struct s_141663e20_32 *v5;
    bool v14;

    v1 = a1->f0x12c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0x130_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        for (;;) {
            v4 = ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2, a2);
            if ((uint8_t)v4 != 0) {
                return v4;
            }
            v2 = ((char *)(v2)) + 16;
            if ((uint64_t)v2 == v3) break;
        }
    }
    VCALL(a1, 5)(a1, a3);
    *(uint16_u *)(*(uint64_u *)&g_14abbeed8 + ((uint64_t)((a2 & 0x1ffff) * *(uint32_u *)&g_14abbeecc + 71) << 1)) = 0xffff;
    v4 = sub_144f21090(a3, 170);
    if (a3 == NULL || (uint8_t)v4 != 0) {
        return v4;
    }
    sub_141664100(a3);
    v5 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab230));
    v6 = ((uint64_t)a3 - v5->f0x0_64) / v5->f0x8_32;
    v7 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    v8 = v7 < 0xfffe0000 ? v7 + 0x20000 : (v6 & 0x1ffff) | 0x20000;
    v9 = v5->f0x20_64;
    v10 = atomic_add32((uint64_t)&v5->f0x10_32, 0xffffffff);
    v11 = v8 & 0x1ffff;
    v12 = v8 & 0xfffe0000;
    for (;;) {
        *(uint32_u *)(v5->f0x28_64 + (v11 << 2)) = ((uint32_t)v9 & 0x1ffff) | v12;
        v13 = atomic_cas64((uint64_t)&v5->f0x20_64, v9, ((v9 & 0xffffffff00000000) | v11) + 0x100000000);
        v14 = v9 == v13;
        v4 = v14 ? v9 : v13;
        if (v9 != v13) {
            v9 = v4;
        } else {
            break;
        }
    }
    if (v5->f0x18_64 != 0) {
        return sub_140189080(v5, a3);
    }
    return v4;
}

void sub_141663f80(struct s_141663f80_0 *a1, struct s_141663f80_1 *a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = a1->f0x9c_32;
    if (v1 != 0) {
        v2 = (void *)a1->f0xa0_64;
        v3 = ((uint64_t)v1 << 4) + (uint64_t)v2;
        do {
            ((fn_t)*(uint64_u *)(((char *)(v2)) + 8))(*(uint64_u *)v2);
            v2 = ((char *)(v2)) + 16;
        } while ((uint64_t)v2 != v3);
    }
    ((struct class_146377ed0 *)((struct class_146377ed0 *)a2))->vf2();
    a2->f0x8_64 = 0;
    return;
}

void class_146377ed0::vf2()
{
    if ((this->f0x8_8 & 1) == 0) {
        this->vt->vf4(this);
    }
    sub_141627d30(this);
    sub_141664000(this); return;
}

void sub_141664000(struct s_141664000_0 *a1)
{
    uint64_t v1;

    if (a1->f0x90c_32 != -1) {
        v1 = a1->f0x8_64 & 0xfffffffffffffff0;
        if (v1 != 0) {
            sub_140c5ad70(*(uint32_u *)(v1 + 156), ((char *)((void *)a1)) + 2316);
        }
        a1->f0x90c_32 = 0xffffffff;
    }
    return;
}

void sub_141664040(struct s_141664040_0 *a1, uint64_t a2)
{
    struct s_141664040_33 *v1;
    struct s_141664040_34 *v2;
    struct s_141664040_35 *v3;
    uint32_t v4, v9, v11;
    uint64_t v5, v7, v8, v10;
    uint8_t v6;

    if ((int32_t)a1->f0x4_32 < 171) {
        return;
    }
    v1 = ((struct s_141664040_33 *)(*(ptr_u *)(a1->f0x8_64 + 1360)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_141664040_34 *)v1->f0x10_64;
    if (v2 == NULL) {
        return;
    }
    v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab230));
    v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
    if (v1->f0x8_16 != 0) {
        v5 = 0;
        do {
            sub_14558bf40(((struct s_1407625d0_1 *)(*(uint64_u *)(v1->f0x0_64 + (v5 << 3)))), v4);
            v5 = v5 + 1;
        } while (v5 < v1->f0x8_16);
        v2 = (struct s_141664040_34 *)v1->f0x10_64;
        if (v2 == NULL) {
            return;
        }
    }
    v6 = (uint8_t)v4 & 0x1f;
    v7 = (v4 >> 3) & 0x1ffc;
    v8 = v2->f0x10_64 + v7;
    v9 = atomic_or32(v8, shl32(1, v6));
    sub_144e98dd0(((struct s_14179e3c0_0 *)(v2)), v4, 2);
    v10 = v2->f0x10_64 + v7;
    v11 = atomic_and32(v10, rol32(0xfffffffe, v6));
    return;
}

void sub_141664100(struct s_141664100_0 *a1)
{
    struct s_140b9dd30_0 *v1;
    struct s_141664100_32 *v2;
    struct s_1450cb0e0_0 *v3;
    void *v4, *v8, *v9, *v11, *v14, *v18, *v19, *v20, *v21, *v22, *v23, *v24, *v25, *v26, *v27, *v28,
        *v29, *v30, *v31, *v32, *v33;
    uint32_t v5, v15, v39, v41;
    uint64_t v6, v7, v10, v12, v16, v17, v40, v43, v45;
    struct s_1452e2b10_0 *v13;
    struct s_1452e2b10_0 *v34;
    struct s_1452e2b10_0 *v35;
    struct s_1452e2b10_0 *v36;
    struct s_1452e2b10_0 *v37;
    struct s_1452e2b10_0 *v38;
    struct s_141664100_33 *v42, *v44;

    v1 = (struct s_140b9dd30_0 *)a1->f0xb20_64;
    if (v1 != NULL) {
        sub_140b9dd30(v1);
        v2 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499fee20));
        sub_1455060a0(v2, v1);
        if (v2->f0x18_64 != 0) {
            sub_140189080(v2, v1);
        }
    }
    v3 = (struct s_1450cb0e0_0 *)a1->f0xaf8_64;
    if (v3 != NULL) {
        sub_1450cb0e0(v3, ((char *)((void *)a1)) + 2808);
    }
    a1->f0xaf8_64 = 0;
    v4 = (void *)a1->f0xac0_64;
    v5 = a1->f0xabc_32;
    if (v5 != 0) {
        v6 = ((uint64_t)v5 << 5) + ((uint64_t)v5 << 8);
        v7 = 0;
        do {
            v8 = ((char *)(v4)) + v7;
            v9 = ((char *)(v8)) + 272;
            v10 = *(uint64_u *)v9;
            *(uint32_u *)(((char *)(v8)) + 268) = 0;
            if (v10 != 0) {
                sub_144d9c130(v10);
            }
            *(uint32_u *)(((char *)(v8)) + 264) = 0;
            *(uint64_u *)v9 = 0;
            *(uint32_u *)(((char *)(v8)) + 236) = 0;
            v11 = ((char *)(v8)) + 240;
            v12 = *(uint64_u *)v11;
            if (v12 != 0) {
                sub_144d9c130(v12);
            }
            *(uint32_u *)(((char *)(v8)) + 232) = 0;
            *(uint64_u *)v11 = 0;
            v7 = v7 + 288;
        } while (v6 != v7);
        v4 = (void *)a1->f0xac0_64;
    }
    a1->f0xabc_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    a1->f0xab8_32 = 0;
    a1->f0xac0_64 = 0;
    v13 = (struct s_1452e2b10_0 *)a1->f0xaa0_64;
    if (v13 != NULL) {
        sub_1452e2b10(v13, a1->f0xa98_16);
    }
    a1->f0xaa0_64 = 0;
    v14 = (void *)a1->f0x9a0_64;
    v15 = a1->f0x998_32;
    if (v15 != 0) {
        v16 = (uint64_t)v15 * 400;
        v17 = 0;
        do {
            v18 = ((char *)(v14)) + v17;
            if (!sub_overflow_s8(0, *(uint8_t *)v18)) {
                *(uint8_t *)v18 = 128;
            }
            v19 = ((char *)(v18)) + 1;
            if (!sub_overflow_s8(0, *(uint8_t *)v19)) {
                *(uint8_t *)v19 = 128;
            }
            v20 = ((char *)(v18)) + 2;
            if (!sub_overflow_s8(0, *(uint8_t *)v20)) {
                *(uint8_t *)v20 = 128;
            }
            v21 = ((char *)(v18)) + 3;
            if (!sub_overflow_s8(0, *(uint8_t *)v21)) {
                *(uint8_t *)v21 = 128;
            }
            v22 = ((char *)(v18)) + 4;
            if (!sub_overflow_s8(0, *(uint8_t *)v22)) {
                *(uint8_t *)v22 = 128;
            }
            v23 = ((char *)(v18)) + 5;
            if (!sub_overflow_s8(0, *(uint8_t *)v23)) {
                *(uint8_t *)v23 = 128;
            }
            v24 = ((char *)(v18)) + 6;
            if (!sub_overflow_s8(0, *(uint8_t *)v24)) {
                *(uint8_t *)v24 = 128;
            }
            v25 = ((char *)(v18)) + 7;
            if (!sub_overflow_s8(0, *(uint8_t *)v25)) {
                *(uint8_t *)v25 = 128;
            }
            v26 = ((char *)(v18)) + 8;
            if (!sub_overflow_s8(0, *(uint8_t *)v26)) {
                *(uint8_t *)v26 = 128;
            }
            v27 = ((char *)(v18)) + 9;
            if (!sub_overflow_s8(0, *(uint8_t *)v27)) {
                *(uint8_t *)v27 = 128;
            }
            v28 = ((char *)(v18)) + 10;
            if (!sub_overflow_s8(0, *(uint8_t *)v28)) {
                *(uint8_t *)v28 = 128;
            }
            v29 = ((char *)(v18)) + 11;
            if (!sub_overflow_s8(0, *(uint8_t *)v29)) {
                *(uint8_t *)v29 = 128;
            }
            v30 = ((char *)(v18)) + 12;
            if (!sub_overflow_s8(0, *(uint8_t *)v30)) {
                *(uint8_t *)v30 = 128;
            }
            v31 = ((char *)(v18)) + 13;
            if (!sub_overflow_s8(0, *(uint8_t *)v31)) {
                *(uint8_t *)v31 = 128;
            }
            v32 = ((char *)(v18)) + 14;
            if (!sub_overflow_s8(0, *(uint8_t *)v32)) {
                *(uint8_t *)v32 = 128;
            }
            v33 = ((char *)(v18)) + 15;
            if (!sub_overflow_s8(0, *(uint8_t *)v33)) {
                *(uint8_t *)v33 = 128;
            }
            v17 = v17 + 400;
        } while (v16 != v17);
        v14 = (void *)a1->f0x9a0_64;
    }
    a1->f0x99c_32 = 0;
    if (v14 != NULL) {
        sub_144d9c130(((uint64_t)(v14)));
    }
    a1->f0x998_32 = 0;
    a1->f0x9a0_64 = 0;
    v34 = (struct s_1452e2b10_0 *)a1->f0x8f8_64;
    if (v34 != NULL) {
        sub_1452e2b10(v34, a1->f0x8f0_16);
    }
    a1->f0x8f8_64 = 0;
    v35 = (struct s_1452e2b10_0 *)a1->f0x8e8_64;
    if (v35 != NULL) {
        sub_1452e2b10(v35, a1->f0x8e0_16);
    }
    a1->f0x8e8_64 = 0;
    v36 = (struct s_1452e2b10_0 *)a1->f0x8a8_64;
    if (v36 != NULL) {
        sub_1452e2b10(v36, a1->f0x8a0_16);
    }
    a1->f0x8a8_64 = 0;
    v37 = (struct s_1452e2b10_0 *)a1->f0x898_64;
    if (v37 != NULL) {
        sub_1452e2b10(v37, a1->f0x890_16);
    }
    a1->f0x898_64 = 0;
    v38 = (struct s_1452e2b10_0 *)a1->f0x888_64;
    if (v38 != NULL) {
        sub_1452e2b10(v38, a1->f0x880_16);
    }
    a1->f0x888_64 = 0;
    ((struct class_14637af90 *)((struct class_14637af90 *)((uint64_t)a1 + 1232)))->ctor();
    ((struct class_146673140 *)((struct class_146673140 *)((uint64_t)a1 + 96)))->ctor_2();
    v39 = a1->f0x48_32;
    if (v39 != 0) {
        v40 = 0;
        v41 = v39;
        for (;;) {
            v42 = ((struct s_141664100_33 *)(*(ptr_u *)(a1->f0x40_64 + (v40 << 3))));
            if (v42 != NULL) {
                do {
                    v43 = v42->f0x68_64;
                    v44 = (struct s_141664100_33 *)v42->f0x70_64;
                    if (v43 != 0) {
                        ((fn_t)v43)(((uint64_t)v42 + 23) & 0xfffffffffffffff0);
                    }
                    ((void (*)(FD_ANYARGS))sub_144d9c130)(v42, 120);
                    v42 = v44;
                } while (v42 != NULL);
                v41 = a1->f0x48_32;
            }
            v40 = v40 + 1;
            if (v40 >= v41) break;
        }
    }
    v45 = a1->f0x40_64;
    if (v45 != 0) {
        sub_144d9c130(v45);
    }
    a1->f0x40_64 = 0;
    a1->f0x50_32 = 0;
    a1->f0x48_32 = 0;
    return;
}

void class_14637af90::ctor()
{
    void *v1, *v7, *v9, *v13, *v15;
    uint64_t v2, v3, v5, v10, v12;
    struct s_1450cb0e0_0 *v4;
    uint32_t v6, v8, v11, v14, v16, v17;
    struct s_1450cb0e0_0 *v18;
    struct s_1450cb0e0_0 *v19;
    struct s_1450cb0e0_0 *v20;

    v1 = (void *)this->f0x2e8_64;
    if (v1 != NULL) {
        sub_141979c70(v1);
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 160);
    }
    v2 = this->f0x2e0_64;
    if (v2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(v2, 16);
    }
    this->f0x34c_32 = 0;
    v3 = this->f0x350_64;
    if (v3 != 0) {
        sub_144d9c130(v3);
    }
    this->f0x348_32 = 0;
    this->f0x350_64 = 0;
    v4 = (struct s_1450cb0e0_0 *)this->f0x340_64;
    if (v4 != NULL) {
        sub_1450cb0e0(v4, ((char *)((void *)this)) + 832);
    }
    this->f0x340_64 = 0;
    this->f0x2a4_32 = 0;
    v5 = this->f0x2a8_64;
    if (v5 != 0) {
        sub_144d9c130(v5);
    }
    this->f0x2a0_32 = 0;
    this->f0x2a8_64 = 0;
    v6 = this->f0x294_32;
    v7 = (void *)(this->f0x298_64 + 16);
    v8 = v6;
    while (v8 != 0) {
        v9 = ((char *)(v7)) - 16;
        if (*(uint32_u *)v9 == 0) goto continue_b16;
        *(uint32_u *)v9 = 0;
        *(uint32_u *)(((char *)(v7)) - 4) = 0;
        v10 = *(uint64_u *)v7;
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        *(uint32_u *)(((char *)(v7)) - 8) = 0;
        *(uint64_u *)v7 = 0;
        v11 = this->f0x294_32 - 1;
        this->f0x294_32 = v11;
        v8 = v11;
    continue_b16:
        v7 = ((char *)(v7)) + 24;
    }
    v12 = this->f0x298_64;
    if (v12 != 0) {
        sub_144d9c130(v12);
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    v13 = (void *)this->f0x268_64;
    v14 = this->f0x264_32;
    v15 = v13;
    v16 = v14;
    while (v16 != 0) {
        if (*(uint32_u *)v15 != 0) {
            *(uint32_u *)v15 = 0;
            v17 = this->f0x264_32 - 1;
            this->f0x264_32 = v17;
            v16 = v17;
        }
        v15 = ((char *)(v15)) + 8;
    }
    if (v13 != NULL) {
        sub_144d9c130(((uint64_t)(v13)));
    }
    this->f0x260_32 = 0;
    this->f0x268_64 = 0;
    v18 = (struct s_1450cb0e0_0 *)this->f0xb8_64;
    if (v18 != NULL) {
        sub_1450cb0e0(v18, ((char *)((void *)this)) + 184);
    }
    this->f0xb8_64 = 0;
    v19 = (struct s_1450cb0e0_0 *)this->f0xb0_64;
    if (v19 != NULL) {
        sub_1450cb0e0(v19, ((char *)((void *)this)) + 176);
    }
    this->f0xb0_64 = 0;
    v20 = (struct s_1450cb0e0_0 *)this->f0xa8_64;
    if (v20 != NULL) {
        sub_1450cb0e0(v20, ((char *)((void *)this)) + 168);
    }
    this->f0xa8_64 = 0;
    this->f0x38_64 = (uint64_t)&g_14637af90;
    sub_141ff3d40(((char *)((void *)this)) + 56);
    sub_140948c20(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 88)));
    this->vt = ((struct class_14637af90_vtbl *)((void *)&g_14637af90));
    sub_141ff3d40(this);
    sub_140948c20(((struct s_1400f9e50_32 *)(((char *)((void *)this)) + 32))); return;
}

void class_146673140::ctor_2()
{
    struct s_1450cb0e0_0 *v1;
    uint64_t v2, v6, v7, v10, v11, v14, v15, v18, v19, v22, v23, v26, v27, v30, v31, v34, v35, v36;
    struct s_1452e2b10_0 *v3;
    struct s_144d9c190_0 *v4;
    uint32_t v5, v9, v13, v17, v21, v25, v29, v33;
    struct s_144d9c190_0 *v8;
    struct s_144d9c190_0 *v12;
    struct s_144d9c190_0 *v16;
    struct s_144d9c190_0 *v20;
    struct s_144d9c190_0 *v24;
    struct s_144d9c190_0 *v28;
    struct s_144d9c190_0 *v32;
    struct s_1452e2b10_0 *v37;
    struct s_1450cb0e0_0 *v38;
    struct s_1450cb0e0_0 *v39;

    v1 = (struct s_1450cb0e0_0 *)this->f0x448_64;
    if (v1 != NULL) {
        sub_1450cb0e0(v1, ((char *)((void *)this)) + 1096);
    }
    this->f0x448_64 = 0;
    this->f0x320_64 = (uint64_t)&g_1466e4b68;
    this->f0x41c_32 = 0;
    v2 = this->f0x420_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x418_32 = 0;
    this->f0x420_64 = 0;
    v3 = (struct s_1452e2b10_0 *)this->f0x410_64;
    if (v3 != NULL) {
        sub_1452e2b10(v3, this->f0x408_16);
    }
    this->f0x410_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 760)));
    v4 = (struct s_144d9c190_0 *)this->f0x310_64;
    v5 = this->f0x30c_32;
    if (v5 != 0) {
        v6 = (uint64_t)v5 << 4;
        do {
            sub_144d9c180(v4);
            v4 = ((struct s_140003c80_0 *)(((char *)((void *)v4)) + 16));
            v6 = v6 - 16;
        } while (v6 != 0);
        v4 = (struct s_144d9c190_0 *)this->f0x310_64;
    }
    this->f0x30c_32 = 0;
    if (v4 != NULL) {
        sub_144d9c130(((uint64_t)(v4)));
    }
    this->f0x308_32 = 0;
    this->f0x310_64 = 0;
    this->f0x2fc_32 = 0;
    v7 = this->f0x300_64;
    if (v7 != 0) {
        sub_144d9c130(v7);
    }
    this->f0x2f8_32 = 0;
    this->f0x300_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 720)));
    v8 = (struct s_144d9c190_0 *)this->f0x2e8_64;
    v9 = this->f0x2e4_32;
    if (v9 != 0) {
        v10 = (uint64_t)v9 << 4;
        do {
            sub_144d9c180(v8);
            v8 = ((struct s_140003c80_0 *)(((char *)((void *)v8)) + 16));
            v10 = v10 - 16;
        } while (v10 != 0);
        v8 = (struct s_144d9c190_0 *)this->f0x2e8_64;
    }
    this->f0x2e4_32 = 0;
    if (v8 != NULL) {
        sub_144d9c130(((uint64_t)(v8)));
    }
    this->f0x2e0_32 = 0;
    this->f0x2e8_64 = 0;
    this->f0x2d4_32 = 0;
    v11 = this->f0x2d8_64;
    if (v11 != 0) {
        sub_144d9c130(v11);
    }
    this->f0x2d0_32 = 0;
    this->f0x2d8_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 680)));
    v12 = (struct s_144d9c190_0 *)this->f0x2c0_64;
    v13 = this->f0x2bc_32;
    if (v13 != 0) {
        v14 = (uint64_t)v13 << 4;
        do {
            sub_144d9c180(v12);
            v12 = ((struct s_140003c80_0 *)(((char *)((void *)v12)) + 16));
            v14 = v14 - 16;
        } while (v14 != 0);
        v12 = (struct s_144d9c190_0 *)this->f0x2c0_64;
    }
    this->f0x2bc_32 = 0;
    if (v12 != NULL) {
        sub_144d9c130(((uint64_t)(v12)));
    }
    this->f0x2b8_32 = 0;
    this->f0x2c0_64 = 0;
    this->f0x2ac_32 = 0;
    v15 = this->f0x2b0_64;
    if (v15 != 0) {
        sub_144d9c130(v15);
    }
    this->f0x2a8_32 = 0;
    this->f0x2b0_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 640)));
    v16 = (struct s_144d9c190_0 *)this->f0x298_64;
    v17 = this->f0x294_32;
    if (v17 != 0) {
        v18 = (uint64_t)v17 << 4;
        do {
            sub_144d9c180(v16);
            v16 = ((struct s_140003c80_0 *)(((char *)((void *)v16)) + 16));
            v18 = v18 - 16;
        } while (v18 != 0);
        v16 = (struct s_144d9c190_0 *)this->f0x298_64;
    }
    this->f0x294_32 = 0;
    if (v16 != NULL) {
        sub_144d9c130(((uint64_t)(v16)));
    }
    this->f0x290_32 = 0;
    this->f0x298_64 = 0;
    this->f0x284_32 = 0;
    v19 = this->f0x288_64;
    if (v19 != 0) {
        sub_144d9c130(v19);
    }
    this->f0x280_32 = 0;
    this->f0x288_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 600)));
    v20 = (struct s_144d9c190_0 *)this->f0x270_64;
    v21 = this->f0x26c_32;
    if (v21 != 0) {
        v22 = (uint64_t)v21 << 4;
        do {
            sub_144d9c180(v20);
            v20 = ((struct s_140003c80_0 *)(((char *)((void *)v20)) + 16));
            v22 = v22 - 16;
        } while (v22 != 0);
        v20 = (struct s_144d9c190_0 *)this->f0x270_64;
    }
    this->f0x26c_32 = 0;
    if (v20 != NULL) {
        sub_144d9c130(((uint64_t)(v20)));
    }
    this->f0x268_32 = 0;
    this->f0x270_64 = 0;
    this->f0x25c_32 = 0;
    v23 = this->f0x260_64;
    if (v23 != 0) {
        sub_144d9c130(v23);
    }
    this->f0x258_32 = 0;
    this->f0x260_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 560)));
    v24 = (struct s_144d9c190_0 *)this->f0x248_64;
    v25 = this->f0x244_32;
    if (v25 != 0) {
        v26 = (uint64_t)v25 << 4;
        do {
            sub_144d9c180(v24);
            v24 = ((struct s_140003c80_0 *)(((char *)((void *)v24)) + 16));
            v26 = v26 - 16;
        } while (v26 != 0);
        v24 = (struct s_144d9c190_0 *)this->f0x248_64;
    }
    this->f0x244_32 = 0;
    if (v24 != NULL) {
        sub_144d9c130(((uint64_t)(v24)));
    }
    this->f0x240_32 = 0;
    this->f0x248_64 = 0;
    this->f0x234_32 = 0;
    v27 = this->f0x238_64;
    if (v27 != 0) {
        sub_144d9c130(v27);
    }
    this->f0x230_32 = 0;
    this->f0x238_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 520)));
    v28 = (struct s_144d9c190_0 *)this->f0x220_64;
    v29 = this->f0x21c_32;
    if (v29 != 0) {
        v30 = (uint64_t)v29 << 4;
        do {
            sub_144d9c180(v28);
            v28 = ((struct s_140003c80_0 *)(((char *)((void *)v28)) + 16));
            v30 = v30 - 16;
        } while (v30 != 0);
        v28 = (struct s_144d9c190_0 *)this->f0x220_64;
    }
    this->f0x21c_32 = 0;
    if (v28 != NULL) {
        sub_144d9c130(((uint64_t)(v28)));
    }
    this->f0x218_32 = 0;
    this->f0x220_64 = 0;
    this->f0x20c_32 = 0;
    v31 = this->f0x210_64;
    if (v31 != 0) {
        sub_144d9c130(v31);
    }
    this->f0x208_32 = 0;
    this->f0x210_64 = 0;
    sub_140003970(((struct s_140003910_0 *)(((char *)((void *)this)) + 480)));
    v32 = (struct s_144d9c190_0 *)this->f0x1f8_64;
    v33 = this->f0x1f4_32;
    if (v33 != 0) {
        v34 = (uint64_t)v33 << 4;
        do {
            sub_144d9c180(v32);
            v32 = ((struct s_140003c80_0 *)(((char *)((void *)v32)) + 16));
            v34 = v34 - 16;
        } while (v34 != 0);
        v32 = (struct s_144d9c190_0 *)this->f0x1f8_64;
    }
    this->f0x1f4_32 = 0;
    if (v32 != NULL) {
        sub_144d9c130(((uint64_t)(v32)));
    }
    this->f0x1f0_32 = 0;
    this->f0x1f8_64 = 0;
    this->f0x1e4_32 = 0;
    v35 = this->f0x1e8_64;
    if (v35 != 0) {
        sub_144d9c130(v35);
    }
    this->f0x1e0_32 = 0;
    this->f0x1e8_64 = 0;
    this->vt = ((struct class_146673140_vtbl *)((void *)&g_146673140));
    this->f0xc0_64 = (uint64_t)&g_1466e4b68;
    this->f0x1bc_32 = 0;
    v36 = this->f0x1c0_64;
    if (v36 != 0) {
        sub_144d9c130(v36);
    }
    this->f0x1b8_32 = 0;
    this->f0x1c0_64 = 0;
    v37 = (struct s_1452e2b10_0 *)this->f0x1b0_64;
    if (v37 != NULL) {
        sub_1452e2b10(v37, this->f0x1a8_16);
    }
    this->f0x1b0_64 = 0;
    v38 = (struct s_1450cb0e0_0 *)this->f0x38_64;
    if (v38 != NULL) {
        sub_1450cb0e0(v38, ((char *)((void *)this)) + 56);
    }
    this->f0x38_64 = 0;
    v39 = (struct s_1450cb0e0_0 *)this->f0x30_64;
    if (v39 != NULL) {
        sub_1450cb0e0(v39, ((char *)((void *)this)) + 48);
    }
    this->f0x30_64 = 0;
    ((struct class_146506700 *)((struct class_146506700 *)this))->dtor(); return;
}
