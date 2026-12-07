#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a78e10.h"
#include "americas/src/sub_story/game/task/ai_140060340.h"
#include "americas/src/sub_story/game/task/ai_1400708d0.h"
#include "americas/src/sub_story/game/system/system_1401f1400.h"
#include "americas/src/sub_story/game/peds/peds_140435530.h"
#include "americas/src/sub_story/game/scene/scene_1415590e0.h"
#include "americas/src/sub_story/game/audio/audio_141651200.h"
#include "americas/src/sub_story/game/renderer/renderer_14176b020.h"
#include "americas/src/sub_story/game/renderer/renderer_1418ff730.h"
#include "americas/src/sub_story/game/peds/peds_141a79120.h"

void class_14619a4c0::vf24(struct s_1401f1400_1 *a2, struct s_140060340_1 *a3, uint8_t a4, uint32_t a5)
{
    uint32_t v1, v2;

    v1 = a5;
    ((struct class_146196a10 *)((struct class_146196a10 *)this))->vf24(a2, __noarg, a4, v1 != 0 ? v1 : 2);
    if (__builtin_expect(!!((int16_t)this->f0x1a_16 < 0), 0)) {
        if (a4 != 0) {
            sub_1418ff730(a2); return;
        }
    } else {
        if (a3 == NULL) {
            return;
        }
        if (__builtin_expect(!!(a4 == 0), 0)) {
            a3->f0x38_32 = 0;
        } else if (a3->f0x38_32 == 0) {
            v2 = *(uint32_u *)&g_14a943768;
            a3->f0x38_32 = v2 + (v2 == 0);
        }
    }
    return;
}

