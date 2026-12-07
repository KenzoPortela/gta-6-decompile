#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1411c4640.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/renderer/renderer_1401013c0.h"
#include "americas/src/sub_story/game/system/system_14011c7b0.h"
#include "americas/src/sub_story/game/peds/peds_1401a7520.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/system/system_1401f16c0.h"
#include "americas/src/sub_story/game/peds/peds_140437720.h"
#include "americas/src/sub_story/game/streaming/streaming_14050e400.h"
#include "americas/src/sub_story/game/scene/scene_1409cc560.h"
#include "americas/src/sub_story/game/task/ai_140a60380.h"
#include "americas/src/sub_story/game/streaming/streaming_143076740.h"
#include "americas/src/sub_story/game/physics/physics_144db7770.h"
#include "americas/src/sub_story/game/scene/scene_144e23700.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/task/ai_144f013e0.h"
#include "americas/src/sub_story/game/task/ai_144f01450.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f99170.h"
#include "americas/src/sub_story/game/streaming/streaming_144fb70a0.h"
#include "americas/src/sub_story/game/camera/camera_14526e5d0.h"
#include "americas/src/sub_story/game/physics/physics_1452a3bb0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452fec40.h"

void sub_1411c4640(struct class_1463c0050 *a1, struct s_1411c4640_1 *a2)
{
    struct s_1411c4640_32 *v1;
    int32_t v2, v3, v7, v8, v9, v16, v21;
    uint64_t v4, v5, v10, v11, v18, v19, v22;
    struct s_1411c4640_33 *v6;
    uint32_t v12, v13, v20;
    struct s_1411c4640_34 *v14;
    struct s_1411c4640_35 *v15;
    uint8_t v17;
    uint8_t local_148[296];

    if (__builtin_expect(!!((uint8_t)sub_1411c4940(a1, a2->f0x9c_32) == 0), 1)) {
        sub_1411c4860(a1, 1); return;
    }
    v1 = (struct s_1411c4640_32 *)sub_1409cc960(a1->f0x1e0_64, a1->f0x3f0_64);
    v2 = a1->f0x68_32;
    if (__builtin_expect(!!(v2 < 1), 0)) {
        v3 = 0;
    } else {
        v4 = (int64_t)v2 + 1;
        v3 = 0;
        do {
            v5 = *(uint64_u *)((void *)a1 + (v4 << 3) + 16);
            if (v5 != 0) {
                *(uint64_u *)(local_148 + ((int64_t)v3 << 3) + 32) = v5;
                v3 = v3 + 1;
            }
            v4 = v4 - 1;
        } while (v4 > 1);
    }
    v6 = *(ptr_u *)(local_148 + ((int64_t)v3 << 3) + 24);
    if ((v6->f0xd0_32 & 0x7ff) != 355) {
        v7 = v3 - 1;
        for (;;) {
            v8 = v6->f0x68_32;
            if (v8 < 1) {
                v9 = v7;
            } else {
                v10 = (int64_t)v8 + 1;
                do {
                    v11 = *(uint64_u *)((void *)v6 + (v10 << 3) + 16);
                    if (v11 != 0) {
                        *(uint64_u *)(local_148 + ((int64_t)v7 << 3) + 32) = v11;
                        v7 = v7 + 1;
                    }
                    v10 = v10 - 1;
                } while (v10 > 1);
                v9 = v7;
            }
            v7 = v9 - 1;
            v6 = *(ptr_u *)(local_148 + ((int64_t)v9 << 3) + 24);
            if ((v6->f0xd0_32 & 0x7ff) == 355) break;
        }
    }
    if ((v6->f0x2d1_8 & 8) != 0) {
        sub_1411c4b90(a1, v1->f0x538_32, v1->f0x53c_32, 0); return;
    }
    v12 = a1->f0x320_32;
    if (v12 != 0) {
        v13 = v12;
    } else {
        sub_1411c4b90(a1, v1->f0x538_32, v1->f0x53c_32, 1);
        v13 = a1->f0x320_32;
    }
    if (v13 != 0 && *(uint32_u *)&g_14abbef40 < v13) {
        return;
    }
    v14 = (struct s_1411c4640_34 *)a1->f0x3f0_64;
    if (v14 != NULL && (v14->f0x3b_8 & 1) != 0) {
        v15 = (struct s_1411c4640_35 *)sub_144f99170(a2->f0x9c_32);
        if (v15 != NULL) {
            v16 = a1->f0x5e8_32;
            if (v16 < 0 || v15->f0x18c4_32 != (uint32_t)v16) {
                return;
            }
        }
    }
    v17 = v1->f0x52c_8;
    if (__builtin_expect(!!(v17 == 1), 0)) {
        a1->f0x324_8 = 1;
        v18 = 0;
    } else {
        v19 = *(uint64_u *)&g_146df5b88;
        v20 = v1->f0x530_32;
        v21 = v1->f0x534_32 - v20;
        v22 = (uint64_t)(uint32_t)v19 * 0x5cdcfaa7 + (v19 >> 32);
        *(uint64_u *)&g_146df5b88 = v22;
        v18 = f32_to_i32_trunc((float)v21 * 3.0517578e-5f * (float)(int32_t)((uint32_t)v22 & 0x7fff)) + v20;
    }
    sub_1411c4bf0(v6, v1->f0x528_32, v17 ^ 1, v18);
    sub_1411c4b90(a1, v1->f0x538_32, v1->f0x53c_32, 0); return;
}

