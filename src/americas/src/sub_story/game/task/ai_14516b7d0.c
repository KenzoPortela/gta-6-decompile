#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14516b7d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/renderer/renderer_140095a70.h"
#include "americas/src/sub_story/game/task/ai_140253860.h"
#include "americas/src/sub_story/game/system/system_1402a1be0.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a1bf0.h"
#include "americas/src/sub_story/game/system/system_1409d9030.h"
#include "americas/src/sub_story/game/audio/audio_1425694a0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e380.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144daa220.h"

void *sub_14516b7d0(void)
{
    struct s_14516b7d0_32 *v1;
    uint8_t v2;
    uint64_t local_18;

    sub_1402a1be0(*(uint64_u *)&g_147649a50, 1);
    sub_14516b880(&local_18);
    v1 = (struct s_14516b7d0_32 *)sub_14516b8b0(*(uint64_u *)local_18);
    sub_14516b870();
    if (v1 == NULL) {
        sub_144daa220(*(uint64_u *)&g_147649a50, 1);
        return NULL;
    }
    for (;;) {
        if (v1->f0xcd_8 != 1) break;
        Sleep(1);
    }
    v2 = atomic_cas8((uint64_t)&v1->f0xcd_8, 2, 3);
    if (v2 == 2) {
        return (void *)v1;
    }
    sub_14516b880(&local_18);
    sub_140256540(*(uint64_u *)local_18, v1);
    sub_14516b870();
    sub_144daa220(*(uint64_u *)&g_147649a50, 1);
    return NULL;
}

void sub_14516b870(void)
{
    sub_144d9dab0(&g_147649a68); return;
}

void *sub_14516b880(void *a1)
{
    sub_140004b40(&g_147649a68);
    *(ptr_u *)a1 = (void *)&g_1491f90b0;
    return a1;
}

void *sub_14516b8b0(struct s_14516b8b0_0 *a1)
{
    uint32_t v1, v5;
    void *v2, *v4, *v7;
    struct s_14516b8b0_32 *v3;
    uint128_t v6;

    v1 = a1->f0x4_32;
    if (v1 == 0) {
        v2 = NULL;
    } else {
        v3 = (struct s_14516b8b0_32 *)a1->f0x8_64;
        v4 = (void *)v3 + (uint64_t)v1 * 24;
        v5 = v3->f0x18_32;
        v3->f0x18_32 = *(uint32_u *)v4;
        *(uint32_u *)v4 = v5;
        v6 = *(uint128_u *)&v3->f0x20_64;
        v7 = v4 + 8;
        v2 = (void *)v3->f0x20_64;
        *(uint128_u *)&v3->f0x20_64 = *(uint128_u *)v7;
        *(uint128_u *)v7 = v6;
        *(ptr_u *)v3->f0x28_64 = (void *)v3 + 24;
        *(ptr_u *)*(uint64_u *)(v4 + 16) = v4;
        a1->f0x4_32 = v1 - 1;
        sub_1402a1bf0(a1, 1);
    }
    return v2;
}
