#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_140fa3070.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/task/ai_14005feb0.h"
#include "americas/src/sub_story/game/physics/physics_140069d60.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/network/network_140115030.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/peds/peds_140216050.h"
#include "americas/src/sub_story/game/streaming/streaming_14025d7f0.h"
#include "americas/src/sub_story/game/peds/peds_140263e20.h"
#include "americas/src/sub_story/game/task/ai_1402f0b40.h"
#include "americas/src/sub_story/game/renderer/renderer_1403495d0.h"
#include "americas/src/sub_story/game/stats/stats_14034fa40.h"
#include "americas/src/sub_story/game/vfx/vfx_14041aa80.h"
#include "americas/src/sub_story/game/stats/stats_1404e8620.h"
#include "americas/src/sub_story/game/network/network_1406cd1a0.h"
#include "americas/src/sub_story/game/script/script_140748680.h"
#include "americas/src/sub_story/game/audio/audio_1407f9430.h"
#include "americas/src/sub_story/game/task/ai_1408a0f70.h"
#include "americas/src/sub_story/game/system/system_140b268c0.h"
#include "americas/src/sub_story/game/stats/stats_140d943b0.h"
#include "americas/src/sub_story/game/task/ai_140eccb60.h"
#include "americas/src/sub_story/game/task/ai_140f1a0c0.h"
#include "americas/src/sub_story/game/text/text_140f1a5a0.h"
#include "americas/src/sub_story/game/stats/stats_140fc4bd0.h"
#include "americas/src/sub_story/game/system/system_141460120.h"
#include "americas/src/sub_story/game/scene/scene_141908840.h"
#include "americas/src/sub_story/game/text/text_14195f600.h"
#include "americas/src/sub_story/game/task/ai_141f6ca30.h"
#include "americas/src/sub_story/game/audio/audio_14205f5a0.h"
#include "americas/src/sub_story/game/audio/audio_142549d90.h"
#include "americas/src/sub_story/game/renderer/renderer_142f23ca0.h"
#include "americas/src/sub_story/game/task/ai_144a05e40.h"
#include "americas/src/sub_story/game/task/ai_144d9d7a0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144dc06e0.h"
#include "americas/src/sub_story/game/camera/camera_144e24670.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/task/ai_144edb0d0.h"
#include "americas/src/sub_story/game/audio/audio_144ef6310.h"
#include "americas/src/sub_story/game/audio/audio_144f20050.h"
#include "americas/src/sub_story/game/peds/peds_144f68b80.h"
#include "americas/src/sub_story/game/task/ai_144f9fd70.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf30.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf50.h"
#include "americas/src/sub_story/game/physics/physics_144fcdf80.h"
#include "americas/src/sub_story/game/physics/physics_144fcdfb0.h"
#include "americas/src/sub_story/game/physics/physics_144fce000.h"
#include "americas/src/sub_story/game/renderer/renderer_144fd51c0.h"
#include "americas/src/sub_story/game/peds/peds_144fe39f0.h"
#include "americas/src/sub_story/game/streaming/streaming_144ffa120.h"
#include "americas/src/sub_story/game/task/ai_1450e1d80.h"
#include "americas/src/sub_story/game/physics/physics_14518c6d0.h"
#include "americas/src/sub_story/game/audio/audio_1451ad2b0.h"
#include "americas/src/sub_story/game/camera/camera_1451cabb0.h"
#include "americas/src/sub_story/game/task/ai_1452340d0.h"
#include "americas/src/sub_story/game/peds/peds_14526f780.h"
#include "americas/src/sub_story/game/network/network_1452a8db0.h"
#include "americas/src/sub_story/game/renderer/renderer_1452dd4c0.h"
#include "americas/src/sub_story/game/peds/peds_14546c910.h"
#include "americas/src/sub_story/game/streaming/streaming_145726cb0.h"
#include "americas/src/sub_story/game/streaming/streaming_145726ce0.h"
#include "americas/src/sub_story/game/streaming/streaming_145726d50.h"
#include "americas/src/sub_story/game/streaming/streaming_145726df0.h"

