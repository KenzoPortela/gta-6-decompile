#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1410eb570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_140004ce0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/audio/audio_14000dce0.h"
#include "americas/src/sub_story/game/control/control_140019db0.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/audio/audio_14003eee0.h"
#include "americas/src/sub_story/game/audio/audio_140040120.h"
#include "americas/src/sub_story/game/audio/audio_140049600.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/audio/audio_140079270.h"
#include "americas/src/sub_story/game/task/ai_140080df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0c90.h"
#include "americas/src/sub_story/game/renderer/renderer_140113b30.h"
#include "americas/src/sub_story/game/audio/audio_140114490.h"
#include "americas/src/sub_story/game/task/ai_1401d5fa0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a55c0.h"
#include "americas/src/sub_story/game/task/ai_1403e4590.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/vfx/vfx_14041dea0.h"
#include "americas/src/sub_story/game/task/ai_1405780c0.h"
#include "americas/src/sub_story/game/camera/camera_1405f3a40.h"
#include "americas/src/sub_story/game/task/ai_1406b89f0.h"
#include "americas/src/sub_story/game/task/ai_140d47ec0.h"
#include "americas/src/sub_story/game/task/ai_1410ed660.h"
#include "americas/src/sub_story/game/vfx/vfx_141985e70.h"
#include "americas/src/sub_story/game/task/ai_1434288e0.h"
#include "americas/src/sub_story/game/task/ai_1434289e0.h"
#include "americas/src/sub_story/game/task/ai_143428ad0.h"
#include "americas/src/sub_story/game/task/ai_143428b80.h"
#include "americas/src/sub_story/game/task/ai_143428bf0.h"
#include "americas/src/sub_story/game/task/ai_143428c20.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b20.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06c0.h"
#include "americas/src/sub_story/game/camera/camera_144dd7160.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"
#include "americas/src/sub_story/game/task/ai_144ead3c0.h"
#include "americas/src/sub_story/game/peds/peds_144eb1320.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/scene/scene_144eea5f0.h"
#include "americas/src/sub_story/game/scene/scene_144f02c90.h"
#include "americas/src/sub_story/game/task/ai_144f200a0.h"
#include "americas/src/sub_story/game/task/ai_144f3aef0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f474a0.h"
#include "americas/src/sub_story/game/task/ai_144faa920.h"
#include "americas/src/sub_story/game/text/text_144fc0620.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/stats/stats_1450a0c20.h"
#include "americas/src/sub_story/game/task/ai_1450e52e0.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"
#include "americas/src/sub_story/game/renderer/renderer_145203960.h"
#include "americas/src/sub_story/game/task/ai_145252a20.h"
#include "americas/src/sub_story/game/physics/physics_14525f2c0.h"
#include "americas/src/sub_story/game/physics/physics_14525f310.h"
#include "americas/src/sub_story/game/renderer/renderer_1453b5fd0.h"
#include "americas/src/sub_story/game/task/ai_1453b9a10.h"
#include "americas/src/sub_story/game/task/ai_1453b9a20.h"
#include "americas/src/sub_story/game/scene/scene_14542dd60.h"
#include "americas/src/sub_story/game/peds/peds_145478af0.h"
#include "americas/src/sub_story/game/script/script_14573bef0.h"
#include "americas/src/sub_story/game/script/script_14573bff0.h"

int32_t class_1465f6400::class_1464029b0__vf3_off1(uint32_t a2, uint32_t a3)
{
    bool v1;
    uint32_t v2;

    v1 = a3 != 1;
    if (!v1) {
        v2 = this->f0x1a0_32;
        if (__builtin_expect(!!(v2 != 20 && this->f0x8_32 != 0), 0)) {
            if (__builtin_expect(!!(v2 != this->f0x19c_32), 1)) {
                this->sub_1410ed660(v2);
                this->f0x1a0_32 = 20;
                return 0;
            }
            this->f0x1a0_32 = 20;
        }
    }
    if (a2 == 0) {
        if (v1) {
            return 0;
        }
        this->sub_1410ec5a0();
        return 0;
    }
    if (v1) {
        return 0;
    }
    this->sub_1410eb5e0();
    return 0;
}

void class_1465f6400::sub_1410eb5e0()
{
    int32_t v1;
    uint32_t v2, v3;

    v1 = this->f0x8_32;
    v2 = v1 - 1;
    if (*(uint8_t *)(((char *)(sub_1410eb710(v2))) + 24) == 1) {
        v3 = *(uint32_u *)(sub_140d48a40(this->f0xf4_32) + ((int64_t)v1 << 2) + 300);
    } else {
        v3 = v2;
    }
    this->sub_1410eb790();
    if (v3 > 19) {
        this->sub_1410ec440(); return;
    }
    switch ((uint64_t)v3) {
    case 0:
        this->sub_1410ec4c0(); return;
    case 1:
        this->sub_14573bff0(); return;
    case 2:
        this->sub_14573bef0(); return;
    case 3:
        this->sub_1434289e0(); return;
    case 4:
        this->sub_1410eb880(); return;
    case 5:
        this->sub_1410eb740(); return;
    case 6: case 7: case 12: case 14: case 15: case 17:
        break;
    case 8:
        this->sub_1410ec020(); return;
    case 9:
        this->sub_143428c20(); return;
    case 10:
        this->sub_1410ec3f0(); return;
    case 11:
        this->sub_1434288e0(); return;
    case 13: case 16:
        this->sub_143428ad0(); return;
    case 18:
        this->sub_143428bf0(); return;
    case 19:
        this->sub_143428b80(); return;
    default:
        __unreachable();
    }
    this->sub_1410ec440(); return;
}

void *sub_1410eb710(int32_t a1)
{
    return *(ptr_u *)(*(uint64_u *)&g_1487604e0 + ((uint64_t)(uint32_t)(a1 < 0 ? 0 : (*(uint16_u *)&g_1487604d8 > a1 ? a1 : 0)) << 3));
}

void class_1465f6400::sub_1410eb740()
{
    if ((uint8_t)this->sub_1410eba20() == 0) {
        if (this->f0x10_f32 > 0.5f) {
            if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402ab0)), 1) != 0) {
                return;
            }
        }
        this->sub_1410ebc30(); return;
    }
    return;
}

void class_1465f6400::sub_1410eb790()
{
    struct s_1410eb790_33 *v1;
    struct s_1410eb790_34 *v2;
    uint32_t v3, v11;
    uint64_t v4, v8, v9, v10;
    uint16_t v5;
    void *v6, *v7;

    v1 = ((struct s_1402a55c0_32 *)(*(ptr_u *)(sub_14525f310(this->f0xf4_32, this->f0x19c_32) + 192)));
    if (v1 == NULL) {
        return;
    }
    v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v3 = *(uint32_u *)(v2->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v2->f0x8_32 + 156);
    v4 = sub_144f3aef0(v3);
    if (v4 == 0) {
        return;
    }
    if ((uint8_t)sub_144eb1320(v3) != 0) {
        return;
    }
    v5 = v1->f0x60_16;
    if (__builtin_expect(!!(v5 == 0), 1)) {
        return;
    }
    v6 = (void *)v1->f0x58_64;
    v7 = (void *)(v4 + 16);
    v8 = (uint32_t)v5 << 2;
    v9 = 0;
    for (;;) {
        v10 = sub_1450e52e0(v7, *(uint32_u *)(((char *)(v6)) + v9));
        v11 = this->f0x1b0_32;
        if ((((uint32_t)v10 == v11) | ((uint32_t)v10 == 0)) == 0) break;
        v9 = v9 + 4;
        if (v8 == v9) {
            return;
        }
    }
    if ((((uint32_t)sub_144dc06c0(v11) < 4001) & (v11 != 0)) == 0) {
        this->f0x1bc_8 = this->f0x1bc_8 | 0x80;
    }
    this->f0x1b0_32 = v10;
    return;
}

