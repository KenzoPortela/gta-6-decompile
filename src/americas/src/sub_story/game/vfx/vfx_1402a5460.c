#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5460.h"
#include "americas/src/sub_story/game/audio/audio_14003ef50.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a5580.h"
#include "americas/src/sub_story/game/audio/audio_144dd3140.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/vfx/vfx_144ed6550.h"
#include "americas/src/sub_story/game/script/script_145171a20.h"

void sub_1402a5460(void)
{
    struct s_1402a5460_32 *v1;
    uint64_t v2, v3, v7, v8;
    struct s_144ed6550_0 *v4;
    uint32_t v5;
    void *v6, *v9;
    uint8_t local_f8[16];
    uint8_t local_e0[18];
    uint8_t local_c8[108];

    v1 = (struct s_1402a5460_32 *)sub_144ddb100(0);
    *(ptr_u *)local_e0 = v1;
    *(uint64_u *)&local_e0[8] = 0x2b00000000;
    *(uint16_u *)&local_e0[16] = 257;
    v2 = sub_145171ae0(v1->f0x58_64, v1->f0x60_16);
    for (;;) {
        v3 = sub_145171a20(local_e0);
        if ((uint32_t)v3 >= (uint32_t)v2) break;
        *(uint128_t *)local_f8 = 0;
        if ((uint8_t)sub_1402a5580(v1, (uint32_t)v3, local_f8) == 0) continue;
        v4 = *(ptr_u *)local_f8;
        if ((uint8_t)sub_144dd33e0(v4, *(uint64_u *)&local_f8[8], 43, 0) == 0 || v4 == NULL) continue;
        *(uint64_u *)&local_c8[96] = 0;
        *(uint32_u *)&local_c8[104] = 0;
        sub_144ed6550(v4, local_c8);
        v5 = *(uint32_u *)&local_c8[104];
        if (v5 == 0) continue;
        v6 = *(ptr_u *)&local_c8[96];
        v7 = ((uint64_t)v5 << 2) + ((uint64_t)v5 << 4);
        v8 = 0;
        for (;;) {
            v9 = v6 + v8;
            *(uint32_u *)(v9 + 8) = *(uint32_u *)(v9 + 4);
            v8 = v8 + 20;
            if (v7 == v8) break;
        }
    }
    return;
}
