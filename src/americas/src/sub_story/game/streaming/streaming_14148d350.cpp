#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14148d350.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_1400053d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140005420.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_1400637d0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/audio/audio_140073ea0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_14023cba0.h"
#include "americas/src/sub_story/game/streaming/streaming_1404454e0.h"
#include "americas/src/sub_story/game/renderer/renderer_140646e60.h"
#include "americas/src/sub_story/game/system/system_140b21970.h"
#include "americas/src/sub_story/game/task/ai_140b8d6d0.h"
#include "americas/src/sub_story/game/task/ai_1412fcd10.h"
#include "americas/src/sub_story/game/streaming/streaming_144c99480.h"
#include "americas/src/sub_story/game/task/ai_144eae470.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_1450c0890.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/system/system_145227760.h"
#include "americas/src/sub_story/game/control/control_1453587f0.h"
#include "americas/src/sub_story/game/physics/physics_1457629c0.h"
#include "americas/src/sub_story/game/stats/stats_145763120.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bac0.h"
#include "americas/src/sub_story/game/renderer/renderer_145ed5350.h"

int32_t class_1466ff1b0::vf2(struct class_1463cd830 *a2, struct class_146707380 *a3)
{
    struct class_1463cf220 *v1;
    uint64_t v2;
    struct s_14148d350_32 *v3;
    struct s_14148d350_33 *v4;
    struct class_14668da30 *v5;
    uint32_t v6, v7, v9, v10, v11, v13, v14, v15, v17, v18;
    struct s_14148d350_36 *v8;
    struct s_14148d350_37 *v12;
    struct s_14148d350_35 *v16;
    float v19;
    uint128_t v20, v21;
    uint8_t local_60[8];

    v1 = (struct class_1463cf220 *)this->f0xc8_64;
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = (uint32_t)(((uint8_t (*)(FD_ANYARGS))v1->vt->vf6__purecall)(v1)   ^ 1) << 1;
    } else {
        v2 = sub_14148d6e0(((struct s_140069d60_32 *)(a3)));
        if ((uint32_t)v2 != 0) {
            return v2;
        }
        sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a3)) + 80)), local_60);
        v3 = ((struct s_14148d350_32 *)(*(ptr_u *)local_60));
        v4 = (struct s_14148d350_33 *)sub_144eae890(v3->f0x110_32);
        if ((uint8_t)sub_14148d780(this) == 0) {
            v5 = (struct class_14668da30 *)this->f0x18_64;
            if ((uint8_t)sub_14148d6d0(v5->f0x14_32) == 0) goto L_b4;
        }
        if (this->f0xc2_8 == 0) {
            sub_144c9b500(((struct class_1465a8b10 *)(*(uint64_u *)&g_14ab56e30)), local_60, v4);
            this->f0x110_32 = *(uint32_u *)local_60;
            this->f0xc2_8 = 1;
        }
        if (__builtin_expect(!!((uint8_t)sub_1404454e0(v4->f0x9c_32) == 0), 1)) {
            return 2;
        }
        v5 = (struct class_14668da30 *)this->f0x18_64;
    L_b4:
        if (this->f0xc3_8 == 0 && (v5->f0x14_8 & 1) == 0) {
            v6 = v5->f0x4c_32;
            if (v6 != 0 && (v6 == 2 || v5->f0x5c_32 != 0)) {
                sub_145763120(this, ((struct s_14148cb80_34 *)(a2)), a3, ((struct s_14065de60_0 *)(v3)), ((uint64_t)(v4)));
            }
        }
        if (__builtin_expect(!!(v5->f0x20_8 != 1), 0)) {
            if (__builtin_expect(!!(v5->f0x40_32 != 0), 0)) {
                v2 = sub_144c9b580(this, ((struct class_1463cda20 *)(a3->f0x48_64)));
                if (__builtin_expect(!!((uint32_t)v2 != 0), 0)) {
                    if ((uint32_t)v2 != 5) goto L_b7;
                    return v2;
                }
                sub_1457629c0(this, a3, a2);
                if (this->f0x30_32 == 0) {
                    v7 = this->f0x84_32;
                    if (v7 == 0x1ffff) {
                        return 5;
                    }
                    v8 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                    v9 = *(uint32_u *)(v8->f0x28_64 + ((uint64_t)(v7 & 0x1ffff) << 2));
                    if ((v7 ^ v9) > 0x1ffff) {
                        return 5;
                    }
                    v10 = v8->f0x30_32;
                    if ((v9 & v10) != v10) {
                        return 5;
                    }
                    if (v8->f0x0_64 == 0) {
                        return 5;
                    }
                }
            } else {
                sub_1457629c0(this, a3, a2);
                if (this->f0x30_32 == 0) {
                    v11 = this->f0x84_32;
                    if (v11 == 0x1ffff) goto L_b20;
                    v12 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
                    v13 = *(uint32_u *)(v12->f0x28_64 + ((uint64_t)(v11 & 0x1ffff) << 2));
                    if ((v11 ^ v13) > 0x1ffff) goto L_b20;
                    v14 = v12->f0x30_32;
                    if ((v13 & v14) != v14) goto L_b20;
                    if (v12->f0x0_64 == 0) goto L_b20;
                }
            }
        } else {
            if ((v3->f0x6c_8 & 1) == 0) {
                v2 = 1;
                goto L_b7;
            }
            sub_1457629c0(this, a3, a2);
            if (__builtin_expect(!!(this->f0x30_32 == 0), 0)) {
                v15 = this->f0x84_32;
                if (__builtin_expect(!!(v15 != 0x1ffff), 0)) {
                    v16 = ((struct s_14148d350_35 *)(*(ptr_u *)&g_14ab7f648));
                    v17 = *(uint32_u *)(v16->f0x28_64 + ((uint64_t)(v15 & 0x1ffff) << 2));
                    if ((v15 ^ v17) <= 0x1ffff) {
                        v18 = v16->f0x30_32;
                        if ((v17 & v18) == v18) {
                            if (v16->f0x0_64 != 0) goto L_b19;
                        }
                    }
                }
                sub_145100c20(((struct class_1463cda20 *)(a3->f0x48_64)), local_60);
                v19 = (float)*(double_u *)(*(uint64_u *)local_60 + 40);
                ((uint64_t (*)(FD_ANYARGS))sub_145100b00)(a3,   &v20);
                ((void (*)(FD_ANYARGS))sub_140646f60)(a2,   &v21);
                v2 = !(as_f32((uint32_t)v21) >= v19 + -0.5f + as_f32((uint32_t)v20));
                goto L_b7;
            }
        }
    L_b19:
        sub_14148d8a0(this, a3, ((uint64_t)(sub_1450fb340(v3->f0x110_32))));
    L_b20:
        if (this->f0xc8_64 == 0) {
            return 5;
        }
        v2 = 2;
    L_b7:
        if (this->f0xc3_8 == 1) {
            if (__builtin_expect(!!(this->f0xc5_8 != 0), 0)) {
                v2 = 5;
            } else {
                v2 = this->f0xc4_8 == 0 ? 2 : (uint32_t)v2;
            }
        }
    }
    return v2;
}

