#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_140fd7a30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/peds/peds_14004c030.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/scene/scene_14006d200.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/task/ai_14014ca70.h"
#include "americas/src/sub_story/game/task/ai_14014d520.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1405ec360.h"
#include "americas/src/sub_story/game/script/script_14080e0b0.h"
#include "americas/src/sub_story/game/scene/scene_14094f5e0.h"
#include "americas/src/sub_story/game/audio/audio_140adea70.h"
#include "americas/src/sub_story/game/renderer/renderer_140c8c650.h"
#include "americas/src/sub_story/game/frontend/frontend_14120ab50.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_142094b60.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/streaming/streaming_144e98dd0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ed86f0.h"
#include "americas/src/sub_story/game/task/ai_14501c6b0.h"
#include "americas/src/sub_story/game/animation/animation_14521f360.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

uint64_t sub_140fd7a30(void *a1, uint64_t a2, uint32_t a3, struct class_146545150 *a4)
{
    struct s_140fd7a30_32 *v1;
    uint64_t v2, v3, v4, v5, v8;
    bool v6;
    uint32_t v7;
    void *v9;
    struct s_140fd7a30_33 *v10;

    if ((a3 & 0x3e0000) == 0x40000 && *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 35) << 1)) != 0xffff) {
        if (*(uint64_u *)(*(uint64_u *)&g_14abbe000 + 560) != 0) {
            a4 = NULL;
            return (uint64_t)a4;
        }
    }
    if (a4 == NULL) {
        v1 = ((struct class_146628a10 *)(*(ptr_u *)&g_1499ab318));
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
                a4 = ((struct class_146545150 *)(((char *)(v9)) + v1->f0x8_32 * (uint32_t)v2));
                if (v1->f0x18_64 != 0) {
                    sub_14004c030(v1, a4);
                }
                ((struct class_146545150 *)(a4))->ctor();
                goto L_b10;
            }
            v2 = v6 ? v2 : v5;
        }
        __trap("bp");
    }
L_b10:
    v10 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab318));
    *(uint16_u *)(*(uint64_u *)&g_14abbdff0 + ((uint64_t)((a3 & 0x1ffff) * *(uint32_u *)&g_14abbdfe4 + 35) << 1)) = ((uint64_t)a4 - v10->f0x0_64) / v10->f0x8_32;
    VCALL(a1, 4)(a1, a2, a4);
    return (uint64_t)a4;
}

uint64_t sub_140fd7b60(struct s_140fd7b60_0 *a1, uint64_t a2, struct s_140fd7b60_2 *a3)
{
    uint64_t v1, v4;
    uint32_t v2;
    void *v3;

    a3->f0x8_64 = a2;
    v1 = ((struct class_146545150 *)((struct class_146545150 *)a3))->vf1();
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

void sub_140fd7bb0(struct s_140fd7bb0_0 *a1, uint64_t a2)
{
    struct s_140fd7bb0_33 *v1;
    struct s_144e98dd0_0 *v2;
    struct s_140fd7bb0_34 *v3;
    uint32_t v4;

    if ((int32_t)a1->f0x4_32 >= 212) {
        v1 = ((struct s_14004cba0_33 *)(*(ptr_u *)(a1->f0x8_64 + 1688)));
        if (v1 != NULL) {
            v2 = (struct s_144e98dd0_0 *)v1->f0x10_64;
            if (v2 != NULL) {
                v3 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab318));
                v4 = (a2 - v3->f0x0_64) / v3->f0x8_32;
                sub_144e98dd0(v2, v4, 1); return;
            }
        }
    }
    return;
}

