#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14495f170.h"
#include "americas/src/sub_story/game/vfx/vfx_14002d460.h"
#include "americas/src/sub_story/game/renderer/renderer_140034d40.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/streaming/streaming_140d2e6c0.h"
#include "americas/src/sub_story/game/animation/animation_144e4cd10.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void sub_14495f170(struct s_14495f170_0 *a1, uint8_t a2, uint32_t a3, void *a4)
{
    uint64_t v1, v4;
    struct s_14495f170_32 *v2;
    struct s_145028650_0 *v3;
    uint8_t local_44[20];
    uint8_t local_30[32];

    if ((a2 & 1) == 0) {
        v1 = a1->f0x648_32;
        *(uint64_u *)local_44 = 0;
        *(uint64_u *)&local_44[8] = 0x8000000000000000;
        *(uint32_u *)&local_44[16] = 0x3f800000;
        sub_144e4df30((void *)a1 + v1 * 48 + 1616, a3, *(uint64_u *)(*(uint64_u *)a4 + 24), local_44);
    } else {
        v2 = (struct s_14495f170_32 *)VCALL(a1, 1)(a1);
        if (v2 != NULL) {
            v3 = (struct s_145028650_0 *)v2->f0x10_64;
            v4 = *(uint64_u *)(*(uint64_u *)a4 + 24);
            *(uint64_u *)local_30 = 0;
            *(uint64_u *)&local_30[8] = 0x8000000000000000;
            *(uint32_u *)&local_30[16] = 0x3f800000;
            *(uint64_u *)&local_30[24] = v4;
            sub_145028650(v3, a3, local_30);
        }
    }
    return;
}

void sub_14495f220(void *a1)
{
    struct s_14495f220_32 *v1;
    uint64_t v2, v4, v5, v6, v7, v8;
    struct s_14495f220_33 *v3;
    uint64_t local_10;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_14495f220_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v2 = *(uint64_u *)&g_14abce178;
            v3 = (struct s_14495f220_33 *)local_8;
        }
    }
    v6 = v1->f0x10_64;
    local_10 = v6;
    if (((v2 + 0x1fffff >= v6) & (v2 <= v6)) == 1) {
        v7 = *(uint64_u *)&g_14abce1e8;
        v8 = (uint64_t)&local_10 - v7;
        if (((v8 > 0xffffff) | ((uint64_t)&local_10 < v7)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v8 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
        }
    }
    sub_14495f170(v3->f0x10_64, v3->f0x28_8, v1->f0x8_32, &local_10);
    return;
}
