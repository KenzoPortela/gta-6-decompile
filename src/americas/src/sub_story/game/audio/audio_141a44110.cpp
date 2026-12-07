#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141a44110.h"
#include "americas/src/sub_story/game/streaming/streaming_140006180.h"
#include "americas/src/sub_story/game/audio/audio_140007c20.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/renderer/renderer_14002cd70.h"
#include "americas/src/sub_story/game/renderer/renderer_14002eb40.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/physics/physics_140052c00.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_14019c160.h"
#include "americas/src/sub_story/game/peds/peds_1401bcc70.h"
#include "americas/src/sub_story/game/scene/scene_1401f73c0.h"
#include "americas/src/sub_story/game/streaming/streaming_14025ef10.h"
#include "americas/src/sub_story/game/audio/audio_140323580.h"
#include "americas/src/sub_story/game/system/system_140489030.h"
#include "americas/src/sub_story/game/camera/camera_14048ec90.h"
#include "americas/src/sub_story/game/network/network_1404e1020.h"
#include "americas/src/sub_story/game/stats/stats_1404e2cb0.h"
#include "americas/src/sub_story/game/scene/scene_14107d130.h"
#include "americas/src/sub_story/game/physics/physics_141362d70.h"
#include "americas/src/sub_story/game/system/system_141a0e5d0.h"
#include "americas/src/sub_story/game/audio/audio_1420f2a80.h"
#include "americas/src/sub_story/game/physics/physics_1426806d0.h"
#include "americas/src/sub_story/game/physics/physics_142680800.h"
#include "americas/src/sub_story/game/peds/peds_144da1090.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/scene/scene_144e98ab0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98ae0.h"
#include "americas/src/sub_story/game/scene/scene_144e98af0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/system/system_145121fa0.h"
#include "americas/src/sub_story/game/physics/physics_14532beb0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"
#include "americas/src/sub_story/game/audio/audio_14580fb10.h"
#include "americas/src/sub_story/game/audio/audio_140076200.h"

int8_t sub_141a44110(struct s_141a44110_0 *a1)
{
    uint8_t v1, v2;
    struct s_141a44110_32 *v3;
    uint64_t v4;
    void *v5;
    bool v6;

    v1 = a1->f0x278_8;
    v2 = a1->f0x29c_8;
    v3 = (struct s_141a44110_32 *)sub_144e98af0(a1->f0x8_64);
    v4 = sub_144e98ae0(((struct s_140007c20_0 *)(v3->f0x170_64)));
    if (v1 == 1) {
        if ((v2 & 1) != 0) {
            if (v4 == 0) {
                if ((uint8_t)sub_141a442b0(((struct s_141a442b0_0 *)(v3)), v2, a1->f0x2b4_32) != 0) {
                    VCALL(v3, 48)(v3, 1);
                    if (sub_144e98ab0(a1->f0x8_64) != 0) {
                        sub_141a44210(a1);
                    }
                }
            }
        }
    }
    v5 = (void *)sub_144e98af0(a1->f0x8_64);
    v6 = VCALL(v5, 54)(v5)   != 0;
    return v6;
}

uint64_t class_146208640::vf48(uint32_t a2)
{
    struct s_141a441b0_32 *v1;
    uint64_t v2;

    v1 = (struct s_141a441b0_32 *)this->vt->vf138(this, 0, 0, 0, 0, 0);
    if (v1 == NULL) {
        v2 = 0;
    } else if ((uint8_t)sub_141a44350(v1, 0, a2) == 0) {
        v2 = 0;
    } else {
        v2 = v1->f0x118_64;
    }
    return v2;
}

void sub_141a44210(struct s_141a44210_0 *a1)
{
    uint64_t v1, v2;

    v1 = a1->f0x8_64;
    v2 = sub_144e98ab0(v1);
    if (v2 == 0) {
        sub_14580fb10(((struct s_140001440_32 *)(v1 & 0xfffffffffffffff0)));
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 328))), a1);
    } else {
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 328))), a1);
        sub_141a44450(a1);
        sub_1401bcc70(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499a9f80 + 1088) + 376))), a1);
    }
    a1->f0x261_8 = v2 != 0;
    return;
}

int8_t sub_141a442b0(struct s_141a442b0_0 *a1, uint8_t a2, float a3)
{
    struct s_141a442b0_32 *rax;
    uint32_t v1;
    float v2;

    if ((a2 & 1) == 0) {
        return 0;
    }
    v1 = *(uint32_u *)&g_148fef248;
    if (v1 < *(uint32_u *)&g_146bce960) {
        *(uint32_u *)&g_148fef248 = v1 + 1;
        return 1;
    }
    rax = (struct s_141a442b0_32 *)a1->f0x48_64;
    if (((rax == NULL) | ((a1->f0x154_8 & 1) == 0)) == 0 && rax->f0x30_8 == 2) {
        rax = (struct s_141a442b0_32 *)sub_144eb3750(rax->f0x9c_32);
        if (rax != NULL) {
            rax = (struct s_141a442b0_32 *)sub_144e238f0(rax->f0x9c_32);
            if ((uint8_t)(uint64_t)rax != 0) {
                *(uint32_u *)&g_148fef248 = v1 + 1;
                return 1;
            }
        }
    }
    v2 = *(float_u *)&g_148fef258;
    if (!(a3 > v2)) {
        if (v2 != 3.4028235e38f) {
            return 0;
        }
    }
    *(uint32_u *)&g_148fef248 = v1 + 1;
    return 1;
}