void sub_1411c4860(struct class_1463c0050 *a1, uint8_t a2)
{
    int32_t v1, v3, v6;
    uint64_t v2, v4, v7, v8;
    struct s_1411c4860_33 *v5;
    uint8_t local_138[304];

    a1->f0x324_8 = 0;
    a1->f0x320_32 = 0;
    if (a2 == 0) {
        return;
    }
    if ((uint8_t)sub_144e238f0(*(uint32_u *)(a1->f0x10_64 + 156)) != 0) {
        return;
    }
    v1 = a1->f0x68_32;
    if (v1 < 1) {
        return;
    }
    v2 = (int64_t)v1 + 1;
    v3 = 0;
    do {
        v4 = *(uint64_u *)((void *)a1 + (v2 << 3) + 16);
        if (v4 != 0) {
            *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v4;
            v3 = v3 + 1;
        }
        v2 = v2 - 1;
    } while (v2 > 1);
    if (v3 == 0) {
        return;
    }
    for (;;) {
        v5 = *(ptr_u *)(local_138 + ((int64_t)v3 << 3) + 32);
        if ((v5->f0xd0_32 & 0x7ff) == 355) break;
        v6 = v5->f0x68_32;
        v3 = v3 - 1;
        if (v6 < 1) goto continue_b17;
        v7 = (int64_t)v6 + 1;
        do {
            v8 = *(uint64_u *)((void *)v5 + (v7 << 3) + 16);
            if (v8 != 0) {
                *(uint64_u *)(local_138 + ((int64_t)v3 << 3) + 40) = v8;
                v3 = v3 + 1;
            }
            v7 = v7 - 1;
        } while (v7 > 1);
    continue_b17:
        if (v3 == 0) {
            return;
        }
    }
    if ((v5->f0x2d1_8 & 8) != 0) {
        ((void (*)(FD_ANYARGS))sub_14307fcc0)(v5, 255); return;
    }
    return;
}

int32_t sub_1411c4940(struct class_1463c0050 *a1, uint32_t a2)
{
    struct class_1463c0040 *v1;
    uint64_t v2, v7, v9, v12, v13;
    struct s_1411c4b00_0 *v3;
    struct s_1411c4940_32 *v4;
    struct s_1411c4940_33 *v5;
    int32_t v6, v8, v11;
    struct s_1411c4940_34 *v10;
    uint8_t local_158[304];

    if (__builtin_expect(!!((uint8_t)sub_144e238f0(a2) != 0), 0)) {
        return 0;
    }
    v1 = (struct class_1463c0040 *)a1->f0x1e0_64;
    if (__builtin_expect(!!((uint8_t)sub_1452fec40(a1->f0xd0_32, v1, 0) == 0), 1)) {
        return 0;
    }
    v2 = sub_144ef6280(a2);
    if (v2 != 0) {
        if ((*(uint8_t *)(v2 + 80) & 8) != 0 || (*(uint8_t *)(v2 + 220) & 8) != 0) {
            return 0;
        }
    }
    v3 = (struct s_1411c4b00_0 *)sub_144f99170(a2);
    if (v3 != NULL) {
        if (sub_1411c4af0(v3, a1->f0x5e8_32) != 0 && a1->f0x310_32 != 0) {
            return 0;
        }
        if ((int32_t)sub_1411c4b00(v3, 1, (__clobbered_r8 & 0xffffffffffffff00) | 1) >= 12) {
            return 0;
        }
    }
    v4 = (struct s_1411c4940_32 *)sub_144f013e0(a2);
    if (__builtin_expect(!!(v4 != NULL && (v4->f0x5a1_8 & 1) != 0), 0)) {
        if (sub_144f01450(v4) != 0) {
            return 0;
        }
    }
    v5 = (struct s_1411c4940_33 *)sub_1409cc960(v1, a1->f0x3f0_64);
    if (v5 == NULL) {
        return 0;
    }
    if (v5->f0x528_32 == 0 || (v5->f0x52c_8 == 1 && a1->f0x324_8 != 0)) {
        return 0;
    }
    v6 = a1->f0x68_32;
    if (v6 < 1) {
        return 0;
    }
    v7 = (int64_t)v6 + 1;
    v8 = 0;
    do {
        v9 = *(uint64_u *)((void *)a1 + (v7 << 3) + 16);
        if (v9 != 0) {
            *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 40) = v9;
            v8 = v8 + 1;
        }
        v7 = v7 - 1;
    } while (v7 > 1);
    if (v8 == 0) {
        return 0;
    }
    do {
        v10 = *(ptr_u *)(local_158 + ((int64_t)v8 << 3) + 32);
        if (__builtin_expect(!!((v10->f0xd0_32 & 0x7ff) == 355), 1)) {
            return (uint32_t)(v10 != NULL);
        }
        v11 = v10->f0x68_32;
        v8 = v8 - 1;
        if (v11 < 1) continue;
        v12 = (int64_t)v11 + 1;
        do {
            v13 = *(uint64_u *)((void *)v10 + (v12 << 3) + 16);
            if (v13 != 0) {
                *(uint64_u *)(local_158 + ((int64_t)v8 << 3) + 40) = v13;
                v8 = v8 + 1;
            }
            v12 = v12 - 1;
        } while (v12 > 1);
    } while (v8 != 0);
    return 0;
}

