#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145a782a0.h"
#include "americas/src/sub_story/game/system/system_140107ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_141285aa0.h"
#include "americas/src/sub_story/game/audio/audio_141d02080.h"
#include "americas/src/sub_story/game/scene/scene_14264b8c0.h"
#include "americas/src/sub_story/game/camera/camera_14264eed0.h"
#include "americas/src/sub_story/game/camera/camera_142651950.h"

void sub_145a782a0(struct s_145a782a0_0 *a1)
{
    sub_145a782d0(a1);
    a1->f0xc_64 = 0x100000000;
    a1->f0x8_8 = a1->f0x8_8 & 0xfe;
    return;
}

void sub_145a782d0(struct s_145a782d0_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468fd760;
    return;
}

void sub_145a782f0(void)
{
    uint8_t local_18[24];

    sub_145a782a0(local_18);
    if (*(uint64_u *)&g_1476d4d90 != 0) {
        if (*(uint8_t *)&g_1476d4e10 != 0) {
            sub_140107cf0(local_18, &g_1476d4d98, 0);
        }
        *(uint32_u *)&g_1476d4e13 = 0;
        *(uint32_u *)&g_1476d4e10 = 0;
        *(uint128_t *)&g_1476d4d90 = 0;
        *(uint64_u *)&g_1476d4da0 = 0;
    }
    sub_145a78360();
    return;
}

void sub_145a78360(void)
{
    uint8_t local_20[24];

    if (*(uint64_u *)&g_1476d4980 != 0) {
        if (*(uint8_t *)&g_1476d4a00 != 0) {
            sub_145a783d0(local_20);
            sub_140107cf0(local_20, &g_1476d4988, 0);
        }
        *(uint64_u *)&g_1476d4980 = 0;
        *(uint128_u *)&g_1476d4988 = 0;
        *(uint32_u *)&g_1476d4a00 = 0;
        *(uint32_u *)&g_1476d4a03 = 0;
    }
    return;
}

void sub_145a783d0(struct s_145a783d0_0 *a1)
{
    sub_145a78400(a1);
    a1->f0xc_64 = 0x100000000;
    a1->f0x8_8 = a1->f0x8_8 & 0xfe;
    return;
}

void sub_145a78400(struct s_145a78400_0 *a1)
{
    sub_141285aa0(a1);
    a1->f0x0_64 = *(uint64_u *)&g_1468fd1b0;
    return;
}
