#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141a26050.h"
#include "americas/src/sub_story/game/renderer/renderer_140034db0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/peds/peds_1400c8190.h"
#include "americas/src/sub_story/game/script/script_1401938d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/task/ai_1404c2f00.h"
#include "americas/src/sub_story/game/frontend/frontend_141209190.h"
#include "americas/src/sub_story/game/renderer/renderer_14182bc10.h"
#include "americas/src/sub_story/game/text/text_1418cdd00.h"
#include "americas/src/sub_story/game/peds/peds_144e2a0d0.h"
#include "americas/src/sub_story/game/task/ai_144efb7e0.h"
#include "americas/src/sub_story/game/script/script_144f626a0.h"
#include "americas/src/sub_story/game/task/ai_145647140.h"

void class_146697c50::vf3()
{
    void *v1, *v4;
    uint64_t v2;
    struct s_144f62a80_2 *v3;
    uint8_t v5;
    uint8_t local_3b88[29];
    uint8_t local_3b68[12];
    uint8_t local_3b58[15168];

    __chkstk();
    *(uint64_u *)local_3b88 = 0;
    *(uint32_u *)&local_3b88[8] = 3;
    *(uint8_t *)&local_3b88[28] = 0;
    *(uint64_u *)&local_3b88[16] = 0xffffffff00000000;
    *(uint32_u *)&local_3b88[24] = (uint32_t)sub_141a261b0(this);
    v1 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
    v2 = sub_144efb7e0(((struct class_146696f80 *)(*(uint64_u *)(*(uint64_u *)(((char *)(v1)) + ((uint64_t)*(uint8_t *)(((char *)(v1)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 40))), 1);
    if (__builtin_expect(!!(v2 == 0), 0)) {
        sub_14182bfa0(((struct s_14036ec00_0 *)(this->f0x10_64)), 3);
        this->f0x61_8 = 3;
    } else {
        *(uint32_u *)local_3b68 = 3;
        *(uint64_u *)&local_3b68[4] = 0x3f40000000000000;
        if ((uint8_t)sub_1418cdd00(((struct s_14036ec40_0 *)(this)), ((struct s_140214c90_1 *)(local_3b68)), ((struct s_140077fc0_33 *)(local_3b88)), 0) != 0) {
            this->f0x350_8 = this->f0x350_8 | 4;
            v3 = (struct s_144f62a80_2 *)sub_14037bcb0(((void *)(*(uint64_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152))));
            v4 = *(ptr_u *)(*(uint64_u *)(this->f0x28_64 + 56) + 152);
            ((struct class_146699460 *)((struct class_146699460 *)local_3b68))->ctor_2(((struct class_146696f80 *)(*(uint64_u *)(((char *)(v4)) + ((uint64_t)*(uint8_t *)(((char *)(v4)) + *(uint8_t *)&g_14a952378 + 192) << 3) + 16) + 32)), v3);
            v5 = (uint8_t)((struct class_146698b60 *)((struct class_146698b60 *)local_3b68))->vf63();
            sub_14182bfa0(((struct s_14036ec00_0 *)(this->f0x10_64)), v5);
            this->f0x61_8 = v5;
            this->f0x62_8 = this->f0x62_8 | 2;
            *(ptr_u *)local_3b68 = (void *)&g_146696f80;
            sub_144e2aa90(local_3b58);
            return;
        }
        this->f0x61_8 = 2;
    }
    this->f0x62_8 = this->f0x62_8 | 2;
    return;
}

uint128_t sub_141a261b0(struct class_146697c50 *a1)
{
    uint32_t v1;
    uint128_t v2, v3, v4;
    float v5, v6;
    uint64_t v7, v8;
    void *v9;

    v1 = a1->f0x94_32;
    if (__builtin_expect(!!(v1 == 0), 1)) {
        v2 = 0;
        v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
        v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
        v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
        v6 = as_f32(rsqrtss(as_u32(v5)));
        return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
    }
    v7 = (uint64_t)v1 << 6;
    v8 = 0;
    v2 = 0;
    do {
        v9 = ((char *)((void *)a1)) + v8;
        if ((*(uint8_t *)(((char *)(v9)) + 216) & 1) == 0) {
            v2 = v_fadd32x4(v2, *(uint128_u *)(((char *)(v9)) + 192));
        }
        v8 = v8 + 64;
    } while (v7 != v8);
    v3 = v_shuffle32x4(v_fmul32x4(v2, v2), 0, 0, 1, 2, 7);
    v4 = v_fadd32x4(v_shuffle32x4(v3, v3, 0, 2, 4, 6), v_shuffle32x4(v3, v3, 1, 3, 5, 7));
    v5 = as_f32((uint32_t)v_fadd32x4(v_shuffle32x4(v4, v4, 0, 2, 4, 6), v_shuffle32x4(v4, v4, 1, 3, 5, 7)));
    v6 = as_f32(rsqrtss(as_u32(v5)));
    return insert128(0x800000, (uint32_t)-(int32_t)(1.1754944e-38f <= v5), 0, 32) & insert128(0xbf000000, as_u32(f32_fma(f32_fma(v6 * v6 * v5, -0.5f, 0.5f), v6, v6) * v5), 0, 32);
}
