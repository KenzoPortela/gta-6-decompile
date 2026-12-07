#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_141dd92d0.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_1441d4360.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"
#include "americas/src/sub_story/game/network/network_144f1fc50.h"

void sub_141dd92d0(void)
{
    uint64_t v1;
    struct s_141dd92d0_32 *v2, *v3;

    sub_140004b40(&g_149a3ccc0);
    sub_141dd9350();
    v1 = *(uint64_u *)&g_149a3d110;
    if (v1 == 0) {
        sub_144d9dab0(&g_149a3ccc0); return;
    }
    v2 = *(ptr_u *)&g_149a3d100;
    do {
        if (v2 != NULL) {
            v3 = (struct s_141dd92d0_32 *)v2->f0x10_64;
            *(ptr_u *)&g_149a3d100 = v3;
            v2->f0x10_64 = 0;
            v1 = v1 - 1;
            *(uint64_u *)(v3 == NULL ? (uint64_t)&g_149a3d108 : (uint64_t)v3 + 24) = 0;
            *(uint64_u *)&g_149a3d110 = v1;
            v2 = v3;
        }
    } while (v1 != 0);
    sub_144d9dab0(&g_149a3ccc0); return;
}

void sub_141dd9350(void)
{
    void *v1, *v3, *v4;
    uint64_t v2;

    sub_140004b40(&g_149a3ccc0);
    v1 = (void *)&g_149a3d260;
    v2 = 32;
    do {
        if (*(uint32_u *)v1 == 1) {
            sub_1441d4360(v1);
        }
        v3 = v1 - 64;
        v4 = v1 - 320;
        sub_144f1fc50(v3);
        *(v256_u *)(v1 - 96) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 128) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 160) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 192) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 224) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 256) = v256(0, 0, 0, 0);
        *(v256_u *)(v1 - 288) = v256(0, 0, 0, 0);
        *(v256_u *)v4 = v256(0, 0, 0, 0);
        sub_144f1fc50(v3);
        *(uint32_u *)(v1 - 60) = 0;
        v1 = v1 + 328;
        v2 = v2 - 1;
    } while (v2 != 0);
    sub_144d9dab0(&g_149a3ccc0); return;
}