int32_t class_1466abb60::vf27(uint32_t a2, uint32_t a3)
{
    struct s_140fa3070_32 *v1;
    uint32_t v2;

    v1 = (struct s_140fa3070_32 *)this->f0x10_64;
    if (v1 == NULL) {
        return 1;
    }
    if ((uint8_t)(v1->f0xfa_8 - 5) > 1) {
        return 1;
    }
    if ((int32_t)a2 >= 0) {
        if (a2 == 5) {
            if (a3 == 1) {
                sub_140fa3270(this, v1);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145726d50(this);
            return 0;
        }
        if (a2 > 9) {
            return 1;
        }
        switch ((uint64_t)a2) {
        case 0:
            if (a3 == 1) {
                sub_145726ce0(this);
                return 0;
            }
            break;
        case 1:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                sub_144a06240(this, v1);
                return 0;
            }
            if (a3 == 1) {
                sub_144a05fc0(this, v1);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a05e40(this, v1);
            return 0;
        case 2:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144a064e0(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144a062d0(this);
            return 0;
        case 3:
            if (a3 == 2) {
                sub_144a068a0(this);
                return 0;
            }
            if (a3 == 1) {
                sub_144a06810(this);
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_144a06580(this);
            return 0;
        case 4:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144a06b50(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 0)) {
                return 0;
            }
            sub_144a068c0(this, v1);
            return 0;
        case 5:
            return 1;
        case 6:
            if (a3 == 1) {
                sub_145726cb0(this);
                return 0;
            }
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (a3 != 0) {
                return 0;
            }
            sub_145726df0(this);
            return 0;
        case 7:
            if (__builtin_expect(!!(a3 == 2), 0)) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144a06e70(this);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144a06bf0(this);
            return 0;
        case 8:
            if (a3 == 2) {
                this->f0xc4_8 = this->f0xc4_8 | 0x20;
                return 0;
            }
            if (__builtin_expect(!!(a3 == 1), 0)) {
                sub_144a076f0(this, v1);
                return 0;
            }
            if (__builtin_expect(!!(a3 != 0), 1)) {
                return 0;
            }
            sub_144a06ee0(this, v1);
            return 0;
        case 9:
            if (a3 == 1) {
                return 1;
            }
            break;
        default:
            __unreachable();
        }
    }
    if ((a3 & 0xfffffffd) != 0) {
        v2 = 0;
    } else {
        this->f0xc4_8 = this->f0xc4_8 | 0x20;
        v2 = 0;
    }
    return v2;
}

void sub_140fa3270(struct class_1466abb60 *a1, struct s_140fa3270_1 *a2)
{
    uint8_t v1, v4;
    uint64_t v2, v3, v6, v8;
    float v5, v7;
    struct s_140fa3a70_1 *v9;

    sub_140fa3440(a1);
    sub_140fa35c0(a1, a2->f0x9c_32);
    if (__builtin_expect(!!((uint8_t)sub_140fa37c0(a1) != 0), 0)) {
        if (0.0f >= a1->f0x420_f32) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 1);
        }
    } else {
        v1 = a1->f0x2d0_8;
        v2 = (__clobbered_rdx & 0xffffffffffffff00) | v1;
        if (__builtin_expect(!!((v1 & 1) != 0), 0)) {
            v3 = 6;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        if (__builtin_expect(!!((v1 & 2) != 0), 0)) {
            v3 = 3;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v4 = a1->f0x2e8_8;
        if ((v4 & 2) != 0) {
            if (__builtin_expect(!!((uint8_t)sub_140fa33f0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v4) != 0), 0)) {
                v3 = 7;
                sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
            }
            v2 = (__clobbered_rdx & 0xffffffffffffff00) | a1->f0x2d0_8;
        }
        if (__builtin_expect(!!((uint8_t)sub_140fa36e0(((struct s_1400016d0_33 *)(a1->f0x10_64)), v2) != 0), 0)) {
            v3 = 2;
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), v3); return;
        }
        v5 = a1->f0x424_f32;
        v6 = *(uint64_u *)&g_146df5b88;
        v7 = (a1->f0x428_f32 - v5) * 3.051851e-5f;
        v8 = (uint64_t)(uint32_t)v6 * 0x5cdcfaa7 + (v6 >> 32);
        *(uint64_u *)&g_146df5b88 = v8;
        a1->f0x420_f32 = f32_fma((float)(int32_t)((uint32_t)v8 & 0x7fff), v7, v5);
    }
    v9 = (struct s_140fa3a70_1 *)sub_140f1a5a0(a1);
    if (__builtin_expect(!!(v9 != NULL), 1)) {
        if ((uint8_t)sub_140fa3a70(((struct s_1400016d0_33 *)(a1->f0x10_64)), v9) != 0) {
            sub_14546c910(((struct class_1463ca1c0 *)(a1)), 6);
        }
    }
    if ((uint8_t)sub_140eccea0(((struct class_1463ca1c0 *)(a1)), 0) != 0) {
        sub_14546c910(((struct class_1463ca1c0 *)(a1)), 9);
    }
    sub_140fa3c40(a1, a2); return;
}

