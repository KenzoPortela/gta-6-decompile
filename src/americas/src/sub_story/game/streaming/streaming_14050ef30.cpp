#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14050ef30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/scene/scene_140004380.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/audio/audio_140073030.h"
#include "americas/src/sub_story/game/audio/audio_1400f3720.h"
#include "americas/src/sub_story/game/scene/scene_1400fd6e0.h"
#include "americas/src/sub_story/game/audio/audio_140127220.h"
#include "americas/src/sub_story/game/task/ai_14014d5f0.h"
#include "americas/src/sub_story/game/camera/camera_1402e5390.h"
#include "americas/src/sub_story/game/audio/audio_140321c30.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1403534f0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140358c00.h"
#include "americas/src/sub_story/game/script/script_140456d50.h"
#include "americas/src/sub_story/game/vfx/vfx_140521ee0.h"
#include "americas/src/sub_story/game/control/control_1408d04c0.h"
#include "americas/src/sub_story/game/streaming/streaming_1408f6bd0.h"
#include "americas/src/sub_story/game/scene/scene_140989c90.h"
#include "americas/src/sub_story/game/audio/audio_140ad6430.h"
#include "americas/src/sub_story/game/task/ai_140d87a10.h"
#include "americas/src/sub_story/game/script/script_140e12350.h"
#include "americas/src/sub_story/game/scene/scene_140f271a0.h"
#include "americas/src/sub_story/game/task/ai_140fbe5f0.h"
#include "americas/src/sub_story/game/renderer/renderer_141045960.h"
#include "americas/src/sub_story/game/audio/audio_141fbfb80.h"
#include "americas/src/sub_story/game/task/ai_141fc13b0.h"
#include "americas/src/sub_story/game/script/script_142aa4720.h"
#include "americas/src/sub_story/game/peds/peds_144da28f0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/task/ai_144e52860.h"
#include "americas/src/sub_story/game/peds/peds_144e71090.h"
#include "americas/src/sub_story/game/scene/scene_14501fbc0.h"
#include "americas/src/sub_story/game/task/ai_1450e52f0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc3c0.h"
#include "americas/src/sub_story/game/audio/audio_1451dc740.h"
#include "americas/src/sub_story/game/audio/audio_145212d60.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_14050ef30(struct s_14050ef30_0 *a1, uint32_t a2)
{
    uint64_t v1;
    uint8_t local_9;

    v1 = sub_14050f120(((struct s_14050f120_0 *)(a1)), a2);
    a1->f0x4a_8 = (a1->f0x4a_8 & 0xbf) | ((uint8_t)v1 << 6);
    sub_14050efd0(a1);
    sub_14050efc0(a1);
    sub_14050f070(((struct s_14050f070_0 *)(a1)));
    if (__builtin_expect(!!(*(uint32_u *)&g_14abbef44 - a1->f0x90_32 < 2), 0)) {
        if (__builtin_expect(!!(*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0), 0)) {
            sub_1455db994();
        }
        local_9 = 251;
        sub_14050f550(((struct s_140073030_34 *)(a1)), 0, &local_9);
    }
    return;
}

uint64_t sub_14050efc0(void *a1)
{
    return VCALL(a1, 18)(a1);
}

void sub_14050efd0(struct s_14050efd0_0 *a1)
{
    uint32_t v1, v3;
    struct s_14050efd0_32 *v2;
    int32_t v4;
    uint64_t v5;

    v1 = *(uint32_u *)&g_14aa31a7c;
    v2 = (struct s_14050efd0_32 *)sub_1451dc3c0(a1, 0);
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        VCALL(a1, 17)(a1, v2); return;
    }
    if ((uint8_t)sub_140f28cd0(v2->f0x204_32) == 0) {
        VCALL(a1, 17)(a1, v2); return;
    }
    v3 = v1 - a1->f0x80_32;
    v4 = v2->f0x200_32;
    v5 = v2->f0x1c8_64;
    if (v5 != 0) {
        if (((uint8_t (*)(FD_ANYARGS))VCALL(v5, 23))(v5, 0)   != 0) {
            VCALL(a1, 17)(a1, v2); return;
        }
        v5 = __clobbered_rcx;
    }
    if ((uint8_t)sub_1450224c0((v5 & 0xffffffffffffff00) | a1->f0x4a_8) == 0) {
        if (v4 >= (int32_t)a1->f0x7c_32 || v3 >= 0x2710) {
            a1->f0x7c_32 = v4;
            a1->f0x80_32 = v1;
        }
    }
    VCALL(a1, 17)(a1, v2); return;
}