void class_1465f6400::sub_1410eb880()
{
    float v1;
    uint32_t v2, v3;
    uint64_t v4, v5;
    struct s_1410eb880_32 *v6;
    uint8_t local_38[32];

    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) != 0) {
        return;
    }
    v1 = this->f0x10_f32;
    if (__builtin_expect(!!((this->f0x18a_8 & 0x40) != 0), 0)) {
        v2 = this->f0x1ac_32;
        if (v1 > (float)(int64_t)(uint64_t)v2) {
            v3 = v2 + 1;
            this->f0x1ac_32 = v3;
            v4 = *(uint64_u *)&g_146df5b88;
            v5 = (uint64_t)(uint32_t)v4 * 0x5cdcfaa7 + (v4 >> 32);
            *(uint64_u *)&g_146df5b88 = v5;
            if (v3 > f32_to_i32_trunc((float)(int32_t)((uint32_t)v5 & 0x7fff) * 0.0030517578f)) {
                this->sub_1410ed660(5);
            }
        }
    }
    if (__builtin_expect(!!(v1 > 0.5f), 1)) {
        v6 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)local_38 = *(v256_u *)&g_146402a90;
        if (__builtin_expect(!!(sub_144dd7510(*(uint32_u *)(v6->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v6->f0x8_32 + 156)) != 0), 0)) {
            *(uint32_u *)local_38 = 5;
            *(uint64_u *)&local_38[8] = 0x800f3;
        }
        if ((uint8_t)this->sub_1410eb9d0(local_38, 2) != 0) {
            return;
        }
    }
    this->sub_1410ebc30(); return;
}

int8_t class_1465f6400::sub_1410eb9d0(void *a2, uint32_t a3)
{
    uint64_t v1, v3, v6;
    void *v2;
    uint32_t v4;
    uint8_t v5;

    v1 = this->f0x188_64;
    if (__builtin_expect(!!(v1 << 31 != 0), 0)) {
        v2 = ((char *)(a2)) + 8;
        v3 = a3;
        for (;;) {
            if (__builtin_expect(!!((*(uint64_u *)v2 & v1) != 0), 0)) {
                v4 = *(uint32_u *)(((char *)(v2)) - 8);
                if (this->f0x8_32 - 1 != v4) {
                    this->sub_1410ed660(v4);
                    v5 = 1;
                    break;
                }
            }
            v2 = ((char *)(v2)) + 16;
            v6 = v3 - 1;
            if (v3 == 1) {
                v5 = 0;
                break;
            }
            v3 = v6;
        }
    } else {
        v5 = 0;
    }
    return v5;
}

int32_t class_1465f6400::sub_1410eba20()
{
    uint64_t rbx;
    struct s_1410eba20_32 *v1;
    void *v2, *v7;
    struct s_140079270_0 *v3;
    uint64_t v4, v6;
    uint32_t v5;
    uint64_t local_30;
    uint64_t local_28;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (void *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32);
    v3 = (struct s_140079270_0 *)sub_144d9f7c0(*(uint32_u *)(((char *)(v2)) + 156));
    if (v3 != NULL) {
        if ((uint8_t)sub_144eea730(v3, 1, 0) == 0) {
            this->f0x180_f32 = this->f0x180_f32 + this->f0x18_f32;
        }
    }
    v4 = this->sub_1410ebb10();
    v5 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint8_t)v4 != 0) {
        return v5;
    }
    if (__builtin_expect(!!((uint8_t)this->sub_1410ebb60() == 0), 0)) {
        if ((*(uint8_t *)(sub_14525f310(this->f0xf4_32, this->f0x19c_32) + 249) & 1) == 0) {
            local_30 = 0;
            local_28 = 0;
            v6 = sub_1410ebbc0(((struct s_140001440_32 *)(v2)), &local_30, &local_28);
            v7 = (void *)local_30;
            v5 = ((uint64_t)&local_30 & 0xffffffffffffff00) | ((v7 != v2) & ((v7 != NULL) & (local_28 != 0)) & ((uint32_t)v6 > 1));
        } else {
            v5 = 0;
        }
    }
    return v5;
}

int32_t class_1465f6400::sub_1410ebb10()
{
    struct s_1410ebb10_32 *v1;
    uint64_t v2;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = sub_144eb1320(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
        this->sub_1410ed660(10);
        v2 = (uint32_t)v2;
    }
    return v2;
}

int8_t class_1465f6400::sub_1410ebb60()
{
    struct s_1410ebb60_32 *v1;
    struct s_1410ebb60_33 *v2;
    uint8_t v3;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = (struct s_1410ebb60_33 *)sub_144db7b80(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156));
    if (__builtin_expect(!!(v2 != NULL && (v2->f0x14_8 & 4) != 0), 0)) {
        this->sub_1410ed660(9);
        v3 = 1;
    } else {
        v3 = 0;
    }
    return v3;
}

int32_t sub_1410ebbc0(struct s_1410ebbc0_0 *a1, void *a2, void *a3)
{
    struct s_1410ebbc0_32 *v1;
    struct s_1410ec060_0 *v2;

    if (a1 != NULL) {
        v1 = (struct s_1410ebbc0_32 *)sub_144da10f0(a1->f0x9c_32);
        if (v1 != NULL) {
            v2 = (struct s_1410ec060_0 *)sub_145203960(((void *)(v1->f0x650_64)), ((void *)(v1->f0x660_64)), 207, 1);
            if (v2 != NULL) {
                return sub_1410ec060(v2, a2, a3);
            }
        }
    }
    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    return 0;
}

