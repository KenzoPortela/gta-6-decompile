#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14005b600.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_144e992c0.h"

int8_t sub_14005b600(void)
{
    sub_14005b610();
    return 1;
}

void sub_14005b610(void)
{
    uint32_t v1, v4, v5, v6;
    uint64_t v2;
    struct s_14005b610_32 *v3;
    void *v7, *v8;

    v1 = *(uint32_u *)&g_14a151a08;
    if (v1 == 0) {
        *(uint32_u *)&g_14a151a08 = 0;
        return;
    }
    v2 = 0;
    v3 = *(ptr_u *)&g_14a04ec10;
    v4 = v1;
    do {
        v5 = *(uint32_u *)(g_14a151a0c + (v2 << 3));
        v6 = v5 & 0x1ffff;
        if ((~*(uint32_u *)(v3->f0x28_64 + ((uint64_t)v6 << 2)) & v3->f0x30_32) != 0) goto continue_b6;
        v7 = (void *)v3->f0x0_64;
        if (v7 == NULL) goto continue_b6;
        v8 = v7 + v6 * v3->f0x8_32;
        if (*(uint8_t *)*(uint64_u *)(v8 + 3128) == 0) {
            sub_144e992c0(v8, v5);
            v4 = *(uint32_u *)&g_14a151a08;
            v3 = *(ptr_u *)&g_14a04ec10;
        }
    continue_b6:
        v2 = v2 + 1;
    } while (v2 < v4);
    *(uint32_u *)&g_14a151a08 = 0;
    return;
}
