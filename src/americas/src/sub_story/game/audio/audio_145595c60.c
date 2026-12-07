#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145595c60.h"
#include "americas/src/sub_story/game/audio/audio_14043b7d0.h"
#include "americas/src/sub_story/game/animation/animation_14147e780.h"
#include "americas/src/sub_story/game/network/network_141a8dc10.h"
#include "americas/src/sub_story/game/physics/physics_144d9e0f0.h"

void sub_145595c60(struct s_145595c60_0 *a1, void *a2, uint8_t a3, uint8_t a4, uint16_t a5, uint64_t a6)
{
    uint128_t v1, v2, v5, v6;
    void *v3;
    struct s_145595c60_32 *v4;
    uint8_t local_20[26];

    v1 = *(uint128_u *)(a2 + 124);
    v2 = a5;
    v3 = *(ptr_u *)&g_149f148e8;
    v4 = (struct s_145595c60_32 *)a6;
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v1, v_shuffle16x8(v2, v2, 0, 0, 0, 0, 0, 0, 0, 0), 0, 8, 1, 9, 2, 10, 3, 11),   &v5);
    __unknown("unlifted vcvtph2ps",   v_shuffle16x8(v1, v1, 1, 1, 1, 1, 4, 5, 6, 7),   &v6);
    *(uint64_u *)local_20 = v5;
    *(uint32_u *)&local_20[8] = a1->f0x12c_32;
    *(uint32_u *)&local_20[12] = *(uint32_u *)(v3 + (int64_t)(int16_t)a1->f0x226_16 * 112 + 96);
    *(uint32_u *)&local_20[16] = v6;
    *(uint8_t *)&local_20[20] = a3;
    *(uint8_t *)&local_20[21] = a4;
    *(uint8_t *)&local_20[22] = 0;
    *(uint8_t *)&local_20[23] = a1->f0x135_8;
    *(uint8_t *)&local_20[24] = v4->f0x555_8;
    *(uint8_t *)&local_20[25] = a1->f0x134_8;
    sub_144d9e1b0(a1->f0x239_8, local_20, (void *)v4 + 1380);
    return;
}