void sub_14050f070(struct s_14050f070_0 *a1)
{
    uint32_t v1;
    uint64_t v2, v4;
    float v3;
    struct s_14050f070_32 *v5;
    uint128_t v6;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
    if (a1->f0x18_16 == 0) {
        v1 = 0xffffffff;
    } else {
        v2 = 0;
        v3 = 0.0f;
        v1 = 0xffffffff;
        do {
            v4 = v2 << 3;
            sub_140e12350(((struct s_1403222f0_0 *)(*(uint64_u *)(a1->f0x10_64 + v4))));
            if ((uint8_t)sub_1451dc740(((struct s_1403222f0_0 *)(*(uint64_u *)(a1->f0x10_64 + v4))), 1) == 0) goto continue_b5;
            v5 = ((struct s_14014e5e0_33 *)(*(ptr_u *)(a1->f0x10_64 + v4)));
            if (v5->f0x1f4_32 - 1 <= 1) {
                ((void (*)(FD_ANYARGS))sub_141fbfb80)(v5,   &v6);
                v1 = as_f32((uint32_t)v6) > v3 ? (uint32_t)v2 : v1;
                v3 = f32_max_x86(as_f32((uint32_t)v6), v3);
            }
        continue_b5:
            v2 = v2 + 1;
        } while (v2 < a1->f0x18_16);
    }
    a1->f0x9c_32 = v1;
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
}

int8_t sub_14050f120(struct s_14050f120_0 *a1, uint64_t a2)
{
    struct s_145213ad0_0 *v1;
    struct s_14050f120_32 *v2;
    struct s_14050f120_33 *v3;
    uint64_t v4, v6, v8;
    struct s_14050f120_34 *v5;
    uint8_t v7;

    v1 = (struct s_145213ad0_0 *)a1->f0x40_64;
    if (v1 == NULL) {
        return 0;
    }
    if (*(uint8_t *)&g_1469797a0 != 1) {
        return 0;
    }
    v2 = (struct s_14050f120_32 *)sub_145213ad0(v1);
    v3 = (struct s_14050f120_33 *)sub_1451dc3c0(((struct class_14631d910 *)(a1)), (a2 & 0xffffffffffffff00) | 1);
    if (v3 != NULL) {
        if (sub_145213ab0(((struct class_14631d910 *)(v3->f0x1a8_64))) == (uint64_t)v2 && (v3->f0x2b1_8 & 1) != 0) {
            return 0;
        }
    }
    if (*(int32_u *)&g_14aaf30e8 <= 0) {
        v4 = *(uint64_u *)&g_14ab760c8;
        if (__builtin_expect(!!(((v2 == NULL) | (v4 == 0)) == 0), 0)) {
            v5 = (struct s_14050f120_34 *)sub_144dd7540(v2->f0x9c_32);
            if (v5 != NULL) {
                if ((v5->f0x10_8 & 0x20) == 0) {
                    v6 = 0;
                } else {
                    v6 = v5->f0x898_64;
                }
                if (v6 == v4) {
                    v7 = 1;
                    if (__builtin_expect(!!((int16_t)v5->f0xab0_16 <= 3), 0)) {
                        return v7;
                    }
                }
            }
        }
    }
    if (__builtin_expect(!!((*(uint8_t *)&g_14ab75da8 & 0x20) != 0 && v2 != NULL), 1)) {
        v8 = sub_144da28f0(v2->f0x9c_32);
        v7 = 1;
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            return v7;
        }
    }
    return 0;
}

