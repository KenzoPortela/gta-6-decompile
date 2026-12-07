#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14588e470.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/audio/audio_140a652c0.h"
#include "americas/src/sub_story/game/renderer/renderer_1424cec10.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

int8_t sub_14588e470(struct s_14588e490_0 *a1, struct s_14588e490_1 *a2)
{
    bool v1;

    v1 = (uint32_t)sub_14588e490(a1, a2) != -1;
    return v1;
}

int32_t sub_14588e490(struct s_14588e490_0 *a1, struct s_14588e490_1 *a2)
{
    uint32_t v1, v7;
    void *v2, *v3;
    uint64_t v4, v8;
    uint8_t v5;
    struct s_14588e490_32 *v6;

    sub_140004b40(&g_14763b278);
    v1 = a1->f0x804_32;
    if (v1 == 0) {
        sub_144d9dab0(&g_14763b278);
        return 0xffffffff;
    }
    v2 = (void *)a1 + 2064;
    v3 = v2;
    v4 = (uint64_t)v1 << 5;
    for (;;) {
        v5 = a2->f0x30_8;
        v6 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)v5 << 3));
        v7 = (uint32_t)(((uint64_t)a2 - v6->f0x0_64) / v6->f0x8_32) & 0x1ffff;
        if (*(uint32_u *)(v3 + 16) == ((((uint32_t)v5 & 0x1f) << 17) | v7 | ((*(uint32_u *)(v6->f0x28_64 + ((uint64_t)v7 << 2)) << 5) & 0xffc00000))) break;
        v3 = v3 + 32;
        v8 = v4 - 32;
        if (v4 == 32) {
            sub_144d9dab0(&g_14763b278);
            return 0xffffffff;
        }
        v4 = v8;
    }
    sub_144d9dab0(&g_14763b278);
    return ((uint64_t)v3 - (uint64_t)v2) >> 5;
}