int32_t sub_140fa33f0(struct s_140fa33f0_0 *a1, uint8_t a2)
{
    struct s_144fcdf80_0 *v1;
    struct s_140fa33f0_32 *v2;

    if (a1 == NULL) {
        return sub_140fa34f0(a1, a2);
    }
    v1 = (struct s_144fcdf80_0 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 != NULL) {
        v2 = (struct s_140fa33f0_32 *)sub_144fcdf30(v1);
        if (v2 != NULL && (v2->f0xb246_8 & 1) != 0) {
            return 0;
        }
    }
    return sub_140fa34f0(a1, a2);
}

int32_t sub_140fa3440(struct class_1466abb60 *a1)
{
    uint64_t rbx;
    uint64_t v1, v6;
    uint8_t v2, v4, v5;
    uint32_t v3, v7;

    v1 = sub_140fa34a0(((struct s_1400016d0_33 *)(a1->f0x10_64)));
    v2 = a1->f0x2d0_8;
    v3 = (rbx & 0xffffffffffffff00) | v2;
    if (__builtin_expect(!!((uint8_t)v1 != 0), 0)) {
        if ((v2 & 1) == 0) {
            v4 = v2 | 1;
            a1->f0x2d0_8 = v4;
            v3 = (rbx & 0xffffffffffffff00) | v4;
        }
    }
    v5 = (uint8_t)v3 & 5;
    v6 = ((uint64_t)v3 & 0xffffffffffffff00) | v5;
    if (__builtin_expect(!!(v5 == 4), 0)) {
        v7 = a1->f0x464_32;
        if (v7 != 0) {
            v6 = sub_144dc06c0(v7);
            if ((uint32_t)v6 <= 9999) {
                a1->f0x2d0_8 = (uint8_t)v3 | 1;
            }
        }
    }
    return v6;
}

int8_t sub_140fa34a0(struct s_140fa34a0_0 *a1)
{
    struct s_144fcdf80_0 *v1;
    struct s_140fa34a0_32 *v2;

    if (a1 == NULL) {
        return 0;
    }
    v1 = (struct s_144fcdf80_0 *)sub_144eb3750(a1->f0x9c_32);
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_140fa34a0_32 *)sub_144fcdf50(v1);
    if (v2 != NULL && v2->f0x2b58_32 == 1 && (int8_t)v2->f0xb271_8 < 0) {
        return 1;
    }
    return 0;
}

int8_t sub_140fa34f0(struct s_140fa34f0_0 *a1, uint8_t a2)
{
    struct s_140263e20_0 *v1;
    struct s_140fa34f0_32 *v2;
    void *v3;
    uint64_t v4, v5, v6, v7;

    if ((a2 & 2) == 0) {
        return 0;
    }
    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v1 = (struct s_140263e20_0 *)sub_144eb3750(a1->f0x9c_32);
    }
    v2 = (struct s_140fa34f0_32 *)sub_140749830(v1);
    if (v2 != NULL) {
        v3 = (void *)sub_1451ad2b0(v2->f0x2a78_32);
        if (v3 != NULL) {
            v4 = sub_140263e20(v1, v3);
            if (__builtin_expect(!!((uint8_t)v4 == 0), 0)) {
                return 1;
            }
        }
    }
    v5 = sub_140fa3590(v1);
    v6 = sub_144fd53c0();
    v7 = sub_144dc06d0((uint32_t)v5, (uint32_t)v6);
    if ((uint32_t)v7 <= 0x240c83ff) {
        return (float)(int32_t)((uint32_t)v6 - (uint32_t)v5) * 0.001f > *(float_u *)&g_14a01b020;
    }
    return 0;
}