uint64_t sub_1411c4af0(void *a1, uint32_t a2)
{
    return sub_1452a3bb0(a1, a2);
}

int32_t sub_1411c4b00(struct s_1411c4b00_0 *a1, uint8_t a2, uint32_t a3)
{
    struct s_1411c4b00_32 *v1;
    uint32_t v2, v3;

    v1 = (struct s_1411c4b00_32 *)sub_1452a3bb0(a1, a1->f0x18c4_32);
    if (v1 == NULL) {
        return 0xffffffff;
    }
    v2 = v1->f0x1a0_32;
    if (v2 == 0) {
        return 0xffffffff;
    }
    v3 = v1->f0x1a8_32;
    if (v3 != -1) {
        if ((uint8_t)sub_144db7770(v3 + v2 + v1->f0x1a4_32) != 0) {
            return 0xffffffff;
        }
    }
    if (__builtin_expect(!!(a2 == 0), 0)) {
        if ((uint8_t)sub_144fb75c0(a1, v1) != 0) {
            return 0xffffffff;
        }
    }
    if ((uint8_t)a3 == 0) {
        if ((uint8_t)sub_14526e5f0(v1) != 0) {
            return 0xffffffff;
        }
    }
    return v1->f0x240_32;
}

void sub_1411c4b90(struct class_1463c0050 *a1, uint32_t a2, uint32_t a3, uint8_t a4)
{
    uint32_t v1, v3;
    uint64_t v2, v4;

    v1 = a4 == 0 ? a2 : 0;
    v2 = *(uint64_u *)&g_146df5b88;
    v3 = v1 + *(uint32_u *)&g_14abbef40;
    v4 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_146df5b88 = v4;
    a1->f0x320_32 = v3 + f32_to_i32_trunc((float)(int32_t)(a3 - v1) * 3.0517578e-5f * (float)(int32_t)((uint32_t)v4 & 0x7fff));
    return;
}

void sub_1411c4bf0(struct s_1411c4bf0_0 *a1, uint32_t a2, uint64_t a3, uint32_t a4)
{
    struct s_1411c4bf0_32 *v1;
    uint32_t v2, v4, v5;
    uint8_t v3;

    v1 = (struct s_1411c4bf0_32 *)a1->f0x18_64;
    if (v1 == NULL) {
        return;
    }
    if ((uint8_t)sub_1452fec40(v1->f0xd0_32, v1->f0x1e0_64, 0) == 0) {
        return;
    }
    v2 = a1->f0x290_32;
    v3 = a1->f0x2d1_8 & 0xfa;
    a1->f0x294_32 = v2;
    a1->f0x290_32 = a2;
    a1->f0x2d1_8 = (v3 | (uint8_t)((uint32_t)a3 << 2)) + 1;
    if (a4 == 0) {
        if ((uint8_t)a3 != 0) {
            v4 = 0;
            a1->f0x2d4_32 = v4;
        }
    } else {
        v5 = a4 + *(uint32_u *)&g_14abbef40;
        a1->f0x2d4_32 = v5;
    }
    if (((v2 == 0) | (a2 != 0)) == 0) {
        a1->f0x2d0_8 = a1->f0x2d0_8 | 4;
    }
    return;
}
