#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_141d4ac70.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/network/network_140004810.h"
#include "americas/src/sub_story/game/audio/audio_1400554e0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/scene/scene_140151c40.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_14041e7b0.h"
#include "americas/src/sub_story/game/renderer/renderer_1406feaa0.h"
#include "americas/src/sub_story/game/animation/animation_1407cc710.h"
#include "americas/src/sub_story/game/renderer/renderer_140b59e40.h"
#include "americas/src/sub_story/game/renderer/renderer_1411bc610.h"
#include "americas/src/sub_story/game/audio/audio_1411bf2e0.h"
#include "americas/src/sub_story/game/renderer/renderer_141819250.h"
#include "americas/src/sub_story/game/system/system_1419f4df0.h"
#include "americas/src/sub_story/game/renderer/renderer_141dc6c00.h"
#include "americas/src/sub_story/game/network/network_144036e60.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445d5830.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/frontend/frontend_14503d800.h"
#include "americas/src/sub_story/game/peds/peds_1451a2fa0.h"
#include "americas/src/sub_story/game/frontend/frontend_1458dbad0.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12b60.h"
#include "americas/src/sub_story/game/renderer/renderer_145b12bb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145bb91b0.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc28d0.h"

int8_t class_146568df0::vf7(struct s_141d4ac70_1 *a2)
{
    uint64_t v1, v5, v6, v8, v9, v20;
    struct class_14658db60 *v2, *v4, *v7, *v10;
    struct class_14663bde0 *v3;
    struct s_14503e5b0_0 *v11;
    struct class_14663bde0 *v12;
    struct s_141d4ac70_32 *v13, *v14, *v15, *v17;
    void *v16;
    uint8_t v18, v22;
    struct class_14658db60 *v19;
    uint32_t v21;
    uint8_t local_138[12];
    uint8_t local_128[12];
    uint8_t local_118[104];
    uint8_t local_a8[104];

    v1 = a2->f0x38_64;
    this->f0x9bb0_64 = v1;
    this->f0x9f08_64 = v1;
    v2 = (struct class_14658db60 *)a2->f0x18_64;
    if (v2 == NULL) {
        *(ptr_u *)&local_118[80] = (void *)sub_140004810;
        *(ptr_u *)&local_118[88] = (void *)sub_140004380;
        *(ptr_u *)&local_118[96] = (void *)sub_140004380;
        *(uint32_u *)local_138 = 72;
        *(ptr_u *)&local_a8[80] = (void *)sub_1407cc710;
        *(ptr_u *)&local_a8[88] = (void *)sub_140004380;
        *(ptr_u *)&local_a8[96] = (void *)sub_140004380;
        v3 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        v4 = (struct class_14658db60 *)v3->vt->vf14__purecall(v3, this, 624, local_138);
        v5 = this->f0x40_64;
        v6 = a2->f0x10_64;
        *(ptr_u *)local_138 = local_a8;
        *(ptr_u *)local_128 = local_118;
        *(uint32_u *)&local_138[8] = 1;
        *(uint32_u *)&local_128[8] = 1;
        ((struct class_14658db60 *)(v4))->ctor(((struct s_140004ce0_1 *)(local_128)), ((struct s_140004ce0_1 *)(local_138)), v6, v5);
        v7 = (struct class_14658db60 *)this->f0x9e90_64;
        if (v7 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v7)));
        }
        this->f0x9e90_64 = (uint64_t)v4;
        v8 = *(uint64_u *)&local_a8[96];
        if (v8 != 0) {
            ((fn_t)v8)(local_a8);
        }
        v9 = *(uint64_u *)&local_118[96];
        if (v9 != 0) {
            ((fn_t)v9)(local_118);
        }
        v2 = (struct class_14658db60 *)this->f0x9e90_64;
    } else {
        sub_14503e5b0(((struct class_146568df0 *)(v2)));
        v10 = (struct class_14658db60 *)this->f0x9e90_64;
        if (v10 != NULL) {
            sub_14503e5c0(((struct class_146568df0 *)(v10)));
        }
        this->f0x9e90_64 = (uint64_t)v2;
    }
    sub_145b12b60(v2, a2->f0x40_8);
    v11 = (struct s_14503e5b0_0 *)a2->f0x20_64;
    if (v11 == NULL) {
        v12 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        *(uint32_u *)local_118 = 72;
        v13 = (struct s_141d4ac70_32 *)v12->vt->vf14__purecall(v12, this, 176, local_118);
        ((struct class_146630d80 *)((struct class_146630d80 *)v13))->ctor(1);
        VCALL(v13, 8)(v13, 1, 1);
        sub_14503e5b0(v13);
        v14 = (struct s_141d4ac70_32 *)this->f0x260_64;
        if (v14 != NULL) {
            sub_14503e5c0(v14);
        }
        this->f0x260_64 = (uint64_t)v13;
        sub_14503e5c0(v13);
    } else {
        sub_14503e5b0(v11);
        v15 = (struct s_141d4ac70_32 *)this->f0x260_64;
        if (v15 != NULL) {
            sub_14503e5c0(v15);
        }
        this->f0x260_64 = a2->f0x20_64;
    }
    if ((uint8_t)((struct class_14658da40 *)((struct class_14658da40 *)((uint64_t)this + 0x9de0)))->vf1(this) != 0) {
        if ((uint8_t)sub_141d4b500(this) != 0) {
            if ((uint8_t)sub_141d4b2b0(this) != 0) {
                if ((uint8_t)sub_145b12e60(this) != 0) {
                    v16 = ((char *)((void *)this)) + 4560;
                    if ((uint8_t)sub_145b12da0(((struct class_14656b7d0 *)(v16)), this, a2->f0x8_32) != 0) {
                        if ((uint8_t)sub_145b12bf0(((struct class_14656a460 *)(((char *)((void *)this)) + 0x9bb8)), this->f0x9bb0_64, v16) != 0) {
                            v17 = (struct s_141d4ac70_32 *)this->f0x260_64;
                            if (((uint8_t (*)(FD_ANYARGS))VCALL(v17, 1))(v17, this->f0x9e90_64)   != 0) {
                                this->vt->vf70__purecall(this, 5, &g_149e303d8, ((char *)((void *)this)) + 0x9b70, ((char *)((void *)this)) + 0x9b78, ((char *)((void *)this)) + 0x9b80, 0);
                                this->vt->vf70__purecall(this, 2, &g_149e303d8, ((char *)((void *)this)) + 0x9b88, ((char *)((void *)this)) + 0x9b90, ((char *)((void *)this)) + 0x9b98, 0);
                                if ((uint8_t)((struct class_1466315c0 *)((struct class_1466315c0 *)this))->vf7(a2) == 0) {
                                    v18 = 0;
                                    goto L_b15;
                                }
                                v19 = (struct class_14658db60 *)this->vt->vf37__purecall(this);
                                *(uint64_u *)local_118 = 0;
                                this->f0x9ba0_64 = ((uint64_t)(sub_141d4b050(v19, 0x8fdfdeca, local_118, 0)));
                                v18 = 1;
                                goto L_b15;
                            }
                        }
                    }
                }
            }
        }
    }
    this->f0x5c_32 = this->f0x5c_32 | 1;
    this->vt->vf8(this);
    v18 = 0;