int32_t sub_140fa3590(struct s_140fa39a0_0 *a1)
{
    struct s_140fa3590_32 *v1;
    uint32_t v2;

    if (a1 != NULL) {
        v1 = (struct s_140fa3590_32 *)sub_140fa39a0(a1);
        if (v1 != NULL) {
            return v1->f0x50_32;
        }
    }
    v2 = (uint32_t)sub_144fd53c0() + 0xdbf37bff;
    return v2;
}

void sub_140fa35c0(struct class_1466abb60 *a1, uint32_t a2)
{
    struct s_140fa35c0_32 *v1;
    struct s_140fa35c0_33 *v2;
    float v3, v7;
    bool v4;
    uint8_t v5, v6, v8, v9;
    uint128_t v10;

    v1 = (struct s_140fa35c0_32 *)sub_144fe39f0(a2);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_140fa35c0_33 *)sub_1408a3b20(((struct class_146628a10 *)(v1->f0x78_64)), 536);
    if (v2 == NULL) {
        return;
    }
    v3 = a1->f0x474_f32;
    v4 = f32_unordered(v3, 3.4028235e38f);
    if (f32_lessgreater(v3, 3.4028235e38f) || v4) {
        v5 = a1->f0x2d0_8;
        v6 = a1->f0x2e8_8;
        v7 = v3 - a1->f0x218_f32;
    } else {
        v8 = a1->f0x2d0_8;
        v5 = v8;
        v9 = a1->f0x2e8_8;
        v6 = v9;
        v7 = (float)(int32_t)sub_140fa36b0(v8, v9);
    }
    ((void (*)(FD_ANYARGS))sub_140fa3680)(v5, v6,   &v10);
    v2->f0x2d4_32 = v10;
    v2->f0x2e0_32 = f32_to_i32_trunc(v7);
    v2->f0x2e4_8 = (v2->f0x2e4_8 & 0xf7) | (v5 & 8);
    return;
}

void sub_140fa3680(uint8_t a1, uint64_t a2)
{
    return;
}

int32_t sub_140fa36b0(uint8_t a1, uint8_t a2)
{
    uint64_t v1;
    uint32_t v2;

    if (__builtin_expect(!!((a1 & 8) != 0), 0)) {
        return 0;
    }
    v1 = (a2 & 8) == 0 ? (uint64_t)&g_14a01b048 : (uint64_t)&g_14a01b074;
    if ((a1 & 2) == 0) {
        v2 = 0;
    } else {
        v2 = *(uint32_u *)&g_14a01b030;
    }
    return v2 + *(uint32_u *)v1;
}

int8_t sub_140fa36e0(struct s_140fa36e0_0 *a1, uint8_t a2)
{
    uint32_t v1, v7;
    struct s_140fa36e0_32 *v2;
    struct s_140fa36e0_33 *v3;
    struct s_140fa36e0_34 *v4;
    struct s_140fa36e0_35 *v5;
    struct s_140fa36e0_36 *v6;
    uint64_t v8, v9;
    uint8_t v10;

    if (__builtin_expect(!!((a2 & 8) != 0 || a1 == NULL), 0)) {
        return 0;
    }
    v1 = a1->f0x9c_32;
    v2 = (struct s_140fa36e0_32 *)sub_144eb3750(v1);
    if (v2 == NULL) {
        return 0;
    }
    v3 = (struct s_140fa36e0_33 *)sub_144ef6310(v2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140fa36e0_34 *)sub_144fce000(v3->f0x14_32);
    if (v4 == NULL) {
        return 0;
    }
    v5 = (struct s_140fa36e0_35 *)sub_144fcdfb0(v4->f0x88_32);
    if (v5 == NULL || v5->f0x2b58_32 != 1) {
        return 0;
    }
    if ((uint8_t)sub_1452dd4c0(v5->f0xb1b4_32, v5->f0xb1b8_32) == 0) {
        return 0;
    }
    v6 = (struct s_140fa36e0_36 *)sub_1451ad2b0(v5->f0x2a78_32);
    if (v6 != NULL && (~v6->f0xa4_32 & 0x7ffe) != 0) {
        v7 = v6->f0xa0_32;
        v8 = sub_144d9d7a0((uint16_t)v7, v7 >> 16);
        if (__builtin_expect(!!((uint8_t)v8 != 0), 0)) {
            return 1;
        }
    }
    if (__builtin_expect(!!((v5->f0xb243_8 & 1) != 0), 0)) {
        v9 = sub_140fc4d70(v1, v6);
        v10 = 1;
        if (__builtin_expect(!!((uint8_t)v9 == 0), 1)) {
            return v10;
        }
    }
    return 0;
}

