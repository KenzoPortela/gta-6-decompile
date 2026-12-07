#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1422cfc30.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/task/ai_1402ec830.h"
#include "americas/src/sub_story/game/peds/peds_14047ee80.h"
#include "americas/src/sub_story/game/audio/audio_141168770.h"
#include "americas/src/sub_story/game/scene/scene_1422cfb00.h"
#include "americas/src/sub_story/game/scene/scene_1422f27a0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144da10f0.h"
#include "americas/src/sub_story/game/peds/peds_144e92640.h"
#include "americas/src/sub_story/game/audio/audio_1454fd3b0.h"

int8_t class_14619c960__vf1(uint64_t a1, void *a2)
{
    uint64_t v1, v3;
    uint32_t v2;
    uint32_t local_18;
    uint32_t local_14;

    ((void (*)(FD_ANYARGS))sub_1422d0060)(&local_14,   &v1);
    v2 = *(uint32_u *)a2;
    if (local_14 == v2) {
        v3 = (v1 & 0xffffffffffffff00) | 1;
    } else {
        local_18 = v2;
        v3 = sub_1422f27d0(__noarg, &local_18);
    }
    return v3;
}

void *class_14619c960__vf2(uint64_t a1, void *a2)
{
    sub_1422d0060(a2);
    return a2;
}

int32_t class_14619c960::vf7()
{
    if ((uint8_t)sub_140005970(((uint64_t)this & 0xffffffffffffff00) | this->f0x31_8) == 0) {
        this->sub_1422cfe10();
        return 0;
    }
    return this->sub_1422cfcc0();
}

int8_t class_14619c960::sub_1422cfcc0()
{
    struct s_1422cfcc0_32 *v1;
    struct s_1422cfcc0_33 *v2;
    uint32_t v3, v8, v16, v19;
    uint8_t v4;
    void *v5, *v11, *v12;
    int32_t v6, v17;
    uint64_t v7, v9, v13, v14, v15, v18;
    uint16_t v10;

    v1 = (struct s_1422cfcc0_32 *)sub_1402ec830();
    if (v1 == NULL) {
        return 0;
    }
    v2 = (struct s_1422cfcc0_33 *)sub_144da10f0(v1->f0x9c_32);
    if (v2 == NULL) {
        return 0;
    }
    v3 = this->f0x8_32;
    if (v3 == -1) {
        v4 = 0;
    } else {
        v5 = ((char *)((void *)v2)) + 848;
        if (this->f0x30_8 != 1) {
            if ((v2->f0x3c0_64 >> ((uint64_t)v3 & 0x3f)) & 1) {
                v6 = v2->f0x3b8_32;
                if (v6 >= 1) {
                    v7 = 0;
                    do {
                        v8 = *(uint32_u *)(((char *)(v5)) + (v7 << 2));
                        if (v8 >> 16 == (uint16_t)v3) {
                            v9 = v8;
                            goto L_b12;
                        }
                        v7 = v7 + 1;
                    } while ((uint64_t)v6 != v7);
                }
            }
            v9 = 0xffffffff;
        } else {
            v9 = sub_144e92640(((struct s_1404e0980_0 *)(v5)), v3);
        }
    L_b12:
        v4 = (uint32_t)v9 != -1;
    }
    v10 = this->f0x28_16;
    if (v10 == 0 || v4 != 0) {
        return v4;
    }
    v11 = (void *)this->f0x20_64;
    v12 = ((char *)((void *)v2)) + 848;
    if (this->f0x30_8 == 1) {
        v13 = 0;
        for (;;) {
            v14 = sub_144e92640(((struct s_1404e0980_0 *)(v12)), *(uint32_u *)(((char *)(v11)) + (v13 << 2)));
            if ((uint32_t)v14 != -1) {
                return 1;
            }
            v13 = v13 + 1;
            if (v10 == v13) {
                return 0;
            }
        }
    }
    v14 = v2->f0x3c0_64;
    v15 = 0;
    do {
        v16 = *(uint32_u *)(((char *)(v11)) + (v15 << 2));
        if (!((v14 >> ((uint64_t)v16 & 0x3f)) & 1)) goto continue_1422cfde7;
        v17 = v2->f0x3b8_32;
        if (v17 < 1) goto continue_1422cfde7;
        v18 = 0;
        do {
            v19 = *(uint32_u *)(((char *)(v12)) + (v18 << 2));
            if (v19 >> 16 == (uint16_t)v16) {
                if (v19 == -1) break;
                return 1;
            }
            v18 = v18 + 1;
        } while ((uint64_t)v17 != v18);
    continue_1422cfde7:
        v15 = v15 + 1;
    } while (v15 != v10);
    return 0;
}

