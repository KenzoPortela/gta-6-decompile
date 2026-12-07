#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145efeff0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118100.h"
#include "americas/src/sub_story/game/physics/physics_14054e680.h"
#include "americas/src/sub_story/game/camera/camera_143e59600.h"

void sub_145efeff0(void *a1)
{
    uint32_t v1, v6;
    uint64_t v2;
    void *v3, *v4;
    struct s_145efeff0_32 *v5;

    v1 = *(uint32_u *)&g_1498dfa5c;
    if (v1 == *(uint32_u *)&g_1498dfa58) {
        sub_143e59600((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_1498dfa5c;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_1498dfa60;
    *(uint32_u *)&g_1498dfa5c = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + ((uint64_t)(uint32_t)v2 << 2);
        *(uint32_u *)v4 = 0x1ffff;
        v5 = *(ptr_u *)&g_1498d79a8;
        v6 = (uint32_t)(((uint64_t)a1 - v5->f0x0_64) / v5->f0x8_32) & 0x1ffff;
        *(uint32_u *)v4 = (*(uint32_u *)(v5->f0x28_64 + ((uint64_t)v6 << 2)) & 0xfffe0000) | v6;
    }
    return;
}