int32_t sub_140fa37c0(struct class_1466abb60 *a1)
{
    struct s_140fa37c0_32 *v1;
    int64_t v2, v12;
    struct s_140fa39a0_0 *v3;
    uint128_t v4, v6, v8, v13, v14, v16;
    uint32_t v5, v9, v11;
    float v7, v15, v17;
    uint8_t v10;
    uint128_t local_a8;
    uint128_t local_98;
    uint128_t local_88;
    uint128_t local_78;
    uint8_t local_68[16];
    uint8_t local_58[16];

    v1 = (struct s_140fa37c0_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((a1->f0x2e8_8 & 2) == 0), 0)) {
        sub_144a07870(a1, local_68);
        v2 = (uint64_t)local_68;
    } else {
        if (__builtin_expect(!!(v1 == NULL), 0)) {
            v3 = NULL;
        } else {
            v3 = (struct s_140fa39a0_0 *)sub_144eb3750(v1->f0x9c_32);
        }
        sub_140fa3960(local_58, v3);
        v2 = (uint64_t)local_58;
    }
    v4 = *(uint128_t *)v2;
    v5 = *(uint32_u *)&g_14abbef40;
    v6 = v_shuffle32x4(v_fmul32x4(v4, v4), 0, 0, 1, 2, 7);
    v7 = *(float_u *)&g_14a01aff8;
    v8 = v_fadd32x4(v_shuffle32x4(v6, v6, 0, 2, 4, 6), v_shuffle32x4(v6, v6, 1, 3, 5, 7));
    if (__builtin_expect(!!(as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v8, v8, 0, 2, 4, 6), v_shuffle32x4(v8, v8, 1, 3, 5, 7))) > v7 * v7), 0)) {
        a1->f0x470_32 = v5;
        v9 = v5;
    } else {
        v9 = a1->f0x470_32;
    }
    if (__builtin_expect(!!(v5 - v9 >= 5001), 1)) {
        return 0;
    }
    v10 = a1->f0x2e8_8;
    v11 = (v2 & 0xffffffffffffff00) | 1;
    if ((v10 & 4) == 0) {
        return v11;
    }
    v12 = ((uint64_t)(sub_140f1a5a0(a1)));
    if (((v12 == 0) | (v1 == NULL)) != 0) {
        return v11;
    }
    local_98 = *(uint128_t *)(((char *)((void *)v1)) + 112);
    sub_144dc3790(&local_98, &local_78);
    local_a8 = *(uint128_t *)(v12 + 112);
    sub_144dc3790(&local_a8, &local_88);
    v13 = v_fsub32x4(local_78, local_88);
    v14 = v_fmul32x4(v13, v13);
    if ((a1->f0xd0_32 & 0x1fc0000) == 0x140000) {
        v15 = 20.0f;
    } else {
        v15 = 0.0f;
    }
    ((void (*)(FD_ANYARGS))sub_140fa3680)(a1->f0x2d0_8, v10,   &v16);
    v17 = v15 + as_f32((uint32_t)v16);
    if (!(v17 * v17 >= as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7))))) {
        return v11;
    }
    return 0;
}

void sub_140fa3960(void *a1, struct s_140fa39a0_0 *a2)
{
    uint64_t v1;

    if (a2 != NULL) {
        v1 = sub_140fa39a0(a2);
        if (__builtin_expect(!!(v1 != 0), 0)) {
            *(uint128_t *)a1 = *(uint128_t *)(v1 + 32);
            return;
        }
    }
    *(uint128_t *)a1 = 0;
    return;
}