L_b15:
    v20 = 1;
    for (;;) {
        v21 = *(uint32_u *)*(uint64_u *)(g_1465691b0 + (v20 << 3));
        if (v21 == 0x1800000) break;
        if (v20 < 581) {
            v20 = v20 + 1;
        } else {
            break;
        }
    }
    if (v21 != 0x1800000) {
        this->f0x5a_8 = this->f0x5a_8 | 0x80;
    }
    v22 = (uint8_t)sub_141d4b3c0(this) & v18;
    return v22;
}

void *sub_141d4b050(struct s_141d4b050_0 *a1, uint32_t a2, void *a3, uint32_t a4)
{
    void *v1;
    struct class_14663bde0 *v2;
    struct class_14658da80 *v3;
    uint32_t local_24;

    if (a2 == 0) {
        v1 = NULL;
    } else {
        v2 = ((struct class_14663bde0 *)(*(ptr_u *)&g_14abcc310));
        local_24 = 72;
        v3 = (struct class_14658da80 *)v2->vt->vf14__purecall(v2, a1, 160, &local_24);
        if (v3 != NULL) {
            ((struct class_14658da80 *)(v3))->ctor_3(((struct class_146568df0 *)(a1->f0x78_64)), a2, a3, a4);
        }
        v1 = (void *)sub_1401856d0(a1, v3, 0);
    }
    return v1;
}

