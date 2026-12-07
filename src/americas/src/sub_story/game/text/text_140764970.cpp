#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_140764970.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/renderer/renderer_14002fb50.h"
#include "americas/src/sub_story/game/physics/physics_140051d40.h"
#include "americas/src/sub_story/game/renderer/renderer_140064010.h"
#include "americas/src/sub_story/game/renderer/renderer_1400b0ec0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/stats/stats_1404ed370.h"
#include "americas/src/sub_story/game/peds/peds_143c93a30.h"
#include "americas/src/sub_story/game/peds/peds_144d9f7c0.h"
#include "americas/src/sub_story/game/scene/scene_144dd12a0.h"
#include "americas/src/sub_story/game/audio/audio_144e58980.h"
#include "americas/src/sub_story/game/scene/scene_144e634f0.h"
#include "americas/src/sub_story/game/peds/peds_144eb14c0.h"
#include "americas/src/sub_story/game/peds/peds_144ecf830.h"
#include "americas/src/sub_story/game/peds/peds_14519f120.h"

float class_1462f76c0::vf76()
{
    float v1, v2;
    uint128_t v3;

    if ((int8_t)this->f0xac_8 <= -1) {
        v1 = this->f0x7c_f32;
        if (v1 > 0.0f) {
            return v1;
        }
    }
    v2 = *(float_u *)(this->f0x60_64 + 144);
    v3 = this->sub_140764bd0();
    return as_f32((uint32_t)v3) * v2;
}

uint128_t sub_1407649c0(struct s_1407649c0_0 *a1)
{
    struct s_1407649c0_32 *v1;
    struct s_1407649c0_33 *v2;
    float v3, v8, v9, v12, v13, v16, v17, v19, v20, v21, v22;
    uint128_t v4, v11, v14, v15, v18;
    struct s_1407649c0_34 *v5;
    uint32_t v6;
    uint64_t v7;
    uint8_t v10;
    uint32_t local_5c;

    v1 = (struct s_1407649c0_32 *)a1->f0x60_64;
    v2 = (struct s_1407649c0_33 *)a1->f0x108_64;
    v3 = v1->f0x98_f32;
    if (__builtin_expect(!!(v2 == NULL), 1)) {
        v4 = (uint128_t)as_u32(v3);
    } else {
        v5 = (struct s_1407649c0_34 *)sub_144e58980(v2->f0x9c_32);
        if (v5 != NULL) {
            v6 = v5->f0x9c_32;
            v7 = sub_144eb3780(v6);
            if (v7 == 0) {
                v4 = (uint128_t)as_u32(v3);
            } else if ((uint64_t)v2 != ((uint64_t)(sub_144eb37f0(((void *)(v7 + 64)))))) {
                v4 = (uint128_t)as_u32(v3);
            } else {
                v8 = v1->f0x9c_f32;
                v9 = v3 - v8;
                if (1e-6f >= f32_max_x86(as_f32((uint32_t)((uint128_t)as_u32(v9) ^ u128(0x8000000080000000, 0x8000000080000000))), v9)) {
                    v4 = (uint128_t)as_u32(v3);
                } else {
                    v10 = v5->f0x30_8;
                    if ((uint8_t)sub_144dd12a0(v10, v6, &local_5c) == 0) {
                        v11 = 0;
                    } else {
                        v11 = *(uint128_t *)(*(uint64_u *)(*(uint64_u *)(g_14a951468 + ((uint64_t)v10 << 3)) + 8) + ((uint64_t)local_5c << 4));
                    }
                    v12 = v1->f0xa0_f32;
                    v13 = v1->f0xa4_f32 - v12;
                    if (v13 != 0.0f) {
                        v14 = v_shuffle32x4(v_fmul32x4(v11, v11), 0, 0, 1, 2, 7);
                        v15 = v_fadd32x4(v_shuffle32x4(v14, v14, 0, 2, 4, 6), v_shuffle32x4(v14, v14, 1, 3, 5, 7));
                        v16 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v15, v15, 0, 2, 4, 6), v_shuffle32x4(v15, v15, 1, 3, 5, 7)));
                        v17 = as_f32(rsqrtss(as_u32(v16)));
                        v18 = insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v16), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v17 * v17 * v16, -0.5f, 0.5f), v17, v17) * v16), 0, 32);
                        v19 = as_f32((uint32_t)v18) - v12;
                        if (v19 != 0.0f) {
                            v20 = v19 / v13;
                            v21 = as_f32((uint32_t)(~insert128(v18, (uint32_t)-(int32_t)(v20 < 0.0f), 0, 32) & insert128(0x3f800000, as_u32(f32_min_x86(1.0f, v20)), 0, 32)));
                        } else {
                            v21 = 0.0f;
                        }
                    } else {
                        v21 = 0.0f;
                    }
                    v4 = (uint128_t)as_u32(f32_fma(v21, v8 - v3, v3));
                }
            }
        } else {
            v4 = (uint128_t)as_u32(v3);
        }
    }
    if (as_f32(((uint32_t (*)(FD_ANYARGS))VCALL(a1, 21))(a1)) > 0.0f) {
        v4 = VCALL(a1, 21)(a1);
    }
    v22 = a1->f0x98_f32;
    return v_select32x4((uint128_t)(uint32_t)-(int32_t)(0.0f < v22), (uint128_t)as_u32(v22), v4);
}