uint64_t sub_140fa39a0(struct s_140fa39a0_0 *a1)
{
    struct s_140fa39a0_32 *v1;
    uint32_t v2, v6, v7;
    uint64_t v3, v5;
    struct s_140fa39a0_33 *v4;
    struct s_144ffa120_0 *v8;

    v1 = (struct s_140fa39a0_32 *)sub_140fa3a60(a1);
    if (v1 == NULL) {
        return 0;
    }
    v2 = v1->f0x2a78_32;
    v3 = (uint64_t)v2 & 0x1ffff;
    if (v3 != 0x1ffff) {
        v4 = ((struct s_140002320_36 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v2 >> 17) & 0x1f) << 3))));
        if (v4 == NULL) {
            v5 = 0;
        } else {
            v6 = v4->f0x30_32;
            v7 = *(uint32_u *)(v4->f0x28_64 + (v3 << 2));
            v5 = (((v2 >> 22) ^ ((v7 >> 17) & 0x3ff)) | ((v7 & v6) ^ v6)) == 0 ? v4->f0x8_32 * (uint32_t)v3 + v4->f0x0_64 : 0;
        }
    } else {
        v5 = 0;
    }
    v8 = (struct s_144ffa120_0 *)sub_144f20050(a1->f0x9c_32);
    if (v5 != 0 && v8 != NULL) {
        return ((uint64_t)(sub_144ffa120(v8, ((void *)(v5)))));
    }
    return 0;
}

uint64_t sub_140fa3a60(struct s_144fcdf80_0 *a1)
{
    return sub_144fcdf50(a1);
}

int32_t sub_140fa3a70(struct s_140fa3a70_0 *a1, struct s_140fa3a70_1 *a2)
{
    uint64_t rbp;
    uint32_t v1, v13, v17;
    struct s_140fa3a70_32 *v2;
    struct s_140fa3a70_33 *v3;
    struct s_140fa3a70_34 *v4;
    bool v5, v8;
    uint8_t v6;
    struct s_140fa3a70_35 *v7;
    struct s_140fa3a70_36 *v9;
    struct s_140fa3a70_38 *v10;
    void *v11;
    uint64_t v12, v14;
    float v15, v16;
    uint32_t local_40;
    uint32_t local_3c;

    v1 = a1->f0x9c_32;
    v2 = (struct s_140fa3a70_32 *)sub_144eb3750(v1);
    if (v2 == NULL || ((v2->f0xe8_32 >> 18) & 0xf) - 1 > 4) {
        return 0;
    }
    if ((uint8_t)sub_14205f5a0(((struct s_14006bfa0_0 *)(a1->f0x20_64)), v1) == 0) {
        return 0;
    }
    if ((uint8_t)(a1->f0xfa_8 - 5) > 1) {
        return 0;
    }
    v3 = (struct s_140fa3a70_33 *)sub_144f68b80(a2->f0x9c_32);
    if (v3 == NULL) {
        return 0;
    }
    v4 = (struct s_140fa3a70_34 *)sub_1452a8db0(v2, a2, 0);
    v5 = v4 == NULL;
    if (v5) {
        v6 = 0;
    } else {
        v6 = v4->f0xb241_8 >> 7;
    }
    v7 = (struct s_140fa3a70_35 *)sub_141460980(v2->f0x9c_32);
    v8 = v7 == NULL;
    if (v8) {
        v9 = NULL;
    } else if ((int8_t)v7->f0x11_8 < 0) {
        v10 = (struct s_140fa3a70_38 *)sub_144fce000(v7->f0x14_32);
        if (v5 || v10 == NULL) {
            v9 = NULL;
        } else {
            v11 = (void *)v4->f0x2ab8_64;
            v9 = (struct s_140fa3a70_36 *)sub_14034fa40(v11, v10->f0x84_32, v10->f0x40_32);
            if (v9 != NULL) {
                if ((uint8_t)sub_142f23d80(((uint64_t)v11 & 0xffffffffffffff00) | v9->f0x43_8, v9->f0x46_8) != 0) {
                    v12 = sub_1404e9200(v4->f0xb1bc_32);
                    rbp = (rbp & 0xffffffffffffff00) | 1;
                    if ((uint8_t)v12 != 0) {
                        return rbp;
                    }
                }
            }
        }
    } else {
        v9 = NULL;
    }
    if ((uint8_t)sub_141f6ca30(v3->f0xcc84_32, &local_3c, &local_40, v6) == 0) {
        return 0;
    }
    v13 = *(uint32_u *)(((char *)(sub_144db6340(a1->f0x9c_32))) + 1704);
    v14 = sub_144dc06c0(v13);
    v15 = as_f32(local_3c) * 1000.0f;
    v16 = (float)(int64_t)(uint64_t)(uint32_t)v14;
    v17 = (rbp & 0xffffffffffffff00) | (uint8_t)!(v15 > v16);
    if (v8 || v15 > v16) {
        return v17;
    }
    sub_14195f600(v7->f0x14_32, 62, 0);
    v17 = (rbp & 0xffffffffffffff00) | 1;
    if (v9 == NULL) {
        return v17;
    }
    sub_142f23d90(((struct s_141eb3950_3 *)(v9)), local_40);
    return v17;
}

