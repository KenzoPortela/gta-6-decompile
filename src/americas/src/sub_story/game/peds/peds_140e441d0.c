#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_140e441d0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/peds/peds_140e44300.h"
#include "americas/src/sub_story/game/script/script_1429e2d90.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/audio/audio_144e929d0.h"

int8_t sub_140e441d0(void)
{
    sub_140e441e0();
    return 1;
}

void sub_140e441e0(void)
{
    uint64_t v1, v2;

    sub_140004b40(&g_147bc4c00);
    if (*(uint32_u *)&g_147bc4bf4 != 0) {
        v1 = 0;
        v2 = 0;
        do {
            sub_140e44240(*(uint64_u *)&g_147bc4bf8 + v1);
            v2 = v2 + 1;
            v1 = v1 + 80;
        } while (v2 < *(uint32_u *)&g_147bc4bf4);
    }
    *(uint32_u *)&g_147bc4bf4 = 0;
    sub_144d9dab0(&g_147bc4c00); return;
}

void sub_140e44240(struct s_140e44240_0 *a1)
{
    uint32_t v1, v4, v5, v8;
    uint64_t v2, v7;
    struct s_140e44240_32 *v3;
    void *v6;
    struct s_1429e2d90_0 *v9;

    v1 = a1->f0x40_32;
    v2 = (uint64_t)v1 & 0x1ffff;
    if (v2 != 0x1ffff) {
        v3 = *(ptr_u *)(g_14abbe7c0 + ((uint64_t)((v1 >> 17) & 0x1f) << 3));
        if (v3 != NULL) {
            v4 = *(uint32_u *)(v3->f0x28_64 + (v2 << 2));
            if (((v4 >> 17) & 0x3ff) == v1 >> 22) {
                v5 = v3->f0x30_32;
                if ((v4 & v5) == v5) {
                    v6 = (void *)v3->f0x0_64;
                    if (v6 != NULL) {
                        v7 = (uint32_t)v2 * v3->f0x8_32;
                        sub_140e44300(v6 + v7, (v7 & 0xffffffffffffff00) | a1->f0x48_8); return;
                    }
                }
            }
        }
    }
    v8 = a1->f0x44_32;
    if (__builtin_expect(!!((~v8 & 0x3fffff) != 0), 0)) {
        v9 = (struct s_1429e2d90_0 *)sub_144e929d0(v8);
        if (v9 != NULL) {
            sub_1429e2d90(v9, a1, a1->f0x48_8); return;
        }
    }
    return;
}