struct class_146545150 *class_146545150::ctor()
{
    this->f0x8_64 = 0;
    this->vt = ((struct class_146545150_vtbl *)((void *)&g_146545150));
    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    if (*(uint64_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5192) == 0) {
        this->f0x10_32 = 0;
    }
    this->f0x18_64 = 0;
    this->f0x28_64 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 64) = 0;
    this->f0x38_64 = (uint64_t)&g_14637af58;
    this->f0x50_64 = (uint64_t)&g_1492e1ca8;
    *(v256_u *)(((char *)((void *)this)) + 96) = v256(0, 0, 0, 0);
    this->f0x80_32 = 0;
    this->f0x58_64 = (uint64_t)&g_146546338;
    *(uint128_u *)(((char *)((void *)this)) + 136) = 0;
    this->f0x98_32 = 0xffffffff;
    *(uint128_u *)(((char *)((void *)this)) + 160) = 0;
    this->f0xb0_16 = 0xffff;
    *(uint128_u *)(((char *)((void *)this)) + 184) = 0;
    this->f0xc8_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 208) = 0;
    this->f0xe0_8 = 255;
    *(uint128_u *)(((char *)((void *)this)) + 232) = 0;
    this->f0xf8_8 = 0;
    this->f0x100_64 = 0xffffffffffffffff;
    this->f0x108_32 = 0xffffffff;
    this->f0x110_64 = 0;
    this->f0x118_32 = 0x1ffff;
    this->f0x11c_16 = 0;
    this->f0x11e_8 = 0;
    return this;
}