void sub_140fa3c40(struct class_1466abb60 *a1, struct s_140fa3c40_1 *a2)
{
    struct s_140fa3c40_32 *v1;
    struct s_144edb730_0 *v2;
    uint32_t v3, v15, v16, v17;
    uint64_t v4, v5, v6, v9;
    int32_t v7;
    void *v8, *v10;
    struct s_140fa3c40_33 *v11;
    struct s_140fa3c40_34 *v12;
    struct s_140fa3c40_36 *v13;
    struct s_140fa3c40_37 *v14;
    uint8_t local_a8[40];
    uint8_t local_80[60];

    v1 = (struct s_140fa3c40_32 *)sub_145234970(a2, 0, 0);
    if (v1 == NULL) {
        return;
    }
    v2 = (struct s_144edb730_0 *)sub_144fa1860(v1->f0x9c_32);
    if (v2 == NULL) {
        return;
    }
    if ((uint8_t)sub_144edb730(v2, 158) == 0) {
        return;
    }
    v3 = a2->f0x9c_32;
    v4 = ((uint64_t (*)(FD_ANYARGS))sub_144eb3780)(v3, 158);
    if (v4 == 0) {
        return;
    }
    if ((uint32_t)sub_1450e1d80(((struct s_1404e0980_0 *)(v4 + 64)), v1) == -1) {
        return;
    }
    v5 = ((uint64_t)(sub_1451cada0(v1->f0x9c_32)));
    if (v5 == 0) {
        return;
    }
    v6 = ((uint64_t)(sub_14518cf10(v3)));
    if (v6 == 0) {
        return;
    }
    *(uint32_u *)&local_80[56] = 0;
    sub_140b26b50(((struct s_140749930_0 *)(v6 + 24)), 0, ((struct s_140060340_1 *)(local_80)));
    v7 = *(uint32_u *)&local_80[56];
    if (v7 < 1) {
        return;
    }
    v8 = (void *)(v5 + 5136);
    v9 = 0;
    do {
        v10 = *(ptr_u *)(local_a8 + (v9 << 3) + 40);
        v11 = (struct s_140fa3c40_33 *)VCALL(v10, 25)(v10);
        if (v11->f0x118_16 == 0) goto continue_b22;
        v12 = ((struct s_140fa3c40_34 *)(*(ptr_u *)v11->f0x110_64));
        if (v12 == NULL) goto continue_b22;
        if (*(uint32_u *)(v12->f0x10_64 + 28) != 7) goto continue_b22;
        v13 = (struct s_140fa3c40_36 *)sub_144e24670(a2->f0x9c_32);
        if (v13 != NULL) {
            if ((uint8_t)sub_144a07a30(a1, a2) != 0) {
                sub_140749bc0(((struct s_140407090_0 *)(v8)), (uint32_t)v9, 0);
                v14 = (struct s_140fa3c40_37 *)sub_14526f780(v1->f0x9c_32);
                if (v14 != NULL) {
                    sub_14254a020(((struct s_1404c2bb0_0 *)(((char *)((void *)v14)) + 6016)), 0xb9cf8edd, 0);
                    v14->f0x17e4_32 = 0x3f4ccccd;
                }
                v15 = v13->f0x18_32;
                if (((uint8_t)v15 & 2) != 0) goto continue_b22;
                v16 = v15 | 2;
                goto L_b20;
            }
        }
        v17 = v13->f0x18_32;
        if (((uint8_t)v17 & 2) == 0) goto continue_b22;
        v16 = v17 & 0xfffffffd;
    L_b20:
        v13->f0x18_32 = v16;
        if ((v13->f0x30_64 | v13->f0x20_64) != 0) {
            ((fn_t)v13->f0x38_64)(((char *)((void *)v13)) + 32, 65);
        }
    continue_b22:
        v9 = v9 + 1;
    } while ((uint64_t)v7 != v9);
    return;
}