float sub_140764ba0(void)
{
    return -1.0f;
}

int8_t class_1462f8ca0::vf21()
{
    return (this->f0x5d9_8 & 0x10) == 0;
}

float class_1462f76c0::sub_140764bd0()
{
    struct s_140764bd0_32 *v1;
    uint32_t v2;
    struct s_143c93a30_0 *v3;
    float v4;
    struct s_140764bd0_33 *v5;
    uint16_t v6;
    void *v7, *v10;
    uint64_t v8, v9;
    struct class_146600350 *v11;
    uint8_t local_140[258];

    v1 = (struct s_140764bd0_32 *)this->f0x108_64;
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0x3f800000;
    } else {
        v3 = (struct s_143c93a30_0 *)sub_144d9f7c0(v1->f0x9c_32);
        if (v3 == NULL) {
            v4 = 1.0f;
        } else if ((uint8_t)sub_144e637a0(v3, 1) != 0) {
            v4 = as_f32(this->f0x90_32);
        } else {
            v4 = 1.0f;
        }
        if (__builtin_expect(!!(*(uint16_u *)(this->f0x60_64 + 48) == 0), 1)) {
            return v4 * this->f0x50_f32;
        }
        *(uint16_u *)local_140 = 0;
        *(uint8_t *)&local_140[2] = 1;
        *(v256_u *)&local_140[8] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[40] = v256(0, 0, 0, 0);
        *(uint16_u *)&local_140[72] = 0;
        *(v256_u *)&local_140[80] = v256(0, 0, 0, 0);
        *(uint32_u *)&local_140[112] = 0;
        *(v256_u *)&local_140[216] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[120] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[152] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[184] = v256(0, 0, 0, 0);
        *(v256_u *)&local_140[226] = v256(0, 0, 0, 0);
        sub_144ed0120(local_140, 0, ((void *)(this->f0x108_64)));
        v5 = (struct s_140764bd0_33 *)this->f0x60_64;
        v6 = v5->f0x30_16;
        if (v6 == 0) {
            return v4 * this->f0x50_f32;
        }
        v7 = (void *)v5->f0x28_64;
        v8 = (uint32_t)v6 << 4;
        v9 = 0;
        do {
            v10 = ((char *)(v7)) + v9;
            v11 = ((struct class_146600350 *)(*(ptr_u *)v10));
            if (v11 == NULL) goto continue_b13;
            if ((uint8_t)sub_14519fae0(v11, ((struct s_1400704c0_1 *)(local_140))) != 0) {
                v4 = v4 * *(float_u *)(((char *)(v10)) + 8);
            }
        continue_b13:
            v9 = v9 + 16;
        } while (v8 != v9);
        v2 = as_u32(v4 * this->f0x50_f32);
    }
    return as_f32(v2);
}
