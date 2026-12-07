#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/renderer/renderer_144da8bc0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

uint64_t sub_1403d0d60(void)
{
    return sub_1403d0e50();
}

uint64_t sub_1403d0d70(void)
{
    return sub_1403d0f10();
}

uint64_t sub_1403d0d80(void)
{
    uint32_t v1;
    uint64_t v2, v3, v4;

    v1 = ~*(uint32_u *)&g_148f05d80 & 1;
    *(uint32_u *)&g_148f05d80 = v1;
    v2 = sub_1403d0e10(6);
    v3 = *(uint64_u *)&g_148f05d88;
    *(uint64_u *)&g_148f05d90 = sub_1403d0e20(v3 * v1 + v2, 28);
    *(uint32_u *)&g_148f05d98 = 0;
    v4 = sub_1403d0e20(*(uint64_u *)&g_148f05da0 * v1 + (v2 + (v3 << 1)), 2);
    *(uint64_u *)&g_148f05da8 = v4;
    *(uint32_u *)&g_148f05db0 = 0;
    return v4;
}

uint64_t sub_1403d0e10(uint32_t a1)
{
    return *(uint64_u *)(g_148f236d0 + ((uint64_t)a1 << 3));
}

uint64_t sub_1403d0e20(uint64_t a1, uint64_t a2)
{
    return a2 - ((uint64_t)((a2 + sub_144da8e10(a1) - 1))) % a2 - 1 + a1;
}

uint64_t sub_1403d0e50(void)
{
    int32_t v1, v2, v3;
    void *v4;
    uint64_t v5;
    struct s_1403d0e50_32 *v6;

    sub_140004b40(&g_148f02de8);
    *(uint32_u *)(g_148f05d08 + ((uint64_t)*(uint32_u *)&g_148f05d14 << 2)) = *(uint32_u *)&g_148f05d18;
    *(uint32_u *)&g_148f05d18 = 0;
    v1 = *(uint32_u *)&g_148f05d14;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    *(uint32_u *)&g_148f05d14 = v2;
    v3 = *(uint32_u *)(g_148f05d08 + ((uint64_t)v2 << 2));
    if (v3 != 0) {
        v4 = (void *)&g_148f02e10;
        v5 = v3;
        do {
            v6 = *(ptr_u *)&g_148f05d20;
            sub_144ea5b80(v6, *(int32_u *)(v4 + (uint64_t)*(uint32_u *)&g_148f05d14 * 4008) * v6->f0x28_64 + v6->f0x10_64);
            *(uint32_u *)(v4 + (uint64_t)*(uint32_u *)&g_148f05d14 * 4008) = 0xffffffff;
            v4 = v4 + 4;
            v5 = v5 - 1;
        } while (v5 != 0);
    }
    return sub_144d9dab0(&g_148f02de8);
}

uint64_t sub_1403d0f10(void)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_1403d0f10_32 *v6;

    sub_140004b40(&g_148fc72c0);
    *(uint32_u *)(g_148fca1e0 + ((uint64_t)*(uint32_u *)&g_148fca1ec << 2)) = *(uint32_u *)&g_148fca1f0;
    *(uint32_u *)&g_148fca1f0 = 0;
    v1 = *(uint32_u *)&g_148fca1ec;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    *(uint32_u *)&g_148fca1ec = v2;
    v3 = *(uint32_u *)(g_148fca1e0 + ((uint64_t)v2 << 2));
    if (__builtin_expect(!!(v3 != 0), 0)) {
        v4 = (void *)&g_148fc72e8;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)&g_148fca1f8;
            sub_144ea5b80(v6, *(int32_u *)(v4 + (uint64_t)*(uint32_u *)&g_148fca1ec * 4008) * v6->f0x28_64 + v6->f0x10_64);
            *(uint32_u *)(v4 + (uint64_t)*(uint32_u *)&g_148fca1ec * 4008) = 0xffffffff;
            v4 = v4 + 4;
            v7 = v5 - 1;
            if (v5 == 1) break;
            v5 = v7;
        }
    }
    return sub_144d9dab0(&g_148fc72c0);
}