struct class_1466abff0 *class_1466abff0::ctor(struct s_14003d350_38 *a2, uint8_t a3)
{
    uint64_t v1, v2, v4, v5;
    bool v3;
    uint32_t v6, v9;
    uint8_t v7;
    struct s_140fa3e20_32 *v8;

    ((struct class_1466c1a00 *)((struct class_1466c1a00 *)this))->ctor_2();
    this->vt = ((struct class_1466abff0_vtbl *)((void *)&g_1466abff0));
    *(uint128_t *)(((char *)((void *)this)) + 592) = 0;
    this->f0x260_64 = 0;
    this->f0x268_64 = 0x1ffffffff;
    this->f0x270_32 = 0;
    this->f0x274_8 = 0;
    v1 = *(uint64_u *)&g_146df5b88;
    v2 = (uint64_t)(uint32_t)v1 * 0x5cdcfaa7 + (v1 >> 32);
    this->f0x278_f32 = f32_fma((float)(int32_t)((uint32_t)v2 & 0x7fff), 0.0006103702f, 10.0f);
    this->f0x28c_32 = 0x40a00000;
    *(uint64_u *)&g_146df5b88 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)(((char *)((void *)this)) + 636) = 0x41f0000041200000;
    *(uint64_u *)(((char *)((void *)this)) + 644) = 0x40a0000040a00000;
    this->f0x290_32 = 0x1ffff;
    this->f0x2d0_32 = 0x3f800000;
    this->f0x2d8_64 = 0;
    this->f0x2dd_64 = 0;
    this->f0x2e5_8 = a3;
    v3 = a3 != 0;
    this->f0x2d4_32 = *(uint32_u *)(v3 ? (uint64_t)&g_14a01b07c : (uint64_t)&g_14a01b050);
    this->f0x2e0_32 = *(uint32_u *)(v3 ? (uint64_t)&g_14a01b074 : (uint64_t)&g_14a01b048);
    *(v256_u *)(((char *)((void *)this)) + 672) = v256(0, 0, 0, 0);
    *(v256_u *)(((char *)((void *)this)) + 688) = v256(0, 0, 0, 0);
    this->f0xd0_32 = (this->f0xd0_32 & 0xfffff800) | 0x218;
    if ((*(uint8_t *)&g_14a955053 & 1) == 0) {
        v4 = atomic_or64((uint64_t)&g_14a955050, 0x1000000);
    }
    if ((*(uint8_t *)&g_14a9550d3 & 1) == 0) {
        v5 = atomic_or64((uint64_t)&g_14a9550d0, 0x1000000);
    }
    if (a2 == NULL) {
        v6 = 0x1ffff;
    } else {
        v7 = a2->f0x30_8;
        v8 = ((struct s_1400019e0_34 *)(*(ptr_u *)(g_14abbe7c0 + ((uint64_t)v7 << 3))));
        v9 = (uint32_t)(((uint64_t)a2 - v8->f0x0_64) / v8->f0x8_32) & 0x1ffff;
        v6 = (((uint32_t)v7 & 0x1f) << 17) | v9 | ((*(uint32_u *)(v8->f0x28_64 + ((uint64_t)v9 << 2)) << 5) & 0xffc00000);
    }
    this->f0x290_32 = v6;
    return this;
}