void class_1465f6400::sub_1410ebc30()
{
    uint64_t rdi;
    uint32_t v1, v3, v4, v7, v9, v37, v40;
    struct s_1410ebc30_32 *v2;
    void *v5, *v6, *v20, *v25;
    struct s_140079270_0 *v8;
    uint64_t v10, v17, v18, v21, v35, v38, v39;
    float v11, v14, v15, v16, v19, v22, v23, v24, v26, v27, v28, v29, v30, v31, v34;
    struct s_1410ebc30_33 *v12;
    int16_t v13;
    uint128_t v32, v33;
    uint8_t v36;
    uint8_t local_1c4[4];
    uint64_t local_1c0;
    uint64_t local_1b8;
    uint8_t local_1b0[258];

    v1 = this->f0xf4_32;
    if (v1 == 0x1ffff) {
        return;
    }
    v2 = ((struct s_140001440_34 *)(*(ptr_u *)&g_14abb6918));
    v3 = v1 & 0x1ffff;
    v4 = *(uint32_u *)(v2->f0x28_64 + ((uint64_t)v3 << 2));
    if (__builtin_expect(!!((~v4 & v2->f0x30_32) != 0 || (v4 & 0x7fe0000) != (v1 & 0xfffe0000)), 0)) {
        return;
    }
    v5 = (void *)v2->f0x0_64;
    if (__builtin_expect(!!(v5 == NULL), 0)) {
        return;
    }
    v6 = ((char *)(v5)) + v3 * v2->f0x8_32;
    v7 = *(uint32_u *)(((char *)(v6)) + 156);
    local_1c0 = (uint64_t)v6;
    v8 = (struct s_140079270_0 *)sub_144d9f7c0(v7);
    if (__builtin_expect(!!(v8 == NULL), 0)) {
        *(uint32_u *)local_1c4 = 0;
        v9 = v1;
    } else {
        v10 = sub_144eea730(v8, 1, 0);
        v9 = this->f0xf4_32;
        *(uint32_u *)local_1c4 = v10;
    }
    v11 = this->f0xec_f32;
    v12 = (struct s_1410ebc30_33 *)sub_14525f310(v9, this->f0x19c_32);
    v13 = v12->f0x8_16;
    if (v13 == 0) {
        return;
    }
    v14 = this->f0x10_f32;
    v15 = this->f0x18_f32;
    v16 = v14 - v15;
    v17 = 0;
    v18 = 0;
    do {
        if (v17 >= this->f0x128_16) goto continue_b26;
        v19 = this->f0x160_f32;
        v20 = (void *)this->f0x120_64;
        v21 = v12->f0x0_64 + v18;
        v22 = *(float_u *)(v21 + 16);
        v23 = *(float_u *)(v21 + 20);
        if (!(v19 >= v22) || !(v23 >= v19)) {
            if (__builtin_expect(!!(v22 > v19), 0)) {
                v24 = v22 - v19;
            } else if (!(v19 > v23)) {
                v24 = 0.0f;
            } else {
                v24 = v19 - v22;
            }
            if (!(*(float_u *)(v21 + 24) > v24)) {
                *(uint32_u *)(((char *)(v20)) + (v17 << 2)) = 0;
            }
        } else {
            v25 = ((char *)(v20)) + (v17 << 2);
            v26 = *(float_u *)v25;
            if (*(uint8_t *)local_1c4 != 0) {
                v27 = v26;
            } else {
                v28 = v26 + v15;
                *(float_u *)v25 = v28;
                v27 = v28;
            }
            v29 = *(float_u *)(v21 + 28);
            if (!(v27 > f32_fma(v11, *(float_u *)(v21 + 32) - v29, v29))) goto continue_b26;
            if (__builtin_expect(!!(*(uint64_u *)v21 != 0), 1)) {
                v30 = *(float_u *)(v21 + 8);
                v31 = f32_fma(1.0f - this->f0xe8_f32, *(float_u *)(v21 + 12) - v30, v30);
                if (!(v16 > v31)) goto continue_b26;
                if (!(0.0f >= v31)) {
                    v32 = (uint128_t)as_u32(1.0f / v31);
                    v33 = v_fround_rdn32x4(v_fmul32x4(v_shuffle32x4((uint128_t)as_u32(v14), (uint128_t)as_u32(v16), 0, 4, 2, 3), v_shuffle32x4(v32, v32, 0, 0, 0, 0)));
                    v34 = as_f32((uint32_t)v_shuffle32x4(v33, v33, 1, 1, 3, 3));
                    if (!f32_lessgreater(as_f32((uint32_t)v33), v34) && !f32_unordered(as_f32((uint32_t)v33), v34)) goto continue_b26;
                }
                v35 = local_1c0;
                *(uint16_u *)local_1b0 = 0;
                *(uint16_u *)&local_1b0[72] = 0;
                *(uint8_t *)&local_1b0[2] = 1;
                *(v256_u *)&local_1b0[40] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[8] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[80] = v256(0, 0, 0, 0);
                *(uint32_u *)&local_1b0[112] = 0;
                *(v256_u *)&local_1b0[226] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[216] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[184] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[152] = v256(0, 0, 0, 0);
                *(v256_u *)&local_1b0[120] = v256(0, 0, 0, 0);
                sub_144ed0120(local_1b0, 0, ((void *)(v35)));
                sub_144ed0120(local_1b0, 1, sub_144f200a0(this->f0x58_32));
                if (__builtin_expect(!!((uint8_t)sub_14519fae0(((struct class_146600350 *)(*(uint64_u *)v21)), ((struct s_1400704c0_1 *)(local_1b0))) == 0), 0)) {
                    rdi = (uint64_t)local_1b0;
                    goto continue_b26;
                }
                rdi = (uint64_t)local_1b0;
            }
            v36 = this->f0x1bc_8;
            if ((v36 & 0x20) != 0) {
                rdi = 0;
            } else if (*(uint8_t *)(v21 + 52) == 1) {
                this->f0x1bc_8 = v36 | 0x20;
                rdi = (rdi & 0xffffffffffffff00) | 1;
            } else {
                rdi = 0;
            }
            if (*(uint8_t *)(v21 + 52) == 0) {
                v37 = *(uint32_u *)(v21 + 48);
                if (v37 != 20 && v37 != this->f0x19c_32) {
                    this->sub_1410ed660(v37);
                    rdi = (rdi & 0xffffffffffffff00) | 1;
                }
            }
            v38 = *(uint64_u *)(v21 + 40);
            local_1b8 = v38;
            if (v38 != 0) {
                v39 = sub_144f3aef0(*(uint32_u *)(local_1c0 + 156));
                if (v39 != 0) {
                    sub_145478af0(((void *)(v39 + 16)), *(uint32_u *)local_1b8, *(uint32_u *)&g_14abbef40);
                }
            }
            if ((uint8_t)rdi != 0) {
                v40 = *(uint32_u *)(v21 + 56);
                this->f0x1bd_8 = this->f0x1bd_8 | 1;
                this->f0x194_32 = v40;
                return;
            }
        }
    continue_b26:
        v17 = v17 + 1;
        v18 = v18 + 64;
    } while (v13 != v17);
    return;
}

void class_1465f6400::sub_1410ec020()
{
    if ((uint8_t)this->sub_1410eba20() == 0) {
        if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402ac0)), 1) == 0) {
            this->sub_1410ebc30(); return;
        }
    }
    return;
}