int8_t sub_141d4b0d0(struct s_141d4b0d0_0 *a1)
{
    uint64_t v1, v2, v4;
    uint32_t v3;
    uint8_t local_6f0[37];
    uint8_t local_6c8[68];
    uint8_t local_684[1660];

    v1 = 0;
    v2 = (uint64_t)local_684;
    do {
        v3 = (uint32_t)(uint8_t)v1 * 0x1010101;
        *(uint32_u *)(v2 - 60) = v3;
        *(uint32_u *)(v2 - 48) = v3;
        *(uint32_u *)(v2 - 36) = v3;
        *(uint32_u *)(v2 - 24) = v3;
        *(uint32_u *)(v2 - 12) = v3;
        *(uint32_u *)v2 = v3;
        *(uint64_u *)(v2 - 68) = 0x3f80000000000000;
        *(uint64_u *)(v2 - 56) = 0;
        *(uint64_u *)(v2 - 44) = 0x3f800000;
        *(uint64_u *)(v2 - 32) = 0x3f80000000000000;
        *(uint64_u *)(v2 - 20) = 0x3f800000;
        *(uint64_u *)(v2 - 8) = 0x3f8000003f800000;
        v1 = v1 + 1;
        v2 = v2 + 72;
    } while (v1 != 24);
    *(ptr_u *)local_6f0 = local_6c8;
    *(uint64_u *)&local_6f0[8] = 1728;
    *(uint128_u *)&local_6f0[16] = 0;
    *(uint64_u *)&local_6f0[29] = 0;
    v4 = ((uint64_t)(sub_1411bf2e0(144, 12, 0, ((uint64_t)(local_6f0)), 1, 0)));
    a1->f0x220_64 = v4;
    return v4 != 0;
}

int32_t sub_141d4b1b0(struct s_141d4b1b0_0 *a1, uint64_t a2)
{
    uint64_t v1;
    struct s_141d4b1b0_32 *v2;
    uint32_t v3;

    v1 = ((a2 * 5 + a2 * 10) / 20 + 4095) & 0xfffffffffffff000;
    v2 = (struct s_141d4b1b0_32 *)sub_145bb91b0(v1, 1, 0, ((void *)(a1->f0x10_64)), ((uint64_t)(((char *)((void *)a1)) + 344)), 0);
    if (v2 != NULL) {
        if (sub_1458dbad0(a2 - v1, 1, 0, ((void *)(a1->f0x10_64)), ((uint64_t)(((char *)((void *)a1)) + 416)), 0) != 0) {
            v3 = 1;
        } else {
            sub_1445d5830(((struct s_140706c40_0 *)(((char *)((void *)a1)) + 376)), v2->f0x50_64 << 24, (v2->f0x20_64 + 15) >> 4);
            a1->f0x198_64 = a1->f0x198_64 - v2->f0x20_64;
            *(uint64_u *)(a1->f0x160_64 + (v2->f0x50_64 << 3)) = 0;
            VCALL(v2, 0)(v2, 1);
            v3 = 0;
        }
    } else {
        v3 = 0;
    }
    return v3;
}

