#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140536990.h"
#include "americas/src/sub_story/game/renderer/renderer_1400ff5d0.h"
#include "americas/src/sub_story/game/stats/stats_1404e2710.h"
#include "americas/src/sub_story/game/network/network_144db6ef0.h"

int32_t sub_140536990(struct s_140536990_0 *a1)
{
    uint64_t rbx;
    uint64_t v1, v3;
    uint32_t v2;

    v1 = sub_1405369c0();
    v2 = (rbx & 0xffffffffffffff00) | 1;
    if ((uint32_t)v1 == a1->f0x4_32) {
        v3 = sub_1405369d0();
        if ((uint32_t)v3 == a1->f0x8_32) {
            v2 = (rbx & 0xffffffffffffff00) | a1->f0x0_8;
        }
    }
    return v2;
}

int32_t sub_1405369c0(void)
{
    return sub_144db6ef0(*(uint32_u *)&g_14ab77b5c);
}

int32_t sub_1405369d0(void)
{
    struct class_146194cc0 *v1;
    uint32_t v2;

    v1 = *(ptr_u *)(*(uint64_u *)&g_14aad3ce0 + 8);
    v2 = *(uint32_u *)(v1->vt->vf9(v1)   + 532);
    return v2;
}