int32_t sub_1410ec060(struct s_1410ec060_0 *a1, void *a2, void *a3)
{
    struct s_1410ec060_32 *v1;
    uint32_t v2, v9;
    struct s_144f02e30_0 *v3;
    struct s_1410ec160_0 *v4;
    struct s_1410ec190_1 *v5, *v8;
    struct s_1406b8d70_0 *v6;
    struct s_1410ec060_34 *v7;

    *(uint64_u *)a2 = 0;
    *(uint64_u *)a3 = 0;
    v1 = (struct s_1410ec060_32 *)a1->f0x10_64;
    if (__builtin_expect(!!(v1 == NULL), 1)) {
        return 0;
    }
    v2 = v1->f0x9c_32;
    v3 = (struct s_144f02e30_0 *)sub_144f02de0(v2);
    if (v3 != NULL) {
        v4 = (struct s_1410ec160_0 *)sub_144f02e30(v3, 0);
        if (v4 != NULL) {
            v5 = (struct s_1410ec190_1 *)sub_144f02e90(((struct s_144f02e90_0 *)(v4)));
            *(ptr_u *)a2 = v5;
            if (__builtin_expect(!!((uint8_t)sub_1410ec190(a1, v5) == 0), 0)) {
                *(uint64_u *)a2 = 0;
                return 0;
            }
            *(ptr_u *)a3 = v4;
            return sub_1410ec160(v4);
        }
    }
    v6 = (struct s_1406b8d70_0 *)sub_144fab120(v2);
    if (v6 == NULL) {
        return 0;
    }
    if (*(uint8_t *)(((char *)(sub_1406b8d70(v6))) + 66) != 1) {
        return 0;
    }
    v7 = (struct s_1410ec060_34 *)sub_144fc0920(v2);
    if (v7 == NULL) {
        return 0;
    }
    v8 = (struct s_1410ec190_1 *)sub_140113b30(v7->f0x14_32, ((void *)(v7->f0x18_64)));
    if (v8 == NULL) {
        v9 = 0;
    } else {
        *(ptr_u *)a2 = v8;
        if (__builtin_expect(!!((uint8_t)sub_1410ec190(a1, v8) != 0), 0)) {
            *(uint64_u *)a3 = 0;
            v9 = 2;
        } else {
            *(uint64_u *)a2 = 0;
            v9 = 0;
        }
    }
    return v9;
}

int32_t sub_1410ec160(struct s_1410ec160_0 *a1)
{
    uint32_t v1;

    sub_140004b40(((struct s_140004b40_0 *)(&g_1499fd148)));
    v1 = a1->f0x12d8_32;
    sub_144d9dab0(((struct s_140004b40_0 *)(&g_1499fd148)));
    return v1;
}

int32_t sub_1410ec190(struct s_1410ec190_0 *a1, struct s_1410ec190_1 *a2)
{
    uint64_t r14;
    uint64_t rbp;
    struct s_1410ec190_32 *v1, *v7;
    uint32_t v2, v3, v5, v10, v11;
    struct s_1410ec190_33 *v4;
    struct s_1410ec190_34 *v6;
    struct s_1410ec190_35 *v8;
    uint8_t v9, v14;
    struct s_1410ec190_36 *v12;
    struct s_1410ec190_37 *v13;

    v1 = (struct s_1410ec190_32 *)a1->f0x10_64;
    if ((void *)v1 == a2) {
        v2 = (r14 & 0xffffffffffffff00) | 1;
    L_b23:
        return v2;
    }
    if (a1->f0x480_8 != 1) {
    L_b26:
        return 0;
    }
    v3 = a1->f0x224_32;
    if (v3 == 0x1ffff) {
        return 0;
    }
    v4 = ((struct s_14000b5b0_33 *)(*(ptr_u *)&g_14abb6918));
    v5 = *(uint32_u *)(v4->f0x28_64 + ((uint64_t)(v3 & 0x1ffff) << 2));
    if ((~v5 & v4->f0x30_32) != 0) {
        return 0;
    }
    if ((v5 & 0x7fe0000) != (v3 & 0xfffe0000)) {
        return 0;
    }
    if (v4->f0x0_64 == 0) {
        return 0;
    }
    v6 = (struct s_1410ec190_34 *)sub_14525f2c0(a1, v1);
    v7 = (struct s_1410ec190_32 *)a1->f0x10_64;
    if (__builtin_expect(!!((uint8_t)sub_14041e210(v7) != 0), 0)) {
        if (a2 == NULL) {
            return 0;
        }
        if ((v6->f0xf8_32 & 0x100) != 0) {
            return 0;
        }
    } else if (a2 == NULL) {
        return 0;
    }
    if ((uint8_t)sub_140d48a00(v7->f0x9c_32) != 0) {
        return 0;
    }
    v8 = (struct s_1410ec190_35 *)sub_1410ec380(v7);
    if (v8 != NULL) {
        v9 = v8->f0x424_8;
        if (__builtin_expect(!!((uint8_t)sub_1410ec3c0((uint16_t)v8->f0x1a4_32, (uint32_t)((rbp & 0xffffffffffffff00) | v9)) == 0 && (((v9 & 2) >> 1) & v9) != 0), 1)) {
            return 0;
        }
    }
    v10 = a2->f0x9c_32;
    if ((uint8_t)sub_144db7b20(v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_144eb1320(v10) != 0) {
        return 0;
    }
    if ((uint8_t)sub_1450a0e20(a2, 0) != 0) {
        return 0;
    }
    v11 = a2->f0x9c_32;
    if ((uint8_t)sub_144f474a0(v11, 0) != 0) {
        return 0;
    }
    v12 = (struct s_1410ec190_36 *)sub_144da10f0(v11);
    if (__builtin_expect(!!(v12 == NULL), 0)) {
        return 0;
    }
    if (sub_1405fe450(((struct class_146628a10 *)(v12->f0x650_64))) != 0) {
        return 0;
    }
    v13 = (struct s_1410ec190_37 *)sub_145252a20(v11);
    if (__builtin_expect(!!(v13 != NULL), 0)) {
        v14 = v13->f0x90_8;
        if (__builtin_expect(!!((v14 & 1) == 0), 0)) {
            if (a1->f0xd8_f32 > 2.0f && (v6->f0xf9_8 & 1) != 0) goto L_b26;
        } else {
            if (__builtin_expect(!!((~v14 & 0x28) == 0), 1)) {
                return 0;
            }
            if (((uint8_t)movemask32x4(v_fcmp_oeq32x4(0, *(uint128_u *)(((char *)((void *)v13)) + 128))) & 7) == 7) {
                v2 = 0;
                goto L_b23;
            }
        }
        return 1;
    }
    return 0;
}

uint64_t sub_1410ec380(struct s_1410ec390_0 *a1)
{
    if (a1 != NULL) {
        return ((uint64_t)(sub_1410ec390(a1)));
    }
    return 0;
}

void *sub_1410ec390(struct s_1410ec390_0 *a1)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == NULL), 0)) {
        v1 = NULL;
    } else {
        v2 = sub_1403fbe30(a1->f0x9c_32);
        v1 = (void *)(v2 == 0 ? v2 : v2 + 944);
    }
    return v1;
}

int8_t sub_1410ec3c0(uint16_t a1, uint64_t a2)
{
    uint8_t v1;

    if (__builtin_expect(!!((a1 >> 13) & 1), 0)) {
        v1 = 1;
    } else {
        if ((a1 >> 14) & 1) {
            if (((uint8_t)a2 & 1) != 0) {
                return ((uint8_t)a2 & 4) >> 2;
            }
        }
        v1 = 0;
    }
    return v1;
}

