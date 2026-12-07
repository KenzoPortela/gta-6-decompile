#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140283720.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/task/ai_14014ede0.h"
#include "americas/src/sub_story/game/stats/stats_14026efb0.h"
#include "americas/src/sub_story/game/streaming/streaming_140388080.h"
#include "americas/src/sub_story/game/peds/peds_1427fb870.h"
#include "americas/src/sub_story/game/peds/peds_1428049d0.h"
#include "americas/src/sub_story/game/scene/scene_144db7b80.h"
#include "americas/src/sub_story/game/task/ai_144dc06d0.h"
#include "americas/src/sub_story/game/task/ai_144ef6280.h"
#include "americas/src/sub_story/game/audio/audio_14504eed0.h"
#include "americas/src/sub_story/game/camera/camera_145158560.h"

void class_1462f76c0::sub_140283720()
{
    uint128_t v1;
    int32_t v2;
    uint64_t v3, v5, v6;
    uint32_t v4, v7;
    uint8_t v8;

    if (this->f0x108_64 == 0) {
        return;
    }
    if ((this->f0xac_8 & 0x10) == 0) {
        v1 = this->sub_140283810();
        v2 = *(uint32_u *)(((char *)(sub_1402837d0(((struct s_14026efb0_33 *)(this))))) + 4);
        if (v2 >= 1) {
            v3 = ((int64_t)v2 << 6) + ((int64_t)v2 << 2);
            v4 = ror32(~(uint32_t)v1, 16);
            v5 = 0;
            do {
                v6 = *(uint64_u *)(((char *)(sub_1402837d0(((struct s_14026efb0_33 *)(this))))) + 8) + v5;
                v7 = ror32(*(uint32_u *)(v6 + 40), 21);
                v8 = (uint8_t)v7 & 0xf;
                *(uint32_u *)(v6 + 36) = ((v4 << (~v8 & 0x1f)) | lshr32(v4, (uint8_t)((((uint64_t)v7 & 0xffffffffffffff00) | v8) + 1))) ^ v7;
                v5 = v5 + 68;
            } while (v3 != v5);
        }
    }
    return;
}

void *sub_1402837d0(struct s_1402837d0_0 *a1)
{
    void *v1;

    if (__builtin_expect(!!((a1->f0xac_8 & 0x10) != 0), 0)) {
        v1 = (void *)sub_1428039b0(((struct s_1400016d0_33 *)(a1->f0x108_64)));
        if (v1 != NULL) {
            return v1;
        }
    }
    return ((char *)((void *)a1)) + 8;
}

float class_1462f76c0::sub_140283810()
{
    struct s_140283810_32 *v1;
    struct s_140283810_33 *v2;
    void *v3;
    uint64_t v4, v8;
    struct s_140283810_34 *v5;
    struct s_140283810_35 *v6;
    uint32_t v7, v9;
    uint128_t v10, v11;

    if ((this->f0xa9_8 & 2) != 0) {
        return 0.0f;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf8)(this)   != 0) {
        return 0.0f;
    }
    if (((uint8_t (*)(FD_ANYARGS))this->vt->vf9)(this)   != 0) {
        return 0.0f;
    }
    v1 = (struct s_140283810_32 *)this->f0x108_64;
    if (__builtin_expect(!!(this->f0xa8_8 == 0), 1)) {
        v2 = (struct s_140283810_33 *)sub_14504fd40(v1);
        if (v2 != NULL) {
            v3 = (void *)v2->f0x78_64;
            if (__builtin_expect(!!(v3 != NULL && (*(uint8_t *)(((char *)(v3)) + 169) & 2) != 0 && (*(uint8_t *)(((char *)(v3)) + 172) & 0x10) != 0), 0)) {
                return 0.0f;
            }
        }
    }
    if (v1 != NULL) {
        v4 = sub_144ef6280(v1->f0x9c_32);
        if (v4 != 0) {
            if ((*(uint8_t *)(v4 + 95) & 0x10) != 0 || (*(uint8_t *)(v4 + 235) & 0x10) != 0) {
                return 0.0f;
            }
        }
    }
    v5 = (struct s_140283810_34 *)sub_140388c40(((struct s_14026efb0_33 *)(this)));
    if (__builtin_expect(!!((uint8_t)sub_140283a60(v5->f0x4_32, ((void *)(v5->f0x8_64))) != 0), 1)) {
        return 0.0f;
    }
    v6 = (struct s_140283810_35 *)this->f0x60_64;
    if (v6 != NULL && (v6->f0xda_8 & 0x40) != 0) {
        if ((uint8_t)sub_142808510(this->f0x58_32, ((struct s_1401457e0_32 *)(v6))) == 0) {
            return 0.0f;
        }
    }
    v7 = *(uint32_u *)&g_14a943768;
    v8 = sub_144dc06d0(this->f0xe4_32, v7);
    if (v6->f0xb4_f32 > (float)(int64_t)(uint64_t)(uint32_t)v8 * 0.001f || v7 < this->f0xa4_32) {
        v9 = 0;
    } else {
        v10 = this->vt->vf76(this, v7);
        v11 = this->sub_142808540();
        v9 = as_u32(f32_min_x86(as_f32((uint32_t)v10), as_f32((uint32_t)v11) * *(float_u *)&g_14abbef54));
    }
    return as_f32(v9);
}

