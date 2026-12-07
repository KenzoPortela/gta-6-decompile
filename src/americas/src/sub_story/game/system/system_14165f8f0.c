#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14165f8f0.h"
#include "americas/src/sub_story/game/audio/audio_140086830.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/renderer/renderer_1400c7b50.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/control/control_141213ab0.h"

void *sub_14165f8f0(struct s_14165f8f0_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_14165f8f0_32 *v2;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (v1 <= (uint64_t)v2 && v1 + 0x1fffff >= (uint64_t)v2) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_14165f8f0_32 *)local_10;
        }
    }
    v5 = (void *)sub_14165f980(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x10_64 + 40) + 56) + 152));
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

void *sub_14165f980(void *a1)
{
    uint64_t local_8;

    local_8 = sub_14165f9a0(a1);
    return (void *)sub_141213ab0(&local_8);
}

uint64_t sub_14165f9a0(void *a1)
{
    return sub_14165f9c0(*(uint64_u *)(a1 + ((uint64_t)*(uint8_t *)(a1 + *(uint8_t *)&g_14a952378 + 192) << 3) + 16));
}

uint64_t sub_14165f9c0(uint64_t a1)
{
    struct class_1463ce850 *v1;

    v1 = *(ptr_u *)&g_14a9b1b48;
    return v1->vt->vf69__purecall(v1, a1);
}