void class_1465f6400::sub_1410ec3f0()
{
    struct s_1410ec3f0_32 *v1;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    if ((uint8_t)sub_144eb1320(*(uint32_u *)(v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32 + 156)) == 0) {
        this->sub_1410ed660(5); return;
    }
    this->sub_1410ebc30(); return;
}

void class_1465f6400::sub_1410ec440()
{
    uint32_t v1;
    uint64_t v2;

    if (__builtin_expect(!!(!(this->f0x10_f32 > 0.5f) || (this->f0x18a_8 & 2) == 0), 1)) {
        this->sub_1410ebc30(); return;
    }
    v1 = this->f0x8_32;
    if (v1 == 13) {
        v2 = 17;
    } else {
        if (__builtin_expect(!!(v1 != 18), 0)) {
            this->sub_1410ebc30(); return;
        }
        if (as_f32((uint32_t)sub_14503ff50(0.0, 1.0f)) > 0.8f) {
            this->f0x1bc_8 = this->f0x1bc_8 | 0x20;
            this->sub_1410ebc30(); return;
        }
        v2 = 11;
    }
    this->sub_1410ed660(v2);
    this->sub_1410ebc30(); return;
}

void class_1465f6400::sub_1410ec4c0()
{
    v256_t v1;
    struct s_1410ec4c0_32 *v2;
    uint8_t local_48[64];

    if ((uint8_t)this->sub_1410eba20() != 0) {
        return;
    }
    if ((uint8_t)this->sub_1410eb9d0(((void *)(&g_146402a80)), 1) != 0) {
        return;
    }
    if (__builtin_expect(!!(this->f0x10_f32 > 0.5f), 0)) {
        v1 = *(v256_u *)&g_146402a00;
        v2 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
        *(v256_u *)&local_48[32] = *(v256_u *)&g_146402a20;
        *(v256_u *)local_48 = v1;
        if (__builtin_expect(!!(sub_144dd7510(*(uint32_u *)(v2->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v2->f0x8_32 + 156)) != 0), 0)) {
            *(uint32_u *)local_48 = 5;
            *(uint64_u *)&local_48[8] = 0x800f2;
            *(uint32_u *)&local_48[16] = 4;
            *(uint64_u *)&local_48[24] = 0x3e418a04;
        }
        if (__builtin_expect(!!((uint8_t)this->sub_1410eb9d0(local_48, 4) != 0), 0)) {
            return;
        }
    }
    this->sub_1410ebc30(); return;
}

void class_1465f6400::sub_1410ec5a0()
{
    struct s_1410ec5a0_32 *v1;
    uint64_t v2, v3, v4, v9, v10, v11, v16, v17, v18, v19, v23, v24, v25, v26, v30, v31, v32, v33, v37,
        v38, v39, v40, v45, v46, v47, v48, v52, v53, v54, v55, v59, v60, v61, v62, v66, v67, v68, v69,
        v73, v74, v75, v76, v80, v81, v82, v83, v87, v88, v89, v90, v94, v95, v96, v97, v101, v102, v103,
        v104, v108, v109, v110, v111, v115, v116, v117, v118, v122, v123, v124, v125, v129, v130, v131,
        v132, v136, v137, v138, v139, v143, v144, v145, v146, v150, v151, v152, v153, v157, v158, v159,
        v160, v164, v165, v166, v167;
    void *v5, *v6, *v14, *v21, *v28, *v35, *v43, *v50, *v57, *v64, *v71, *v78, *v85, *v92, *v99, *v106,
        *v113, *v120, *v127, *v134, *v141, *v148, *v155, *v162;
    struct s_1410ec5a0_34 *v7;
    uint16_t v8, v15, v22, v29, v36, v44, v51, v58, v65, v72, v79, v86, v93, v100, v107, v114, v121, v128,
        v135, v142, v149, v156, v163;
    uint8_t v12;
    struct s_14542dfb0_0 *v13;
    struct s_14542dfb0_0 *v20;
    struct s_14542dfb0_0 *v27;
    struct s_14542dfb0_0 *v34;
    bool v41;
    struct s_14542dfb0_0 *v42;
    struct s_14542dfb0_0 *v49;
    struct s_14542dfb0_0 *v56;
    struct s_14542dfb0_0 *v63;
    struct s_14542dfb0_0 *v70;
    struct s_14542dfb0_0 *v77;
    struct s_14542dfb0_0 *v84;
    struct s_14542dfb0_0 *v91;
    struct s_14542dfb0_0 *v98;
    struct s_14542dfb0_0 *v105;
    struct s_14542dfb0_0 *v112;
    struct s_14542dfb0_0 *v119;
    struct s_14542dfb0_0 *v126;
    struct s_14542dfb0_0 *v133;
    struct s_14542dfb0_0 *v140;
    struct s_14542dfb0_0 *v147;
    struct s_14542dfb0_0 *v154;
    struct s_14542dfb0_0 *v161;
    uint64_t local_48;

    v1 = ((struct s_140004ce0_1 *)(*(ptr_u *)&g_14abb6918));
    v2 = v1->f0x0_64 + (this->f0xf4_32 & 0x1ffff) * v1->f0x8_32;
    local_48 = v2;
    v3 = sub_144ead9e0(*(uint32_u *)(*(uint64_u *)(v2 + 32) + 612));
    v4 = sub_144e72530(*(uint32_u *)(v2 + 156));
    v5 = ((char *)((void *)this)) + 248;
    v6 = ((char *)((void *)this)) + 32;
    if (this->f0x110_64 != 0) {
        v7 = (struct s_1410ec5a0_34 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v7 != NULL) {
            v8 = this->f0x108_16;
            if (v8 != 0) {
                v9 = 0;
                do {
                    sub_1453b5fd0(v7->f0x1790_32, ((void *)(v7->f0x1798_64)), *(uint32_u *)(this->f0x100_64 + (v9 << 2)), this->f0x110_64);
                    v9 = v9 + 1;
                } while (v8 != v9);
            }
        }
    }
    this->f0x108_16 = 0;
    this->f0x118_64 = v2;
    this->f0x110_64 = (uint64_t)v6;
    if (this->f0x10a_16 <= 32) {
        v10 = this->f0x100_64;
        v11 = sub_144d9c140(4, 132);
        if (v10 != 0) {
            sub_144d9c130(v10);
        }
        this->f0x10a_16 = 33;
        this->f0x100_64 = v11;
        v6 = (void *)this->f0x110_64;
    }
    v12 = (uint8_t)v3 | (uint8_t)v4;
    if (__builtin_expect(!!(v12 == 1 && v6 != NULL), 0)) {
        v13 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v13 != NULL) {
            v14 = (void *)this->f0x100_64;
            v15 = this->f0x108_16;
            if (v15 != 0) {
                v16 = (uint64_t)v15 << 2;
                v17 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v14)) + v17) == 260) goto L_b14;
                    v17 = v17 + 4;
                } while (v16 != v17);
            }
            if (__builtin_expect(!!(v15 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v15 + 16, v15);
                v18 = this->f0x108_16;
                v14 = (void *)this->f0x100_64;
                v19 = v18;
            } else {
                v18 = v15;
                v19 = v15;
            }
            this->f0x108_16 = (uint32_t)v18 + 1;
            *(uint32_u *)(((char *)(v14)) + (v19 << 2)) = 260;
            sub_1453b9a10(v13, 260, this->f0x110_64);
        }
    L_b14:
        if (__builtin_expect(!!(this->f0x110_64 != 0), 1)) {
            v20 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v20 != NULL) {
                v21 = (void *)this->f0x100_64;
                v22 = this->f0x108_16;
                if (v22 != 0) {
                    v23 = (uint64_t)v22 << 2;
                    v24 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v21)) + v24) == 259) goto L_b23;
                        v24 = v24 + 4;
                    } while (v23 != v24);
                }
                if (__builtin_expect(!!(v22 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v22 + 16, v22);
                    v25 = this->f0x108_16;
                    v21 = (void *)this->f0x100_64;
                    v26 = v25;
                } else {
                    v25 = v22;
                    v26 = v22;
                }
                this->f0x108_16 = (uint32_t)v25 + 1;
                *(uint32_u *)(((char *)(v21)) + (v26 << 2)) = 259;
                sub_1453b9a10(v20, 259, this->f0x110_64);
            }
        L_b23:
            if (this->f0x110_64 != 0) {
                v27 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v27 != NULL) {
                    v28 = (void *)this->f0x100_64;
                    v29 = this->f0x108_16;
                    if (v29 != 0) {
                        v30 = (uint64_t)v29 << 2;
                        v31 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v28)) + v31) == 165) goto L_b32;
                            v31 = v31 + 4;
                        } while (v30 != v31);
                    }
                    if (__builtin_expect(!!(v29 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v29 + 16, v29);
                        v32 = this->f0x108_16;
                        v28 = (void *)this->f0x100_64;
                        v33 = v32;
                    } else {
                        v32 = v29;
                        v33 = v29;
                    }
                    this->f0x108_16 = (uint32_t)v32 + 1;
                    *(uint32_u *)(((char *)(v28)) + (v33 << 2)) = 165;
                    sub_1453b9a10(v27, 165, this->f0x110_64);
                }
            L_b32:
                if (this->f0x110_64 != 0) {
                    v34 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                    if (v34 != NULL) {
                        v35 = (void *)this->f0x100_64;
                        v36 = this->f0x108_16;
                        if (v36 != 0) {
                            v37 = (uint64_t)v36 << 2;
                            v38 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v35)) + v38) == 32) goto L_b41;
                                v38 = v38 + 4;
                            } while (v37 != v38);
                        }
                        if (__builtin_expect(!!(v36 == this->f0x10a_16), 0)) {
                            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v36 + 16, v36);
                            v39 = this->f0x108_16;
                            v35 = (void *)this->f0x100_64;
                            v40 = v39;
                        } else {
                            v39 = v36;
                            v40 = v36;
                        }
                        this->f0x108_16 = (uint32_t)v39 + 1;
                        *(uint32_u *)(((char *)(v35)) + (v40 << 2)) = 32;
                        sub_1453b9a10(v34, 32, this->f0x110_64);
                    }
                }
            }
        }
    }
