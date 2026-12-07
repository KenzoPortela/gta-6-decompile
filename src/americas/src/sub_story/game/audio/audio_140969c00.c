#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_140969c00.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/task/ai_1403adf90.h"
#include "americas/src/sub_story/game/script/script_1403d0d60.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144ea5b80.h"

uint64_t sub_140969c00(void)
{
    sub_140969c90();
    return sub_140969c20();
}

uint64_t sub_140969c20(void)
{
    uint32_t v1;
    uint64_t v2;
    struct s_140969c20_32 *v3;

    sub_140004b40(&g_148fc3130);
    v1 = *(uint32_u *)&g_148fc3164;
    *(uint32_u *)&g_148fc3160 = v1;
    *(uint32_u *)&g_148fc3164 = 0;
    if (v1 != 0) {
        v2 = 0;
        do {
            v3 = *(ptr_u *)&g_148fc3168;
            sub_144ea5b80(v3, *(int32_u *)(*(uint64_u *)&g_148fc3158 + (v2 << 2)) * v3->f0x28_64 + v3->f0x10_64);
            v2 = v2 + 1;
        } while (v1 != v2);
    }
    return sub_144d9dab0(&g_148fc3130);
}

void sub_140969c90(void)
{
    uint32_t v1, v2, v3;
    void *v4;
    uint64_t v5, v7;
    struct s_140969c90_32 *v6;

    sub_140004b40(&g_148fc01c8);
    *(uint32_u *)(g_148fc30e8 + ((uint64_t)*(uint32_u *)&g_148fc30f4 << 2)) = *(uint32_u *)&g_148fc30f8;
    *(uint32_u *)&g_148fc30f8 = 0;
    v1 = *(uint32_u *)&g_148fc30f4;
    v2 = v1 + (uint64_t)((v1 + 1) / 3 * 0xfffffffd) + 1;
    *(uint32_u *)&g_148fc30f4 = v2;
    v3 = *(uint32_u *)(g_148fc30e8 + ((uint64_t)v2 << 2));
    if (v3 != 0) {
        v4 = (void *)&g_148fc01f0;
        v5 = v3;
        for (;;) {
            v6 = *(ptr_u *)&g_148fc3100;
            sub_144ea5b80(v6, *(int32_u *)(v4 + (uint64_t)*(uint32_u *)&g_148fc30f4 * 4008) * v6->f0x28_64 + v6->f0x10_64);
            *(uint32_u *)(v4 + (uint64_t)*(uint32_u *)&g_148fc30f4 * 4008) = 0xffffffff;
            v4 = v4 + 4;
            v7 = v5 - 1;
            if (v5 == 1) break;
            v5 = v7;
        }
    }
    sub_144d9dab0(&g_148fc01c8); return;
}