int8_t sub_141d4b2b0(struct class_146568df0 *a1)
{
    uint64_t rax;
    uint64_t v1, v3, v7;
    void *v2;
    uint8_t v4, v5, v6;
    uint128_t v8, v9;
    uint16_t v10;
    uint32_t local_5c;
    uint8_t local_58[24];

    local_5c = (rax & 0xffffffffffffff00) | 1;
    v1 = 0;
    v2 = (void *)&g_14663193c;
    do {
        v3 = (uint64_t)a1 + (v1 << 1) + 0x9f64;
        *(uint16_u *)v3 = 511;
        *(uint64_u *)&local_58[14] = 0;
        *(uint16_u *)&local_58[22] = 257;
        v4 = *(uint8_t *)(g_14656a413 + *(int32_u *)v2);
        *(uint8_t *)&local_58[3] = *(uint32_u *)(((char *)(v2)) - 20) != 0;
        v5 = *(uint32_u *)(((char *)(v2)) - 28) != 0;
        v6 = *(uint32_u *)(((char *)(v2)) - 24) != 0;
        *(uint8_t *)&local_58[1] = v6;
        v7 = *(int32_u *)(((char *)(v2)) - 12);
        *(uint8_t *)local_58 = v6 | v5;
        v8 = insert128(insert128((uint128_t)v4, 1, 8, 8), *(uint8_t *)(g_14656a413 + *(int32_u *)(((char *)(v2)) - 4)), 16, 8);
        *(uint8_t *)&local_58[2] = *(uint8_t *)(g_14656a40a + v7);
        v9 = (uint32_t)insert128(v8, *(uint8_t *)(g_14656a40a + *(int32_u *)(((char *)(v2)) - 8)), 24, 8);
        *(uint64_u *)&local_58[6] = v_shuffle32x4(v9, v9, 0, 0, 0, 0);
        *(uint16_u *)&local_58[4] = 0xffff;
        v10 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_1411bc610)(local_58, v4);
        *(uint16_u *)v3 = v10;
        if (v10 == 511) {
            local_5c = 0;
        }
        v1 = v1 + 1;
        v2 = ((char *)(v2)) + 36;
    } while (v1 != 10);
    return (uint8_t)local_5c & 1;
}

int32_t sub_141d4b3c0(struct class_146568df0 *a1)
{
    struct s_141d4b3c0_32 *rbx;
    struct s_141d4b3c0_32 *v1;
    uint32_t v2;
    uint64_t v3, v4, v5, v7, v8, v9, v11;
    uint8_t v6, v10;
    uint8_t local_5b[9];
    uint8_t local_52[9];
    uint8_t local_49[9];

    v1 = (struct s_141d4b3c0_32 *)sub_144d9c140(1, 4);
    if (v1 == NULL) {
        __trap("bp");
    }
    v1->f0x0_32 = 0x18411c57;
    v2 = (uint32_t)*(uint8_t *)&g_14a9438dc - 24;
    if (v2 > 63 || !(((uint64_t)0x8000020000000011 >> ((uint64_t)v2 & 0x3f)) & 1)) {
        rbx = (struct s_141d4b3c0_32 *)sub_144d9c140(1, 6);
        rbx->f0x0_32 = v1->f0x0_32;
        sub_144d9c130(((uint64_t)(v1)));
        rbx->f0x4_8 = *(uint8_t *)&g_14a9438dc;
        v1 = rbx;
        v3 = 5;
    } else {
        v3 = 4;
    }
    v4 = 0;
    v5 = ((uint64_t)rbx & 0xffffffffffffff00) | 1;
    for (;;) {
        v6 = *(uint8_t *)(((char *)((void *)v1)) + v4);
        v7 = (__clobbered_r8 & 0xffffffffffffff00) | 1;
        *(uint8_t *)local_52 = v6;
        *(uint64_u *)&local_52[1] = 0;
        v8 = sub_140b59e40(a1, ((struct s_140b59e40_1 *)(local_52)), v7);
        *(uint8_t *)local_5b = v6;
        *(uint32_u *)&local_5b[1] = 0;
        *(uint32_u *)&local_5b[4] = 0;
        *(uint8_t *)&local_5b[8] = 20;
        v9 = sub_140b59e40(a1, ((struct s_140b59e40_1 *)(local_5b)), v7);
        v4 = v4 + 1;
        v10 = (uint8_t)v5 & ((uint8_t)v9 & (uint8_t)v8);
        if (v3 != v4) {
            v5 = (v5 & 0xffffffffffffff00) | v10;
        } else {
            break;
        }
    }
    *(uint8_t *)local_49 = 29;
    *(uint64_u *)&local_49[1] = 0x1c1c1c1c;
    v11 = sub_140b59e40(a1, ((struct s_140b59e40_1 *)(local_49)), 0);
    sub_144d9c130(((uint64_t)(v1)));
    return (v5 & 0xffffffffffffff00) | (v10 & (uint8_t)v11);
}