L_b41:
    v41 = (uint8_t)v3 == 0;
    if (!v41) {
        if (this->f0x110_64 == 0) goto L_b87;
        v42 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v42 == NULL) {
            if (this->f0x110_64 != 0) goto L_b52;
            goto L_b87;
        }
        v43 = (void *)this->f0x100_64;
        v44 = this->f0x108_16;
        if (v44 != 0) {
            v45 = (uint64_t)v44 << 2;
            v46 = 0;
            do {
                if (*(uint32_u *)(((char *)(v43)) + v46) == 35) goto L_b51;
                v46 = v46 + 4;
            } while (v45 != v46);
        }
        if (__builtin_expect(!!(v44 == this->f0x10a_16), 0)) {
            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v44 + 16, v44);
            v47 = this->f0x108_16;
            v43 = (void *)this->f0x100_64;
            v48 = v47;
        } else {
            v47 = v44;
            v48 = v44;
        }
        this->f0x108_16 = (uint32_t)v47 + 1;
        *(uint32_u *)(((char *)(v43)) + (v48 << 2)) = 35;
        sub_1453b9a10(v42, 35, this->f0x110_64);
    }
L_b51:
    if ((v12 & (this->f0x110_64 != 0)) != 0) {
    L_b52:
        v49 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v49 != NULL) {
            v50 = (void *)this->f0x100_64;
            v51 = this->f0x108_16;
            if (v51 != 0) {
                v52 = (uint64_t)v51 << 2;
                v53 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v50)) + v53) == 39) goto L_b60;
                    v53 = v53 + 4;
                } while (v52 != v53);
            }
            if (__builtin_expect(!!(v51 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v51 + 16, v51);
                v54 = this->f0x108_16;
                v50 = (void *)this->f0x100_64;
                v55 = v54;
            } else {
                v54 = v51;
                v55 = v51;
            }
            this->f0x108_16 = (uint32_t)v54 + 1;
            *(uint32_u *)(((char *)(v50)) + (v55 << 2)) = 39;
            sub_1453b9a10(v49, 39, this->f0x110_64);
        }
    L_b60:
        if (this->f0x110_64 != 0) {
            v56 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v56 != NULL) {
                v57 = (void *)this->f0x100_64;
                v58 = this->f0x108_16;
                if (v58 != 0) {
                    v59 = (uint64_t)v58 << 2;
                    v60 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v57)) + v60) == 160) goto L_b69;
                        v60 = v60 + 4;
                    } while (v59 != v60);
                }
                if (__builtin_expect(!!(v58 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v58 + 16, v58);
                    v61 = this->f0x108_16;
                    v57 = (void *)this->f0x100_64;
                    v62 = v61;
                } else {
                    v61 = v58;
                    v62 = v58;
                }
                this->f0x108_16 = (uint32_t)v61 + 1;
                *(uint32_u *)(((char *)(v57)) + (v62 << 2)) = 160;
                sub_1453b9a10(v56, 160, this->f0x110_64);
            }
        L_b69:
            if (this->f0x110_64 != 0) {
                v63 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v63 != NULL) {
                    v64 = (void *)this->f0x100_64;
                    v65 = this->f0x108_16;
                    if (v65 != 0) {
                        v66 = (uint64_t)v65 << 2;
                        v67 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v64)) + v67) == 161) goto L_b78;
                            v67 = v67 + 4;
                        } while (v66 != v67);
                    }
                    if (__builtin_expect(!!(v65 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v65 + 16, v65);
                        v68 = this->f0x108_16;
                        v64 = (void *)this->f0x100_64;
                        v69 = v68;
                    } else {
                        v68 = v65;
                        v69 = v65;
                    }
                    this->f0x108_16 = (uint32_t)v68 + 1;
                    *(uint32_u *)(((char *)(v64)) + (v69 << 2)) = 161;
                    sub_1453b9a10(v63, 161, this->f0x110_64);
                }
            L_b78:
                if (this->f0x110_64 != 0) {
                    v70 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                    if (v70 != NULL) {
                        v71 = (void *)this->f0x100_64;
                        v72 = this->f0x108_16;
                        if (v72 != 0) {
                            v73 = (uint64_t)v72 << 2;
                            v74 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v71)) + v74) == 102) goto L_b87;
                                v74 = v74 + 4;
                            } while (v73 != v74);
                        }
                        if (__builtin_expect(!!(v72 == this->f0x10a_16), 0)) {
                            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v72 + 16, v72);
                            v75 = this->f0x108_16;
                            v71 = (void *)this->f0x100_64;
                            v76 = v75;
                        } else {
                            v75 = v72;
                            v76 = v72;
                        }
                        this->f0x108_16 = (uint32_t)v75 + 1;
                        *(uint32_u *)(((char *)(v71)) + (v76 << 2)) = 102;
                        sub_1453b9a10(v70, 102, this->f0x110_64);
                    }
                }
            }
        }
    }