void class_14631d910::vf17(struct s_14050f200_1 *a2)
{
    struct s_14050f200_32 *v1;
    uint8_t v2;
    uint32_t v3, v6, v7, v11, v12;
    uint64_t v4;
    struct s_14050f200_33 *v5;
    void *v8, *v9;
    struct s_14050f200_34 *v10;
    uint8_t local_50[12];
    uint8_t local_40[32];

    v1 = (struct s_14050f200_32 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
    v2 = this->f0x4a_8 & 0xef;
    this->f0x4a_8 = v2;
    if (v1 == NULL) {
        if (a2 != NULL) {
            sub_142aa9420(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), ((struct s_141fbfb80_0 *)(a2))); return;
        }
    } else {
        this->f0x4a_8 = v2 | ((uint8_t)sub_144e71090(v1->f0x9c_32) << 4);
        if (a2 == NULL) {
            return;
        }
        sub_142aa9420(((struct s_140300e40_0 *)(((char *)((void *)this)) + 160)), ((struct s_141fbfb80_0 *)(a2)));
        v3 = a2->f0x19c_32;
        v4 = (uint64_t)v3 & 0x1ffff;
        if (v4 == 0x1ffff) {
            return;
        }
        v5 = ((struct s_140001440_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v3 >> 17) & 0x1f) << 3))));
        if (v5 == NULL) {
            return;
        }
        v6 = *(uint32_u *)(v5->f0x28_64 + (v4 << 2));
        if (((v6 >> 17) & 0x3ff) != v3 >> 22) {
            return;
        }
        v7 = v5->f0x30_32;
        if ((v6 & v7) != v7) {
            return;
        }
        v8 = (void *)v5->f0x0_64;
        if (v8 != NULL) {
            v9 = ((char *)(v8)) + (uint32_t)v4 * v5->f0x8_32;
            if (*(uint8_t *)(((char *)(v9)) + 48) == 3) {
                if ((uint8_t)sub_144e52860(*(uint32_u *)(((char *)(v9)) + 156)) != 0) {
                    v10 = ((struct s_1400019e0_34 *)(*(ptr_u *)&g_14abb6918));
                    v11 = (uint32_t)(((uint64_t)v9 - v10->f0x0_64) / v10->f0x8_32) & 0x1ffff;
                    v12 = *(uint32_u *)(v10->f0x28_64 + ((uint64_t)v11 << 2)) & 0xfffe0000;
                    *(uint32_u *)&local_50[8] = v12 | v11;
                    *(ptr_u *)local_50 = v1;
                    *(ptr_u *)local_40 = local_50;
                    *(ptr_u *)&local_40[8] = (void *)sub_142aa94b0;
                    *(ptr_u *)&local_40[16] = (void *)sub_1408d04c0;
                    *(ptr_u *)&local_40[24] = (void *)sub_140004380;
                    sub_1402e5b80(4, ((struct s_140007b80_0 *)(local_40)));
                }
            }
        }
    }
    return;
}