uint64_t class_146545150::vf1()
{
    void *v1, *v2;
    struct s_140fd7d40_32 *v3;
    uint32_t v4, v6, v9, v17, v19, v20;
    uint64_t v5, v12, v18;
    struct s_140fd7d40_33 *v7;
    uint8_t v8, v22, v23;
    uint128_t v10, v11, v13;
    v256_t v14, v15, v16;
    struct s_140fd7d40_34 *v21;
    uint8_t local_1e8[16];
    uint8_t local_1d8[128];
    uint128_t local_158;
    uint128_t local_148;
    uint128_t local_138;
    uint128_t local_128;
    uint128_t local_118;
    uint8_t local_108[16];
    uint128_t local_f8;
    uint128_t local_e8;
    uint8_t local_d8[128];

    v1 = (void *)(this->f0x8_64 & 0xfffffffffffffff0);
    v2 = ((char *)(v1)) + 156;
    v3 = (struct s_140fd7d40_32 *)sub_14501d0a0(*(uint32_u *)v2);
    if (v3 != NULL) {
        if (v3->f0x6c8_8 == 1) {
            if (v3->f0x6c9_8 == 1) {
                v4 = v3->f0x6d0_32;
                if (v4 == -1) {
                    v5 = 0;
                } else {
                    v5 = sub_14080e0b0(v4);
                }
                v6 = v3->f0x6cc_32;
                if ((uint16_t)v6 != 0xffff) {
                    v7 = (struct s_140fd7d40_33 *)sub_14120ab50(v6);
                } else {
                    v7 = NULL;
                }
                v8 = *(uint8_t *)(((char *)(v1)) + 250);
                if (v8 <= 14 && ((uint32_t)0x718d >> ((uint32_t)v8 & 0x1f)) & 1 && (v5 | (uint64_t)v7) != 0) {
                    *(uint64_u *)&local_d8[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_d8[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_d8[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_d8[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_d8[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_d8[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_d8 = 0;
                    sub_14014d520(((struct s_14096bda0_0 *)(local_d8)), ((struct class_1462e6510 *)(v1)), 1);
                    *(uint64_u *)&local_1d8[16] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[24] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[32] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[40] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[48] = 0x3f8000003f800000;
                    *(uint64_u *)&local_1d8[56] = 0x3f8000003f800000;
                    *(uint128_t *)local_1d8 = 0;
                    if (v5 == 0) {
                        if (v7 != NULL) {
                            v9 = v7->f0x0_32;
                            ((void (*)(FD_ANYARGS))sub_14094fdc0)(v9,   &v10);
                            ((struct s_14094fda0_16 * (*)(FD_ANYARGS))sub_14094fda0)(v9,   &v11);
                            sub_140950650(v9, local_1e8);
                            local_e8 = *(uint128_t *)local_1e8;
                            v12 = v7->f0x10_64;
                            v13 = v7->f0xc_32;
                            local_f8 = v_shuffle32x4(v_shuffle32x4(insert128(v13, v12, 64, 64), (uint128_t)v12, 0, 2, 5, 7), v13, 0, 1, 2, 4);
                            sub_14521f360(((struct s_14096bda0_0 *)(local_1d8)), &local_f8, &local_e8, v11, (uint32_t)v10, 0);
                        }
                    } else {
                        v14 = *(v256_u *)(v5 + 1472);
                        v15 = *(v256_u *)(v5 + 1504);
                        v16 = *(v256_u *)(v5 + 1536);
                        *(v256_u *)&local_1d8[96] = *(v256_u *)(v5 + 1568);
                        *(v256_u *)&local_1d8[64] = v16;
                        *(v256_u *)&local_1d8[32] = v15;
                        *(v256_u *)local_1d8 = v14;
                    }
                    local_118 = *(uint128_t *)&local_d8[64];
                    if ((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(local_1d8)), &local_118) == 0) goto L_b24;
                    local_128 = *(uint128_t *)&local_d8[80];
                    if ((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(local_1d8)), &local_128) == 0) goto L_b24;
                    local_138 = *(uint128_t *)&local_d8[96];
                    if ((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(local_1d8)), &local_138) == 0) goto L_b24;
                    local_148 = *(uint128_t *)&local_d8[112];
                    if ((uint8_t)sub_144ed86f0(((struct s_14096bda0_0 *)(local_1d8)), &local_148) == 0) goto L_b24;
                }
                v17 = this->f0x10_32;
                if (((uint8_t)v17 & 0x10) == 0) {
                    this->f0x10_32 = v17 | 0x10;
                    if ((this->f0x28_64 | this->f0x18_64) != 0) {
                        ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 4);
                    }
                }
                local_158 = *(uint128_t *)(((char *)(v1)) + 112);
                sub_144dc3790(&local_158, local_108);
                sub_142094b60(this, local_108);
                goto L_b27;
            }
        L_b24:
            *(uint8_t *)local_1e8 = 0;
            *(uint32_u *)local_1d8 = 0xffffffff;
            v18 = sub_14014ca70(((struct s_1400016d0_33 *)(v1)), local_1e8, local_d8, local_1d8);
            this->f0x100_32 = *(uint32_u *)local_1d8;
            v19 = this->f0x10_32;
            if ((uint8_t)v18 != (uint8_t)((v19 & 0x10) >> 4)) {
                this->f0x10_32 = (v19 & 0xffffffef) | ((uint32_t)(uint8_t)v18 << 4);
                if ((this->f0x28_64 | this->f0x18_64) != 0) {
                    ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 4);
                }
            }
        L_b27:
            if (v3->f0x6ca_8 == 0) {
                sub_140c8c650(this, 1, v3->f0x6d0_32, v3->f0x6cc_32, 0, 1, 0);
            } else {
                v20 = this->f0x10_32;
                if (((uint8_t)v20 & 8) == 0) {
                    this->f0x10_32 = v20 | 8;
                    if ((this->f0x28_64 | this->f0x18_64) != 0) {
                        ((fn_t)this->f0x30_64)(((char *)((void *)this)) + 24, 3);
                    }
                }
            }
        }
    }
    v21 = (struct s_140fd7d40_34 *)sub_144eb3780(*(uint32_u *)v2);
    if (v21 != NULL) {
        if (v21->f0x41_8 != 0) {
            v22 = this->f0xf8_8;
            if ((v22 & 1) != 0) {
                v21 = (struct s_140fd7d40_34 *)(((uint64_t)v21 & 0xffffffffffffff00) | v22);
            } else {
                v23 = v22 | 1;
                this->f0xf8_8 = v23;
                v21 = (struct s_140fd7d40_34 *)(((uint64_t)v21 & 0xffffffffffffff00) | v23);
            }
        }
    }
    return (uint64_t)v21;
}