int32_t class_1462f76c0::vf8()
{
    uint64_t rsi;
    struct s_140283960_32 *v1;
    uint32_t v2;

    v1 = (struct s_140283960_32 *)this->f0x108_64;
    if (v1 != NULL) {
        v2 = (rsi & 0xffffffffffffff00) | 1;
        if ((uint8_t)sub_145158560(v1->f0x9c_32, 3, 1) != 0) {
            return v2;
        }
    }
    return 0;
}

float sub_1402839a0(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v4;
    uint32_t v3;

    if (__builtin_expect(!!(a1 != 0), 0)) {
        v1 = a1;
        v2 = (v1 << 2) + (v1 << 4);
        v3 = 0;
        v4 = 0;
        for (;;) {
            v3 = as_u32(as_f32(v3) + *(float_u *)(((char *)(a2)) + v4 + 12));
            v4 = v4 + 20;
            if (v2 == v4) break;
        }
    } else {
        v3 = 0;
    }
    return as_f32(v3);
}

int8_t class_1462f76c0::vf9()
{
    uint32_t v1;
    uint64_t v2, v3;
    uint8_t v4;

    v1 = *(uint32_u *)(this->f0x108_64 + 156);
    v2 = sub_144ef6280(v1);
    v3 = sub_140283a30(v1);
    v4 = 1;
    if ((uint32_t)v3 - 4 < 0xfffffffe) {
        return v4;
    }
    if (__builtin_expect(!!(v2 == 0), 0)) {
        v4 = 0;
    } else if ((*(uint8_t *)(v2 + 147) & 2) == 0) {
        v4 = (*(uint8_t *)(v2 + 287) & 2) >> 1;
    }
    return v4;
}

int32_t sub_140283a30(uint32_t a1)
{
    struct s_140283a30_32 *v1;
    uint32_t v2;

    v1 = (struct s_140283a30_32 *)sub_144db7b80(a1);
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 3;
    } else {
        v2 = *(uint32_u *)(v1->f0x20_64 + 140);
    }
    return v2;
}

int8_t sub_140283a60(uint32_t a1, void *a2)
{
    uint64_t v1, v2, v3;
    void *v4;
    uint32_t v5, v6, v8, v9, v12;
    uint8_t v7, v14;
    float v10, v11, v13;

    if (__builtin_expect(!!(a1 != 0), 1)) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2) - 68;
        v3 = 0;
        for (;;) {
            v4 = ((char *)(a2)) + v3;
            v5 = ror32(*(uint32_u *)(((char *)(v4)) + 8), 18);
            v6 = rol32(ror32(*(uint32_u *)(((char *)(v4)) + 4) ^ v5, 16), (uint8_t)(((uint8_t)v5 & 0xf) + 2));
            v7 = rol8(*(uint8_t *)(((char *)(v4)) + 63), 1);
            v8 = ror32(*(uint32_u *)(((char *)(v4)) + 16), 18);
            v9 = ror32(*(uint32_u *)(((char *)(v4)) + 32), 17);
            v10 = as_f32(~ror32(rol32(*(uint32_u *)(((char *)(v4)) + 28) ^ v9, (uint8_t)(((uint8_t)v9 & 0xf) + 5)), 16)) * as_f32(~ror32(rol32(*(uint32_u *)(((char *)(v4)) + 12) ^ v8, (uint8_t)(((uint8_t)v8 & 0xf) + 3)), 16));
            if ((rol8(*(uint8_t *)(((char *)(v4)) + 62) ^ v7, (uint8_t)((v7 & 3) + 1)) & 0x10) != 0) {
                v11 = v10;
            } else {
                v12 = ror32(*(uint32_u *)(((char *)(v4)) + 24), 17);
                v11 = f32_min_x86(v10, as_f32(~rol32(ror32(*(uint32_u *)(((char *)(v4)) + 20) ^ v12, 16), (uint8_t)(((uint8_t)v12 & 0xf) + 4))));
            }
            v13 = as_f32(~v6);
            v14 = !(v11 > v13);
            if (v11 > v13) {
                return v14;
            }
            if (v2 == v3) {
                return v14;
            }
            v3 = v3 + 68;
        }
    }
    return 1;
}
