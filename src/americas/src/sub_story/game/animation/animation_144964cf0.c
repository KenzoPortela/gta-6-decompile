#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_144964cf0.h"
#include "americas/src/sub_story/game/task/ai_14005bce0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"

uint64_t sub_144964cf0(struct s_144964cf0_0 *a1)
{
    struct class_1463ce850 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_14a9b1b48;
    v2 = v1->vt->vf39(v1);
    a1->f0x50_64 = v2;
    return v2;
}

uint64_t sub_144964d20(void *a1)
{
    struct s_144964d20_32 *v1;
    uint64_t v2, v4, v5;
    struct s_144964d20_33 *v3;
    uint64_t local_8;

    v1 = *(ptr_u *)a1;
    v2 = *(uint64_u *)&g_14abce178;
    v3 = (struct s_144964d20_33 *)v1->f0x0_64;
    local_8 = (uint64_t)v3;
    if (((v2 + 0x1fffff >= (uint64_t)v3) & (v2 <= (uint64_t)v3)) == 1) {
        v4 = *(uint64_u *)&g_14abce1e8;
        v5 = (uint64_t)&local_8 - v4;
        if (((v5 > 0xffffff) | ((uint64_t)&local_8 < v4)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v5 >> 9)) = 1;
            v1 = *(ptr_u *)a1;
            v3 = (struct s_144964d20_33 *)local_8;
        }
    }
    return ((uint64_t (*)(FD_ANYARGS))sub_144964cf0)(v3->f0x10_64, v1->f0x8_32);
}
