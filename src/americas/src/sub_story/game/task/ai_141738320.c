#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_141738320.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_140095400.h"
#include "americas/src/sub_story/game/camera/camera_1401175d0.h"
#include "americas/src/sub_story/game/peds/peds_1407c5f70.h"
#include "americas/src/sub_story/game/script/script_14088a550.h"
#include "americas/src/sub_story/game/physics/physics_140de8440.h"
#include "americas/src/sub_story/game/network/network_143df6ce0.h"
#include "americas/src/sub_story/game/script/script_144f61f00.h"
#include "americas/src/sub_story/game/script/script_144f61f30.h"

uint64_t sub_141738320(struct s_141738320_0 *a1)
{
    uint64_t v1, v3, v4, v5;
    struct s_141738320_32 *v2;
    uint64_t local_10;

    v1 = *(uint64_u *)&g_14abce178;
    v2 = *(ptr_u *)a1->f0x0_64;
    local_10 = (uint64_t)v2;
    if (((v1 + 0x1fffff >= (uint64_t)v2) & (v1 <= (uint64_t)v2)) == 1) {
        v3 = *(uint64_u *)&g_14abce1e8;
        v4 = (uint64_t)&local_10 - v3;
        if (((v4 > 0xffffff) | ((uint64_t)&local_10 < v3)) == 0) {
            *(uint8_t *)(*(uint64_u *)&g_14abce1f8 + (v4 >> 9)) = 1;
            v2 = (struct s_141738320_32 *)local_10;
        }
    }
    v5 = sub_1417383a0(v2->f0x10_64);
    *(uint64_u *)a1->f0x8_64 = v5;
    return v5;
}

uint64_t sub_1417383a0(uint64_t a1)
{
    uint64_t v1, v3;
    struct s_1417383a0_32 *v2;
    uint32_t local_14;

    v1 = ((uint32_t)a1 & 3) != 1 ? a1 & 0xfffffffffffffff8 : (uint64_t)&g_14abc4750;
    sub_144f61f00(&local_14);
    v2 = (struct s_1417383a0_32 *)sub_144f61f30(local_14);
    v3 = sub_143df6ce0((uint8_t)*(uint32_u *)(v1 + 108), *(uint16_u *)(v1 + 112));
    return sub_14088a550(v2->f0x2a8_64, v3, 0);
}