int32_t sub_14148d6d0(uint32_t a1)
{
    return (a1 & 0x40) >> 6;
}

int32_t sub_14148d6e0(struct s_14023f610_1 *a1)
{
    struct s_14023f610_0 *v1;
    uint64_t local_18;

    sub_145227d00(((struct s_1403805c0_0 *)(((char *)((void *)a1)) + 80)), &local_18);
    v1 = (struct s_14023f610_0 *)local_18;
    if (v1 == NULL) {
        return 5;
    }
    return sub_14023f610(v1, a1, 0);
}

int32_t class_1463cf220::vf6()
{
    uint32_t v1;

    v1 = this->f0x20_32;
    if ((uint8_t)sub_14148d750(v1) == 0) {
        return 0;
    }
    return sub_140b90c30(v1);
}

int8_t sub_14148d750(uint32_t a1)
{
    return sub_14148d760(a1);
}

int8_t sub_14148d760(uint32_t a1)
{
    bool v1;

    v1 = sub_1450c0890(a1) != 0;
    return v1;
}

int8_t sub_14148d780(struct class_1466ff1b0 *a1)
{
    struct s_14148d780_32 *rax;
    uint32_t v1, v2, v3, v4, v5, v6;
    struct class_14668da30 *v7;
    uint8_t v8;

    v1 = a1->f0xb0_32;
    if (__builtin_expect(!!(v1 != 0x1ffff), 0)) {
        rax = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v2 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)(v1 & 0x1ffff) << 2));
        if (__builtin_expect(!!((v1 ^ v2) <= 0x1ffff && (v3 = rax->f0x30_32, (v2 & v3) == v3) && rax->f0x0_64 != 0), 0)) {
            return 0;
        }
    }
    v4 = a1->f0x84_32;
    if (__builtin_expect(!!(v4 != 0x1ffff), 0)) {
        rax = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14ab7f648));
        v5 = *(uint32_u *)(rax->f0x28_64 + ((uint64_t)(v4 & 0x1ffff) << 2));
        if ((v4 ^ v5) <= 0x1ffff && (v6 = rax->f0x30_32, (v5 & v6) == v6) && rax->f0x0_64 != 0) {
            return 0;
        }
    }
    v7 = (struct class_14668da30 *)a1->f0x18_64;
    if (v7->f0x40_32 != 0) {
        return 0;
    }
    v8 = 1;
    if (v7->f0x80_64 != 0 || v7->f0x88_32 != 0 || v7->f0x8c_32 != 0 || v7->f0x90_32 != 0 || v7->f0x94_32 != 0 || v7->f0x98_32 != 0 || v7->f0x9c_32 != 0 || v7->f0xa0_32 != 0) {
        return v8;
    }
    return v7->f0xa4_32 != 0;
}

