#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/control/control_141213a00.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/network/network_14037bcb0.h"
#include "americas/src/sub_story/game/control/control_141213ab0.h"

void *sub_141213a00(struct s_141213a00_0 *a1)
{
    uint64_t v1, v3, v4;
    struct s_141213a00_32 *v2;
    void *v5;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141213a00_32 *)local_10;
        }
    }
    v5 = (void *)sub_141213a90(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)(v2->f0x10_64 + 40) + 56) + 152));
    *(ptr_u *)a1->f0x8_64 = v5;
    return v5;
}

void *sub_141213a90(void *a1)
{
    uint64_t local_8;

    local_8 = sub_14037bcb0(a1);
    return (void *)sub_141213ab0(&local_8);
}