int8_t sub_141a44350(struct s_141a44350_0 *a1, struct s_141a44350_1 *a2, uint32_t a3)
{
    struct s_141a44350_32 *v1, *v2;
    struct s_142684490_0 *v3;
    uint64_t v4;
    uint8_t v5;

    if (a1->f0x118_64 != 0) {
        return 1;
    }
    v1 = (struct s_141a44350_32 *)a1->f0x100_64;
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v1, 47))(v1)   != 0) {
        sub_14532d530();
        v2 = (struct s_141a44350_32 *)a1->f0x100_64;
        if (v2->f0x1a0_64 != 0) {
            if (a2 == NULL) {
                v3 = NULL;
            } else {
                v3 = (struct s_142684490_0 *)a2->f0x118_64;
            }
            v4 = ((uint64_t)(sub_142684370(((struct s_14016e410_0 *)(*(uint64_u *)&g_149095be0)), ((struct class_146208640 *)(v2)), v3, a3)));
            if ((((uint64_t)v3 != v4) | (v3 == NULL)) == 0) {
                a2->f0x118_64 = 0;
                sub_1426806d0(((struct s_14065f9a0_0 *)(((char *)((void *)a1)) + 304)), ((struct s_14065f9a0_0 *)(((char *)((void *)a2)) + 304)));
                sub_141363250(a2);
            }
            if (v4 != 0) {
                a1->f0x118_64 = v4;
                sub_141a0e5d0(((struct s_141a0e5d0_0 *)(a1)));
            }
        }
        sub_14532d4c0();
    }
    if (a1->f0x118_64 == 0) {
        v5 = 0;
    } else {
        ((struct class_1466228f0 *)(*(uint64_u *)&g_14abbf348))->sub_1420f2a80(((struct s_141363310_32 *)(a1->f0x100_64)));
        v5 = a1->f0x118_64 != 0;
    }
    return v5;
}