void sub_14148d8a0(struct class_1466ff1b0 *a1, struct s_14148d8a0_1 *a2, uint64_t a3)
{
    struct class_14668da30 *v1;
    struct class_14670d500 *v2;
    struct class_1463cf220 *v3, *v7, *v9;
    void *v4, *v5;
    struct s_1453588a0_0 *v6;
    uint64_t v8;
    uint64_t local_48;
    uint64_t local_40;
    uint64_t local_38;

    if (__builtin_expect(!!(a1->f0xc8_64 != 0), 1)) {
        return;
    }
    v1 = (struct class_14668da30 *)a1->f0x18_64;
    v2 = (struct class_14670d500 *)sub_144f97130(24);
    ((struct class_14670d500 *)(v2))->ctor();
    v2->f0x8_32 = a1->f0x30_32;
    v2->f0xc_32 = v1->f0x14_32;
    v2->f0x10_32 = a1->f0x34_32;
    v3 = (struct class_1463cf220 *)sub_144f97130(80);
    if (v3 != NULL) {
        v4 = (void *)a1->f0xa0_64;
        local_48 = (uint64_t)v4;
        if (v4 != NULL) {
            VCALL(v4, 1)(v4);
        }
        ((struct class_1463cf220 *)(v3))->ctor(v2, 2, ((struct s_1441adc40_0 *)(((char *)((void *)a1)) + 136)), ((uint64_t)(&local_48)));
    }
    a1->f0xc8_64 = (uint64_t)v3;
    v5 = (void *)a1->f0xa0_64;
    if (v5 != NULL) {
        VCALL(v5, 2)(v5);
        a1->f0xa0_64 = 0;
        v3 = (struct class_1463cf220 *)a1->f0xc8_64;
    }
    sub_145ed5350(v3);
    v7 = (struct class_1463cf220 *)a1->f0xc8_64;
    v6 = (struct s_1453588a0_0 *)a2->f0x48_64;
    sub_1453588a0(v6, &local_38);
    if (local_38 == 0) {
        v8 = 0;
    } else {
        sub_1453588a0(v6, &local_40);
        v8 = *(uint32_u *)(local_40 + 96);
    }
    v7->vt->vf10(v7, v8);
    v9 = (struct class_1463cf220 *)a1->f0xc8_64;
    v9->f0x48_32 = v1->f0xa8_32;
    v9->vt->vf2__purecall(v9, a3, 0xff387e65, 1, 0);
    return;
}