L_b87:
    if (((this->f0x110_64 != 0) & (uint8_t)v4) == 1) {
        v77 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v77 != NULL) {
            v78 = (void *)this->f0x100_64;
            v79 = this->f0x108_16;
            if (v79 != 0) {
                v80 = (uint64_t)v79 << 2;
                v81 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v78)) + v81) == 15) goto L_b185;
                    v81 = v81 + 4;
                } while (v80 != v81);
            }
            if (__builtin_expect(!!(v79 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v79 + 16, v79);
                v82 = this->f0x108_16;
                v78 = (void *)this->f0x100_64;
                v83 = v82;
            } else {
                v82 = v79;
                v83 = v79;
            }
            this->f0x108_16 = (uint32_t)v82 + 1;
            *(uint32_u *)(((char *)(v78)) + (v83 << 2)) = 15;
            sub_1453b9a10(v77, 15, this->f0x110_64);
        }
    L_b185:
        if (this->f0x110_64 != 0) {
            v84 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v84 != NULL) {
                v85 = (void *)this->f0x100_64;
                v86 = this->f0x108_16;
                if (v86 != 0) {
                    v87 = (uint64_t)v86 << 2;
                    v88 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v85)) + v88) == 14) goto L_b194;
                        v88 = v88 + 4;
                    } while (v87 != v88);
                }
                if (__builtin_expect(!!(v86 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v86 + 16, v86);
                    v89 = this->f0x108_16;
                    v85 = (void *)this->f0x100_64;
                    v90 = v89;
                } else {
                    v89 = v86;
                    v90 = v86;
                }
                this->f0x108_16 = (uint32_t)v89 + 1;
                *(uint32_u *)(((char *)(v85)) + (v90 << 2)) = 14;
                sub_1453b9a10(v84, 14, this->f0x110_64);
            }
        L_b194:
            if (this->f0x110_64 != 0) {
                v91 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v91 != NULL) {
                    v92 = (void *)this->f0x100_64;
                    v93 = this->f0x108_16;
                    if (v93 != 0) {
                        v94 = (uint64_t)v93 << 2;
                        v95 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v92)) + v95) == 16) goto L_b88;
                            v95 = v95 + 4;
                        } while (v94 != v95);
                    }
                    if (__builtin_expect(!!(v93 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v93 + 16, v93);
                        v96 = this->f0x108_16;
                        v92 = (void *)this->f0x100_64;
                        v97 = v96;
                    } else {
                        v96 = v93;
                        v97 = v93;
                    }
                    this->f0x108_16 = (uint32_t)v96 + 1;
                    *(uint32_u *)(((char *)(v92)) + (v97 << 2)) = 16;
                    sub_1453b9a10(v91, 16, this->f0x110_64);
                }
            }
        }
    }
L_b88:
    if (((this->f0x110_64 != 0) & (uint8_t)v3) == 1) {
        v98 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v98 != NULL) {
            v99 = (void *)this->f0x100_64;
            v100 = this->f0x108_16;
            if (v100 != 0) {
                v101 = (uint64_t)v100 << 2;
                v102 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v99)) + v102) == 253) goto L_b97;
                    v102 = v102 + 4;
                } while (v101 != v102);
            }
            if (__builtin_expect(!!(v100 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v100 + 16, v100);
                v103 = this->f0x108_16;
                v99 = (void *)this->f0x100_64;
                v104 = v103;
            } else {
                v103 = v100;
                v104 = v100;
            }
            this->f0x108_16 = (uint32_t)v103 + 1;
            *(uint32_u *)(((char *)(v99)) + (v104 << 2)) = 253;
            sub_1453b9a10(v98, 253, this->f0x110_64);
        }
    L_b97:
        if (this->f0x110_64 != 0) {
            v105 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v105 != NULL) {
                v106 = (void *)this->f0x100_64;
                v107 = this->f0x108_16;
                if (v107 != 0) {
                    v108 = (uint64_t)v107 << 2;
                    v109 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v106)) + v109) == 131) goto L_b106;
                        v109 = v109 + 4;
                    } while (v108 != v109);
                }
                if (__builtin_expect(!!(v107 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v107 + 16, v107);
                    v110 = this->f0x108_16;
                    v106 = (void *)this->f0x100_64;
                    v111 = v110;
                } else {
                    v110 = v107;
                    v111 = v107;
                }
                this->f0x108_16 = (uint32_t)v110 + 1;
                *(uint32_u *)(((char *)(v106)) + (v111 << 2)) = 131;
                sub_1453b9a10(v105, 131, this->f0x110_64);
            }
        L_b106:
            if (this->f0x110_64 != 0) {
                v112 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                if (v112 != NULL) {
                    v113 = (void *)this->f0x100_64;
                    v114 = this->f0x108_16;
                    if (v114 != 0) {
                        v115 = (uint64_t)v114 << 2;
                        v116 = 0;
                        do {
                            if (*(uint32_u *)(((char *)(v113)) + v116) == 127) goto L_b115;
                            v116 = v116 + 4;
                        } while (v115 != v116);
                    }
                    if (__builtin_expect(!!(v114 == this->f0x10a_16), 0)) {
                        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v114 + 16, v114);
                        v117 = this->f0x108_16;
                        v113 = (void *)this->f0x100_64;
                        v118 = v117;
                    } else {
                        v117 = v114;
                        v118 = v114;
                    }
                    this->f0x108_16 = (uint32_t)v117 + 1;
                    *(uint32_u *)(((char *)(v113)) + (v118 << 2)) = 127;
                    sub_1453b9a10(v112, 127, this->f0x110_64);
                }
            L_b115:
                if (this->f0x110_64 != 0) {
                    v119 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                    if (v119 != NULL) {
                        v120 = (void *)this->f0x100_64;
                        v121 = this->f0x108_16;
                        if (v121 != 0) {
                            v122 = (uint64_t)v121 << 2;
                            v123 = 0;
                            do {
                                if (*(uint32_u *)(((char *)(v120)) + v123) == 129) goto L_b124;
                                v123 = v123 + 4;
                            } while (v122 != v123);
                        }
                        if (__builtin_expect(!!(v121 == this->f0x10a_16), 0)) {
                            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v121 + 16, v121);
                            v124 = this->f0x108_16;
                            v120 = (void *)this->f0x100_64;
                            v125 = v124;
                        } else {
                            v124 = v121;
                            v125 = v121;
                        }
                        this->f0x108_16 = (uint32_t)v124 + 1;
                        *(uint32_u *)(((char *)(v120)) + (v125 << 2)) = 129;
                        sub_1453b9a10(v119, 129, this->f0x110_64);
                    }
                L_b124:
                    if (this->f0x110_64 != 0) {
                        v126 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
                        if (v126 != NULL) {
                            v127 = (void *)this->f0x100_64;
                            v128 = this->f0x108_16;
                            if (v128 != 0) {
                                v129 = (uint64_t)v128 << 2;
                                v130 = 0;
                                do {
                                    if (*(uint32_u *)(((char *)(v127)) + v130) == 137) goto L_b133;
                                    v130 = v130 + 4;
                                } while (v129 != v130);
                            }
                            if (__builtin_expect(!!(v128 == this->f0x10a_16), 0)) {
                                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v128 + 16, v128);
                                v131 = this->f0x108_16;
                                v127 = (void *)this->f0x100_64;
                                v132 = v131;
                            } else {
                                v131 = v128;
                                v132 = v128;
                            }
                            this->f0x108_16 = (uint32_t)v131 + 1;
                            *(uint32_u *)(((char *)(v127)) + (v132 << 2)) = 137;
                            sub_1453b9a10(v126, 137, this->f0x110_64);
                        }
                    }
                }
            }
        }
    }
