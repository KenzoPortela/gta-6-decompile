#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1410e61f0.h"
#include "americas/src/sub_story/game/audio/audio_1400175e0.h"
#include "americas/src/sub_story/game/audio/audio_1400177a0.h"
#include "americas/src/sub_story/game/audio/audio_140078fe0.h"
#include "americas/src/sub_story/game/audio/audio_140140740.h"
#include "americas/src/sub_story/game/renderer/renderer_140e06a40.h"
#include "americas/src/sub_story/game/audio/audio_1443d22c0.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"

int32_t class_1465f8e30::vf11(uint64_t a2, struct s_140140740_2 *a3, struct s_140140740_3 *a4)
{
    uint64_t v1, v2, v4, v11, v13;
    void *v3, *v9, *v15;
    uint8_t v5, v6, v7;
    uint32_t v8, v14, v16;
    int32_t v10, v17, v20, v21;
    uint16_t v12;
    uint64_t v18, v19;

    v1 = ((struct class_1465f9120 *)((struct class_1465f9120 *)this))->vf11(a2, a3, a4);
    if (__builtin_expect(!!((uint32_t)v1 != 0), 0)) {
        return v1;
    }
    this->vt->vf23(this, a4);
    this->f0xf9_8 = this->f0xf9_8 | 4;
    v2 = this->f0x18_64 + ((uint32_t)this->f0xfc_16 & 0x1ff);
    v3 = (void *)(v2 + 32);
    if (__builtin_expect(!!(*(uint8_t *)v3 == 0), 0)) {
        v1 = 15;
    } else {
        v4 = this->f0x38_64;
        v5 = movemask64x4(v_eq64x4(and256(v_shuffle64x4(zext256_64(v4), zext256_64(v4), 0, 0, 0, 0), *(v256_u *)&g_14617d4a0), *(v256_u *)&g_14617d4c0));
        v6 = v5 & 2;
        v7 = (v6 >> 1 << 3) | (((v5 & 4) >> 2 << 1) | ((v5 >> 3) | ((this->f0x20c_8 & 0xf0) | (((v4 & 0xc00000000000) == 0x400000000000) << 2))));
        this->f0x20c_8 = v7;
        v8 = *(uint16_u *)v2;
        this->f0x1bc_32 = v8;
        this->f0x1c4_32 = v8;
        this->f0x20a_8 = *(uint8_t *)(v2 + 9);
        this->f0x20c_8 = (v7 & 0xef) | ((v5 & 1) << 4);
        this->f0x20b_8 = *(uint8_t *)(v2 + 6);
        if (__builtin_expect(!!(v6 != 0), 0)) {
            sub_1443d22c0(((struct s_140003fc0_0 *)(((char *)((void *)this)) + 408)));
        }
        sub_140e06a40(this, 0, 0);
        this->f0x1e0_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 2), 0, 0);
        this->f0x1e8_64 = this->vt->vf9(this, *(uint32_u *)(v2 + 11), 0, 0);
        sub_1410e6450(this);
        v9 = (void *)this->vt->vf9(this, *(uint32_u *)(v2 + 19), 0, 0);
        this->f0x200_64 = (uint64_t)v9;
        if (__builtin_expect(!!(v9 != NULL), 0)) {
            v10 = f32_to_i32_trunc(as_f32((uint32_t)sub_144ddfdc0(((struct s_1404a5170_0 *)(this)), v9, __noarg, __noarg)));
        } else {
            v10 = *(int16_u *)(v2 + 15);
        }
        this->f0x1f0_32 = v10;
        if (v10 != -1) {
            v11 = *(uint64_u *)&g_14ab7ef38;
            v12 = *(uint16_u *)(v2 + 17);
            v13 = (uint64_t)(uint32_t)v11 * 0x5cdcfaa7 + (v11 >> 32);
            v14 = (uint32_t)v13 & 0x7fffffff;
            v15 = (void *)(v2 + 23);
            if ((*(uint8_t *)v15 & 1) != 0) {
                v16 = v14 % ((uint32_t)v12 + 1);
            } else {
                v17 = v10 < v12 ? (uint32_t)v10 : (uint32_t)v12;
                v18 = (int32_t)(((uint64_t)(uint32_t)v17 << 1) + 1);
                v19 = v14 / v18;
                if ((int32_t)v19 != v19) __trap("de");
                v16 = (uint32_t)(v14 % v18) - v17;
            }
            v20 = v16 + v10;
            *(uint64_u *)&g_14ab7ef38 = v13;
            v21 = v20 < 65536 ? v20 : 65536;
            this->f0x1f0_32 = v21;
            if ((*(uint8_t *)v15 & 4) != 0) {
                this->f0x1f0_32 = v21 * (uint32_t)*(uint8_t *)v3;
            }
        }
        if ((this->f0x20c_8 & 2) != 0) {
            this->f0xf9_8 = this->f0xf9_8 & 0xf7;
            v1 = 0;
        } else {
            v1 = 0;
        }
    }
    return v1;
}

void sub_1410e6450(struct class_1465f8e30 *a1)
{
    uint16_t v1;
    uint64_t v2, v3;

    v1 = *(uint16_u *)(a1->f0x18_64 + ((uint32_t)a1->f0xfc_16 & 0x1ff) + 7);
    v2 = *(uint64_u *)&g_14ab7ef38;
    v3 = (uint64_t)(uint32_t)v2 * 0x5cdcfaa7 + (v2 >> 32);
    *(uint64_u *)&g_14ab7ef38 = v3;
    a1->f0x1c0_32 = (uint32_t)(((uint32_t)v3 & 0x7fffffff) % (((uint64_t)v1 << 1) + 1)) - v1;
    return;
}