void sub_141a44450(struct s_141a44450_0 *a1)
{
    uint64_t rbp;
    uint64_t r15;
    uint64_t r14;
    uint64_t r13;
    uint64_t r12;
    uint64_t rsi;
    uint64_t rdi;
    uint64_t rbx;
    void *v1, *v11, *v13, *v16;
    struct s_141a44450_32 *v2;
    uint64_t v3, v5, v7, v8, v9, v10, v20, v21, v26, v31;
    uint8_t v4;
    uint32_t v6, v14, v17, v19, v23, v28, v29, v32, v34, v36;
    int32_t v12, v15, v18, v24, v27;
    struct s_141a44450_34 *v22;
    struct s_141a44450_35 *v25;
    bool v30, v33, v38, v42;
    int64_t v35, v37, v39, v40, v41;
    uint8_t local_b8[8];
    uint8_t local_b0[12];
    uint8_t local_a0[96];
    uint64_t local_40;
    uint64_t local_38;
    uint64_t local_30;
    uint64_t local_28;
    uint64_t local_20;
    uint64_t local_18;
    uint64_t local_10;
    uint64_t local_8;

    local_8 = rbp;
    local_10 = r15;
    local_18 = r14;
    local_20 = r13;
    local_28 = r12;
    local_30 = rsi;
    local_38 = rdi;
    local_40 = rbx;
    v1 = (void *)(a1->f0x8_64 & 0xfffffffffffffff0);
    v2 = (struct s_141a44450_32 *)VCALL(v1, 21)(v1);
    if (a1->f0x268_64 != 0 && a1->f0x270_64 != 0) {
        return;
    }
    v3 = VCALL(v1, 36)(v1);
    if (v3 == 0) {
        return;
    }
    v4 = *(uint8_t *)(v3 + *(uint8_t *)&g_14abc3ab0 + 192);
    if (v4 == 255) {
        return;
    }
    v5 = *(uint64_u *)(v3 + ((uint64_t)v4 << 3) + 16);
    *(uint64_u *)&local_a0[72] = v5;
    if (v5 == 0) {
        return;
    }
    v6 = v2->f0x1d4_32;
    *(uint64_u *)&local_a0[64] = v3;
    v7 = (int64_t)((int32_t)(v6 - 1) >> 5) << 2;
    v8 = v7 + 4;
    v9 = (v7 + 19) & 0xfffffffffffffff0;
    __chkstk();
    v10 = (uint64_t)local_b8 - v9;
    memset(((void *)(v10)), 0, v8);
    *(uint64_u *)local_b0 = v10;
    *(uint16_u *)&local_b0[10] = v6;
    *(uint16_u *)&local_b0[8] = (uint16_t)((v6 + 31) >> 5);
    v11 = (void *)sub_144e98af0(a1->f0x8_64);
    if (((uint8_t (*)(FD_ANYARGS))VCALL(v11, 188))(v11, local_b0)   == 0) {
        return;
    }
    v12 = v2->f0x1d4_32;
    if (v12 < 1) {
        return;
    }
    v13 = *(ptr_u *)local_b0;
    *(uint32_u *)&local_a0[92] = 0;
    *(ptr_u *)&local_a0[80] = ((char *)((void *)a1)) + 616;
    v14 = 0;
    v15 = v12;
    do {
        v16 = ((char *)(v13)) + ((uint64_t)(v14 >> 5) << 2);
        v17 = *(uint32_u *)v16;
        if (!((v17 >> (v14 & 0x1f)) & 1)) goto continue_b11;
        if ((*(uint8_t *)(((char *)(sub_144da1090(v2, v14, local_a0))) + 64) & 0x70) != 0) {
            *(uint32_u *)v16 = ~((uint32_t)1 << ((uint8_t)v14 & 0x1f)) & v17;
            v15 = v2->f0x1d4_32;
        } else {
            *(uint32_u *)&local_a0[92] = *(uint32_u *)&local_a0[92] + 1;
        }
    continue_b11:
        v18 = v14 + 1;
        v14 = v18;
    } while ((int32_t)v14 < v15);
    v19 = *(uint32_u *)&local_a0[92];
    if (v19 == 0) {
        return;
    }
    v20 = ((uint64_t)v19 * 12 + 15) & 0xfffffffffffffff0;
    __chkstk();
    v21 = v10 - v20;
    v22 = ((struct s_14019cdd0_37 *)(*(ptr_u *)&local_a0[64]));
    if (v15 >= 1) {
        v23 = 0;
        v24 = 0;
        do {
            if ((*(uint32_u *)(((char *)(v13)) + ((uint64_t)(v23 >> 5) << 2)) >> (v23 & 0x1f)) & 1) {
                v25 = (struct s_141a44450_35 *)sub_144da1090(v2, v23, local_a0);
                v26 = v21 + (int64_t)v24 * 12;
                *(uint32_u *)(v26 + 4) = v25->f0x1c_32;
                *(uint32_u *)v26 = 0xf791a95f;
                *(uint8_t *)(v26 + 8) = 2;
                *(uint8_t *)(v26 + 9) = (uint8_t)(v25->f0x40_32 >> 14) & 0x1f;
                v24 = v24 + 1;
            }
            v27 = v23 + 1;
            v23 = v27;
        } while ((int32_t)v23 < v15);
    }
    v28 = v22->f0x90_32;
    for (;;) {
        if ((v28 & 0x1ff0000) == 0) {
            v29 = atomic_cas32((uint64_t)&v22->f0x90_32, v28, v28 + 1);
            v30 = v28 == v29;
            if (v28 == v29) {
                ((struct class_146727740 *)((struct class_146727740 *)local_a0))->ctor_2(*(uint32_u *)&local_a0[92], ((void *)(v21)), 0);
                sub_14025ef10(((struct s_14019ab30_0 *)(*(uint64_u *)&local_a0[72])), ((struct class_14667a880 *)(local_a0)), ((struct s_14019ab30_1 *)(*(uint64_u *)&local_a0[80])), 1);
                sub_140323580(((struct s_14002cd70_36 *)(((char *)((void *)v22)) + 144)));
                break;
            }
            v28 = v30 ? (uint64_t)v28 : (uint64_t)v29;
        } else {
            v31 = v28;
            v32 = atomic_cas32((uint64_t)&v22->f0x90_32, v28, v28 + 256);
            v33 = v28 == v32;
            if (v28 != v32) {
                v28 = v33 ? v31 : (uint64_t)v32;
                continue;
            }
            v34 = ((uint32_t)v22->f0x98_64 >> 7) & 0xffffff;
            v35 = v22->f0x98_64;
            v36 = v34;
            while (v36 != 0) {
                if (v35 < 4294967296) {
                    pause();
                    v35 = v22->f0x98_64;
                } else {
                    v37 = atomic_cas64((uint64_t)&v22->f0x98_64, (uint64_t)v35, (uint64_t)(v35 + -4294967296));
                    v38 = v35 == v37;
                    v39 = v38 ? v35 : v37;
                    if (v35 == v39) goto L_b32;
                    v35 = v39;
                }
                v36 = v36 - 1;
            }
            v40 = v22->f0x98_64;
            do {
                *(uint64_u *)local_a0 = v40;
                for (; v40 <= 4294967295; v40 = *(uint64_u *)local_a0) {
                    if ((uint8_t)sub_140006180(((char *)((void *)v22)) + 152, 1, local_a0) != 0) goto L_b32;
                }
                v41 = atomic_cas64((uint64_t)&v22->f0x98_64, (uint64_t)v40, (uint64_t)(v40 + -4294967296));
                v42 = v40 == v41;
                v40 = v42 ? v40 : v41;
            } while (*(uint64_u *)local_a0 != (uint64_t)v40);
        L_b32:
            v28 = v31;
        }
    }
    return;
}