L_b133:
    if (((uint8_t)v4 & (this->f0x110_64 != 0)) == 1) {
        v133 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (v133 != NULL) {
            v134 = (void *)this->f0x100_64;
            v135 = this->f0x108_16;
            if (v135 != 0) {
                v136 = (uint64_t)v135 << 2;
                v137 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v134)) + v137) == 20) goto L_b134;
                    v137 = v137 + 4;
                } while (v136 != v137);
            }
            if (__builtin_expect(!!(v135 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v135 + 16, v135);
                v138 = this->f0x108_16;
                v134 = (void *)this->f0x100_64;
                v139 = v138;
            } else {
                v138 = v135;
                v139 = v135;
            }
            this->f0x108_16 = (uint32_t)v138 + 1;
            *(uint32_u *)(((char *)(v134)) + (v139 << 2)) = 20;
            sub_1453b9a10(v133, 20, this->f0x110_64);
        }
    }
L_b134:
    if (!v41) {
        if (this->f0x110_64 == 0) {
            this->sub_1410ed660(this->f0x198_32); return;
        }
        v140 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
        if (__builtin_expect(!!(v140 != NULL), 0)) {
            v141 = (void *)this->f0x100_64;
            v142 = this->f0x108_16;
            if (v142 != 0) {
                v143 = (uint64_t)v142 << 2;
                v144 = 0;
                do {
                    if (*(uint32_u *)(((char *)(v141)) + v144) == 47) goto L_b144;
                    v144 = v144 + 4;
                } while (v143 != v144);
            }
            if (__builtin_expect(!!(v142 == this->f0x10a_16), 0)) {
                sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v142 + 16, v142);
                v145 = this->f0x108_16;
                v141 = (void *)this->f0x100_64;
                v146 = v145;
            } else {
                v145 = v142;
                v146 = v142;
            }
            this->f0x108_16 = (uint32_t)v145 + 1;
            *(uint32_u *)(((char *)(v141)) + (v146 << 2)) = 47;
            sub_1453b9a10(v140, 47, this->f0x110_64);
        }
    L_b144:
        if (this->f0x110_64 != 0) {
            v147 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
            if (v147 != NULL) {
                v148 = (void *)this->f0x100_64;
                v149 = this->f0x108_16;
                if (v149 != 0) {
                    v150 = (uint64_t)v149 << 2;
                    v151 = 0;
                    do {
                        if (*(uint32_u *)(((char *)(v148)) + v151) == 271) goto L_b153;
                        v151 = v151 + 4;
                    } while (v150 != v151);
                }
                if (__builtin_expect(!!(v149 == this->f0x10a_16), 0)) {
                    sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v149 + 16, v149);
                    v152 = this->f0x108_16;
                    v148 = (void *)this->f0x100_64;
                    v153 = v152;
                } else {
                    v152 = v149;
                    v153 = v149;
                }
                this->f0x108_16 = (uint32_t)v152 + 1;
                *(uint32_u *)(((char *)(v148)) + (v153 << 2)) = 271;
                sub_1453b9a10(v147, 271, this->f0x110_64);
            }
        }
    }
L_b153:
    if ((v12 & (this->f0x110_64 != 0)) != 1) {
        this->sub_1410ed660(this->f0x198_32); return;
    }
    v154 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
    if (v154 != NULL) {
        v155 = (void *)this->f0x100_64;
        v156 = this->f0x108_16;
        if (v156 != 0) {
            v157 = (uint64_t)v156 << 2;
            v158 = 0;
            do {
                if (*(uint32_u *)(((char *)(v155)) + v158) == 489) goto L_b162;
                v158 = v158 + 4;
            } while (v157 != v158);
        }
        if (__builtin_expect(!!(v156 == this->f0x10a_16), 0)) {
            sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v156 + 16, v156);
            v159 = this->f0x108_16;
            v155 = (void *)this->f0x100_64;
            v160 = v159;
        } else {
            v159 = v156;
            v160 = v156;
        }
        this->f0x108_16 = (uint32_t)v159 + 1;
        *(uint32_u *)(((char *)(v155)) + (v160 << 2)) = 489;
        sub_1453b9a10(v154, 489, this->f0x110_64);
    }
L_b162:
    if (this->f0x110_64 == 0) {
        this->sub_1410ed660(this->f0x198_32); return;
    }
    v161 = (struct s_14542dfb0_0 *)sub_1453b9a20(((struct class_1466dff70 *)(v5)));
    if (v161 == NULL) {
        this->sub_1410ed660(this->f0x198_32); return;
    }
    v162 = (void *)this->f0x100_64;
    v163 = this->f0x108_16;
    if (v163 != 0) {
        v164 = (uint64_t)v163 << 2;
        v165 = 0;
        do {
            if (*(uint32_u *)(((char *)(v162)) + v165) == 548) {
                this->sub_1410ed660(this->f0x198_32); return;
            }
            v165 = v165 + 4;
        } while (v164 != v165);
    }
    if (__builtin_expect(!!(v163 == this->f0x10a_16), 0)) {
        sub_141985e70(((struct s_141089da0_0 *)(((char *)((void *)this)) + 256)), (uint64_t)v163 + 16, v163);
        v166 = this->f0x108_16;
        v162 = (void *)this->f0x100_64;
        v167 = v166;
    } else {
        v166 = v163;
        v167 = v163;
    }
    this->f0x108_16 = (uint32_t)v166 + 1;
    *(uint32_u *)(((char *)(v162)) + (v167 << 2)) = 548;
    sub_1453b9a10(v161, 548, this->f0x110_64);
    this->sub_1410ed660(this->f0x198_32); return;
}
