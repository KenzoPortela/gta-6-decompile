#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_143df4280.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/animation/animation_1407cd470.h"
#include "americas/src/sub_story/game/script/script_140aeb590.h"

uint64_t sub_143df4280(uint64_t a1)
{
    void *v1;
    uint64_t local_10;

    v1 = (void *)(a1 & 0xfffffffffffffff8);
    if (((uint32_t)a1 & 3) != 1) {
        sub_1407cd470(&local_10, v1);
        return local_10;
    }
    return sub_140aeb590(0, 0, v1);
}

uint64_t sub_143df42c0(struct s_143df42c0_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_143df42c0_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_143df42c0_32 *)local_10;
        }
    }
    v5 = sub_143df4280(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}
