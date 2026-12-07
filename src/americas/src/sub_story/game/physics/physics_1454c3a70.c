#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1454c3a70.h"
#include "americas/src/sub_story/game/audio/audio_140075480.h"
#include "americas/src/sub_story/game/renderer/renderer_140dd7ef0.h"
#include "americas/src/sub_story/game/renderer/renderer_14206d0c0.h"
#include "americas/src/sub_story/game/audio/audio_1439c6120.h"
#include "americas/src/sub_story/game/physics/physics_144db7900.h"

void sub_1454c3a70(void)
{
    struct s_1454c3a70_32 *v1;
    struct s_1454c3a70_33 *v2;
    uint32_t v3;
    void *v4, *v6;
    uint64_t v5;

    sub_140dd80e0();
    v1 = *(ptr_u *)&g_149165398;
    if ((uint8_t)sub_144db7900(v1, &g_1491653a0) != 0) {
        v2 = (struct s_1454c3a70_33 *)v1->f0x0_64;
        v3 = ((uint32_t)v2->f0xc_16 & 0xfff) * v2->f0x8_32;
        *(uint32_u *)&g_1491653ac = v3;
        *(uint32_u *)&g_1491653a8 = v3;
    }
    v4 = *(ptr_u *)&g_1491653a0;
    if (v4 != NULL) {
        v5 = 0;
        do {
            v6 = v4 + v5;
            *(uint64_u *)v6 = 0xffffffff00000000;
            *(uint64_u *)(v6 + 8) = 0xffffffffffffffff;
            *(uint64_u *)(v6 + 16) = 0xffffffff00000000;
            *(uint32_u *)(v6 + 24) = 0;
            *(uint64_u *)(v6 + 28) = 0x3f8000003f800000;
            *(uint128_u *)(v6 + 36) = 0;
            *(uint64_u *)(v6 + 52) = 0x100000000;
            v5 = v5 + 60;
        } while (v5 != 0x783c);
    }
    return;
}