uint64_t class_146196a10::vf24(void *a2, uint64_t a3, uint8_t a4, uint32_t a5)
{
    uint64_t v1, v4, v5;
    uint32_t v2, v3, v8, v16, v19, v22, v31, v34, v37;
    uint8_t v6, v11, v12, v15, v21, v23, v26, v27, v30, v36, v38;
    struct s_141a78e90_32 *v7;
    int16_t v9, v17, v18, v24, v32, v33;
    bool v10, v25;
    void *v13, *v20, *v28, *v35;
    float v14, v29;
    uint8_t local_b8[40];
    uint8_t local_90[8];

    *(uint64_u *)local_90 = 4;
    v1 = this->vt->vf27__purecall(this, a2, local_90);
    v2 = *(uint32_u *)&local_90[4];
    if (v2 == 0) {
        return v1;
    }
    v3 = a5;
    v4 = (uint64_t)v2 << 3;
    v5 = 0;
    v6 = __clobbered_r8;
    do {
        v7 = ((struct s_1415590e0_32 *)(*(ptr_u *)(local_b8 + v5 + 48)));
        if (!(v3 == 0)) {
            if (v3 == 3) {
                v8 = this->f0x18_32;
                v1 = sub_141a79120(v7, this->f0x1c_8, (int16_t)v8 < 1 ? 0 : v8, 1.0f);
                v6 = __clobbered_r8;
                goto continue_b11;
            }
            v6 = 0;
        } else {
            v6 = this->f0x1e_8 ^ 1;
        }
        if (__builtin_expect(!!(this->f0x1d_8 != a4), 0)) {
            v9 = this->f0x18_16;
            v10 = v9 == 0;
            if ((int16_t)v9 < 0) goto continue_b11;
            v11 = this->f0x1c_8;
            v12 = v6 | v10;
            v6 = v12;
            if (v12 == 0) {
                v13 = ((char *)((void *)v7)) + ((uint64_t)v11 << 2);
                v14 = *(float_u *)(((char *)(v13)) + 60);
                v15 = v7->f0x65_8;
                v16 = (uint32_t)1 << (v11 & 0x1f);
                if ((v15 & (uint8_t)v16) != 0) {
                    v17 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v14 < 1.0f), (uint128_t)as_u32(v14), insert128(0x3f800000, as_u32(1.0f - v14), 0, 32))) * (float)(int32_t)(int16_t)v9);
                    v18 = v9 < v17 ? 0 : (uint32_t)(uint16_t)(v9 - v17);
                } else {
                    v18 = v9;
                }
                v19 = *(uint32_u *)&g_14ab73138;
                *(uint32_u *)v13 = v19 + (v19 == 0);
                v7->f0x65_8 = v15 | (uint8_t)v16;
                *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)v11 << 1) + 80) = v18;
                *(float_u *)(((char *)(v13)) + 20) = v14;
                *(uint32_u *)(((char *)(v13)) + 40) = 0x3f800000;
                v6 = v16;
                v1 = v11;
                v7->f0x60_32 = v7->f0x60_32 + 1;
                goto continue_b11;
            }
            v20 = ((char *)((void *)v7)) + ((uint64_t)v11 << 2);
            *(uint32_u *)(((char *)(v20)) + 20) = 0x3f800000;
            *(uint32_u *)(((char *)(v20)) + 40) = 0x3f800000;
            *(uint32_u *)(((char *)(v20)) + 60) = 0x3f800000;
            *(uint32_u *)v20 = 0;
            v21 = v11;
            v22 = (uint32_t)1 << (v21 & 0x1f);
            v23 = ~(uint8_t)v22;
            v1 = ((uint64_t)v22 & 0xffffffffffffff00) | v23;
            v7->f0x65_8 = v7->f0x65_8 & v23;
        } else {
            v24 = this->f0x1a_16;
            v25 = v24 == 0;
            if ((int16_t)v24 < 0) goto continue_b11;
            v26 = this->f0x1c_8;
            v27 = v6 | v25;
            v6 = v27;
            if (v27 == 0) {
                v28 = ((char *)((void *)v7)) + ((uint64_t)v26 << 2);
                v29 = *(float_u *)(((char *)(v28)) + 60);
                v30 = v7->f0x65_8;
                v31 = (uint32_t)1 << (v26 & 0x1f);
                if ((v30 & (uint8_t)v31) != 0) {
                    v32 = f32_to_i32_trunc(as_f32((uint32_t)v_select32x4((uint128_t)(uint32_t)-(int32_t)(v29 < 0.0f), (uint128_t)as_u32(v29), insert128(0x3f800000, as_u32(1.0f - v29), 0, 32))) * (float)(int32_t)(int16_t)v24);
                    v33 = v24 < v32 ? 0 : (uint32_t)(uint16_t)(v24 - v32);
                } else {
                    v33 = v24;
                }
                v34 = *(uint32_u *)&g_14ab73138;
                *(uint32_u *)v28 = v34 + (v34 == 0);
                v7->f0x65_8 = v30 | (uint8_t)v31;
                *(uint16_u *)(((char *)((void *)v7)) + ((uint64_t)v26 << 1) + 80) = v33;
                *(float_u *)(((char *)(v28)) + 20) = v29;
                *(uint32_u *)(((char *)(v28)) + 40) = 0;
                v6 = v31;
                v1 = v26;
                v7->f0x60_32 = v7->f0x60_32 + 1;
                goto continue_b11;
            }
            v35 = ((char *)((void *)v7)) + ((uint64_t)v26 << 2);
            *(uint32_u *)(((char *)(v35)) + 20) = 0;
            *(uint32_u *)(((char *)(v35)) + 40) = 0;
            *(uint32_u *)(((char *)(v35)) + 60) = 0;
            *(uint32_u *)v35 = 0;
            v36 = v26;
            v37 = (uint32_t)1 << (v36 & 0x1f);
            v38 = ~(uint8_t)v37;
            v7->f0x65_8 = v7->f0x65_8 & v38;
            v1 = ((uint64_t)v37 & 0xffffffffffffff00) | v38;
        }
        v7->f0x60_32 = v7->f0x60_32 + 1;
    continue_b11:
        v5 = v5 + 8;
    } while (v4 != v5);
    return v1;
}