void class_14619c960::sub_1422cfe10()
{
    uint128_t xmm6;
    uint32_t v1;
    uint16_t v2, v5;
    uint64_t v3, v4, v7, v8;
    void *v6, *v9, *v10, *v11, *v15, *v16;
    v256_t v12, v13, v17, v18, v23, v24, v25, v27;
    uint128_t v14, v19, v20, v21, v22, v26;
    uint32_t local_5c;

    v1 = (uint32_t)sub_1454fd3b0(((void *)(*(uint64_u *)&g_149dc6240)), this->f0xc_32);
    this->f0x8_32 = v1;
    this->f0x31_8 = v1 != -1;
    v2 = this->f0x18_16;
    if (v2 == 0) {
        return;
    }
    v3 = 0;
    do {
        v4 = sub_1454fd3b0(((void *)(*(uint64_u *)&g_149dc6240)), *(uint32_u *)(this->f0x10_64 + (v3 << 2)));
        if ((uint32_t)v4 == -1) goto continue_b8;
        v5 = this->f0x28_16;
        v6 = (void *)this->f0x20_64;
        if (v5 != this->f0x2a_16) {
            v7 = v5;
        } else {
            local_5c = v4;
            v8 = (uint64_t)v5 << 2;
            v9 = (void *)sub_144d9c140(4, v8 + 64);
            memcpy(v9, v6, v8);
            v10 = ((char *)(v9)) + v8;
            v11 = ((char *)(v10)) + 28;
            v12 = concat256_128(__clobbered_ymm6h, xmm6);
            v13 = v_eq32x8(v12, v12);
            v14 = (uint64_t)v10 + 48;
            v15 = ((char *)(v10)) + 52;
            v16 = ((char *)(v10)) + 60;
            v17 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 24), (uint128_t)(uint64_t)v11, 0, 2), v_shuffle64x2((uint128_t)((uint64_t)v10 + 16), (uint128_t)((uint64_t)v10 + 20), 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2((uint128_t)((uint64_t)v10 + 8), (uint128_t)((uint64_t)v10 + 12), 0, 2), v_shuffle64x2((uint128_t)(uint64_t)v10, (uint128_t)((uint64_t)v10 + 4), 0, 2)), v256(0, 0, 0, 0))));
            v18 = xor256(v_shuffle64x4(v17, v17, 0, 2, 1, 3), v13);
            v19 = ((uint128_t)v_truncsats32to16x4(extract128_256(v18, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v18));
            v20 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 40), (uint128_t)((uint64_t)v10 + 44), 0, 2);
            v21 = v_shuffle64x2((uint128_t)((uint64_t)v10 + 32), (uint128_t)((uint64_t)v10 + 36), 0, 2);
            v22 = (uint64_t)v10 + 56;
            v23 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v19, v19, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v11,   trunc128_256(v23),   0,   extract128_256(v23, 128),   0);
            v24 = concat256_128(v_truncsats32to16x8(v_eq64x4(concat256_128(v_shuffle64x2(v22, (uint128_t)(uint64_t)v16, 0, 2), v_shuffle64x2(v14, (uint128_t)(uint64_t)v15, 0, 2)), v256(0, 0, 0, 0))), v_truncsats32to16x8(v_eq64x4(concat256_128(v20, v21), v256(0, 0, 0, 0))));
            v25 = xor256(v_shuffle64x4(v24, v24, 0, 2, 1, 3), v13);
            v26 = ((uint128_t)v_truncsats32to16x4(extract128_256(v25, 128)) << 64) | v_truncsats32to16x4(trunc128_256(v25));
            v27 = v_shl32x8(v_zext16to32x8(v_shuffle32x4(v26, v26, 0, 2, 1, 3)), 31);
            __unknown("unlifted vpmaskmovd mem=rw",   v16,   trunc128_256(v27),   0,   extract128_256(v27, 128),   0);
            if (v6 != NULL) {
                sub_144d9c130(((uint64_t)(v6)));
            }
            this->f0x2a_16 = v5 + 16;
            this->f0x20_64 = (uint64_t)v9;
            v7 = this->f0x28_16;
            v4 = (uint32_t)v4;
            v6 = v9;
            xmm6 = trunc128_256(v13);
        }
        this->f0x28_16 = v7 + 1;
        *(uint32_u *)(((char *)(v6)) + ((uint64_t)(uint16_t)v7 << 2)) = v4;
        this->f0x31_8 = 1;
    continue_b8:
        v3 = v3 + 1;
    } while (v2 != v3);
    return;
}

void sub_1422d0060(void *a1)
{
    *(uint32_u *)a1 = *(uint32_u *)&g_14684ff98;
    return;
}