void class_14631d910::vf18()
{
    uint16_t v1, v3;
    uint64_t v2, v8, v10, v11;
    struct s_14050f390_32 *v4;
    uint8_t v5;
    struct s_14050f390_33 *v6;
    struct s_145213ad0_0 *v7;
    struct s_1450e52f0_0 *v9;
    struct s_14050f390_34 *v12;
    struct s_14050f390_35 *v13;

    sub_141fc13b0(this);
    if ((uint8_t)sub_1408f6bd0(this) != 0) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
        v1 = this->f0x18_16;
        if (v1 != 0) {
            v2 = 0;
            v3 = v1;
            do {
                v4 = ((struct s_14050f390_32 *)(*(ptr_u *)(this->f0x10_64 + (v2 << 3))));
                v5 = v4->f0x2ad_8;
                if ((v5 & 2) != 0) {
                    if ((v5 & 4) == 0) goto continue_b10;
                    v6 = (struct s_14050f390_33 *)sub_145213ad0(((struct s_1400016d0_33 *)(this->f0x40_64)));
                    if (v6 != NULL) {
                        if (*(int32_u *)&g_14aaf2fcc >= 1) goto continue_b10;
                        if (*(int32_u *)&g_14aaf2fc8 >= 1 && (v6->f0xb1_8 & 4) != 0) goto continue_b10;
                    }
                }
                if (v4->f0x2c_8 != 1 && v4->f0x1f4_32 != 3) {
                    sub_140d87a10(((struct s_1403222f0_0 *)(v4)), 0);
                    v3 = this->f0x18_16;
                }
            continue_b10:
                v2 = v2 + 1;
            } while (v2 < v3);
        }
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550)));
    }
    v7 = (struct s_145213ad0_0 *)this->f0x40_64;
    if ((uint8_t)sub_140456d50(v7) != 0) {
        sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
        if (this->f0x18_16 != 0) {
            v8 = 0;
            do {
                sub_140d87a10(((struct s_1403222f0_0 *)(*(uint64_u *)(this->f0x10_64 + (v8 << 3)))), 0);
                v8 = v8 + 1;
            } while (v8 < this->f0x18_16);
        }
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550)));
        v7 = (struct s_145213ad0_0 *)this->f0x40_64;
    }
    v9 = ((struct s_14098f600_0 *)(*(ptr_u *)&g_14ab739c0));
    if ((uint8_t)sub_1450e52f0(v9, sub_145213ad0(v7), 1, 0) == 0) {
        return;
    }
    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
    if (this->f0x18_16 == 0) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
    }
    v10 = 0;
    do {
        v11 = v10 << 3;
        v12 = ((struct s_14050f390_34 *)(*(ptr_u *)(this->f0x10_64 + v11)));
        if (v12->f0x1f4_32 == 2) goto continue_b31;
        v13 = (struct s_14050f390_35 *)v12->f0x1c8_64;
        if (v13 == NULL || v13->f0x1e8_32 != 3) {
            if ((uint8_t)sub_140ad8080(v12->f0x214_32) == 0) goto continue_b31;
            if ((uint8_t)sub_141045960(v13) == 0) goto continue_b31;
            v12 = ((struct s_14050f390_34 *)(*(ptr_u *)(this->f0x10_64 + v11)));
        }
        sub_140d87a10(((struct s_1403222f0_0 *)(v12)), 0);
    continue_b31:
        v10 = v10 + 1;
    } while (v10 < this->f0x18_16);
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
}

void sub_14050f550(struct s_14050f550_0 *a1, void *a2, void *a3)
{
    uint64_t v1, v2;
    struct s_1451dc740_0 *v3;
    struct s_14050f550_32 *v4;
    uint32_t v5;

    sub_1400fd6e0(((struct s_1400716e0_0 *)(&g_147bc8550)));
    if (__builtin_expect(!!(a1->f0x18_16 == 0), 1)) {
        sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
    }
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = ((struct s_1403222f0_0 *)(*(ptr_u *)(a1->f0x10_64 + v2)));
        if (v3 == a2) goto continue_b3;
        if ((uint8_t)sub_1451dc740(v3, 1) == 0) goto continue_b3;
        v4 = ((struct s_14014e5e0_33 *)(*(ptr_u *)(a1->f0x10_64 + v2)));
        v5 = v4->f0x1f4_32;
        if (((uint32_t)*(uint8_t *)(((char *)(a3)) + (v5 >> 3)) >> (v5 & 7)) & 1) {
            sub_140fbe5f0(((struct s_1403222f0_0 *)(v4)), 0);
        }
    continue_b3:
        v1 = v1 + 1;
    } while (v1 < a1->f0x18_16);
    sub_140522430(((struct s_1400716e0_0 *)(&g_147bc8550))); return;
}