int8_t sub_141d4b500(struct class_146568df0 *a1)
{
    uint64_t rax;
    uint64_t v1, v2, v3, v4, v6, v9;
    bool v5;
    int32_t v7;
    uint8_t v8, v10;
    uint16_t v11;
    uint32_t local_88;
    uint8_t local_84[68];

    local_88 = (rax & 0xffffffffffffff00) | 1;
    v1 = 0;
    v2 = 0;
    do {
        v3 = (uint64_t)a1 + (v1 << 1) + 0x9f12;
        *(uint16_u *)v3 = 511;
        *(uint32_u *)local_84 = 0;
        v4 = v1 / 20 * 480;
        *(v256_u *)&local_84[12] = v256(0xf01010201010200, 0xf01010201010200, 0xf01010201010200, 0xf01010201010200);
        *(uint64_u *)&local_84[44] = 0xf01010201010200;
        *(uint64_u *)&local_84[52] = 0xf01010201010200;
        *(uint64_u *)&local_84[60] = 0xf01010201010200;
        v5 = v1 != 40;
        *(uint8_t *)&local_84[4] = v5;
        *(uint8_t *)&local_84[11] = v5 ? (uint32_t)15 : 0;
        v6 = a1->f0x11c0_64 + (v2 - v4);
        *(uint8_t *)&local_84[7] = *(uint8_t *)(g_14656a400 + *(int32_u *)v6);
        v7 = *(uint32_u *)(v6 + 4);
        v8 = *(uint8_t *)(g_14656a404 + v7);
        *(uint8_t *)&local_84[6] = *(uint8_t *)(g_14656a404 + *(int32_u *)(v6 + 8));
        *(uint8_t *)&local_84[10] = *(uint8_t *)(g_14656a400 + *(int32_u *)(v6 + 12));
        v9 = *(int32_u *)(v6 + 16);
        v10 = *(uint8_t *)(g_14656a404 + v9);
        *(uint8_t *)&local_84[8] = v10;
        *(uint8_t *)&local_84[9] = *(uint8_t *)(g_14656a404 + *(int32_u *)(v6 + 20));
        *(uint8_t *)&local_84[5] = v1 < 20 ? (uint32_t)v8 : (v7 == 2 ? 2 : (uint32_t)v8);
        v11 = (uint16_t)((int32_t (*)(FD_ANYARGS))sub_141819250)(local_84, v8, __noarg, (v9 & 0xffffffffffffff00) | v10);
        *(uint16_u *)v3 = v11;
        if (v11 == 511) {
            local_88 = 0;
        }
        v1 = v1 + 1;
        v2 = v2 + 24;
    } while (v5);
    return (uint8_t)local_88 & 1;
}
