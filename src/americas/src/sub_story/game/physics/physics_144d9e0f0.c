#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_144d9e0f0.h"
#include "americas/src/sub_story/game/script/script_14021ecb0.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/camera/camera_144d9e230.h"

void sub_144d9e0f0(struct s_144d9e0f0_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint16_t a5, uint64_t a6)
{
    uint128_t v1, v2, v5, v6;
    void *v3;
    struct s_144d9e0f0_32 *v4;
    uint8_t local_20[26];

    v1 = *(uint128_u *)(a2 + 116);
    v2 = a5;
    v3 = *(ptr_u *)&g_149f148e8;
    v4 = (struct s_144d9e0f0_32 *)a6;
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v1, v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11),   &v5);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v1, v1, 1, 1, 1, 1, 4, 5, 6, 7),   &v6);
    *(uint64_u *)local_20 = v5;
    *(uint32_u *)&local_20[8] = a1->f0x120_32;
    *(uint32_u *)&local_20[12] = *(uint32_u *)(v3 + (int64_t)(int16_t)a1->f0x226_16 * 112 + 4);
    *(uint32_u *)&local_20[16] = v6;
    *(uint8_t *)&local_20[20] = a3;
    *(uint8_t *)&local_20[21] = a4;
    *(uint8_t *)&local_20[22] = 0;
    *(uint8_t *)&local_20[23] = a1->f0x129_8;
    *(uint8_t *)&local_20[24] = v4->f0x553_8;
    *(uint8_t *)&local_20[25] = a1->f0x128_8;
    sub_144d9e1b0(a1->f0x239_8, local_20, (void *)v4 + 1368);
    return;
}

void sub_144d9e1b0(uint8_t a1, struct s_144d9e1b0_1 *a2, struct s_144d9e1b0_2 *a3)
{
    float v1;
    uint8_t v2, v3, v4, v5;

    v1 = a2->f0x0_f32 * a2->f0x8_f32 * a2->f0x4_f32;
    if ((uint8_t)sub_144d9e230(a1) != 0) {
        v1 = v1 * a2->f0xc_f32;
    }
    a3->f0x0_f32 = v1;
    v2 = a2->f0x14_8;
    a3->f0x8_8 = v2;
    v3 = a2->f0x16_8;
    if (v2 != v3) {
        v4 = v2;
    } else {
        v5 = a2->f0x17_8;
        a3->f0x8_8 = v5;
        v4 = v5;
    }
    if (v4 == v3) {
        a3->f0x8_8 = a2->f0x18_8;
    }
    a3->f0x9_8 = a2->f0x15_8;
    a3->f0x4_32 = a2->f0x10_32;
    a3->f0xa_8 = a2->f0x19_8;
    return;
}
