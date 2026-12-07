#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145bebfa0.h"
#include "americas/src/sub_story/game/physics/physics_14004ca20.h"
#include "americas/src/sub_story/game/physics/physics_1402e7620.h"
#include "americas/src/sub_story/game/renderer/renderer_1407bb7b0.h"
#include "americas/src/sub_story/game/peds/peds_144db5e10.h"
#include "americas/src/sub_story/game/system/system_144e3ac30.h"
#include "americas/src/sub_story/game/system/system_144e3af50.h"
#include "americas/src/sub_story/game/task/ai_144e50cc0.h"
#include "americas/src/sub_story/game/streaming/streaming_145551f40.h"

void sub_145bebfa0(struct s_1402e7620_0 *a1)
{
    struct s_145bebfa0_32 *v1;
    struct s_145bebfa0_33 *v2;
    uint128_t v3;
    uint128_t local_458;
    uint128_t local_448;
    uint128_t local_438;
    uint8_t local_428[49];
    uint8_t local_3e8[136];
    uint8_t local_128[228];

    sub_144e3ac30(local_3e8);
    v1 = (struct s_145bebfa0_32 *)sub_1407bb7b0(0xe9e7bce0e111fc4e, 0x15b4e42e);
    if (v1 != NULL) {
        if (v1->f0xc_32 != 0) {
            v2 = *(ptr_u *)v1->f0x10_64;
            *(uint32_u *)&local_3e8[132] = v2->f0x11d_8;
            sub_144db6270(local_3e8, v2->f0xc_32);
            __unknown("unlifted vcvtph2ps",   v2->f0xc0_32,   &v3);
            *(uint64_u *)&local_3e8[108] = v3;
            *(uint32_u *)&local_128[224] = v2->f0xe8_32;
            local_438 = *(uint128_t *)((void *)v2 + 48);
            local_458 = *(uint128_t *)((void *)v2 + 32);
            sub_144e50cc0(local_3e8, &local_458, &local_438);
            sub_145551f40(local_3e8, v2->f0xf4_32, v2->f0xf8_32);
            *(uint8_t *)&local_3e8[124] = *(uint8_t *)&local_3e8[124] | 8;
        }
    }
    *(uint64_u *)&local_428[16] = 0x100000000;
    *(uint64_u *)&local_428[24] = 1;
    *(uint64_u *)&local_428[40] = 0x1000000;
    *(uint64_u *)&local_428[32] = 0xffffffff00000000;
    *(uint64_u *)local_428 = 0xffffffffffffffff;
    *(uint64_u *)&local_428[8] = 384;
    *(uint8_t *)&local_428[48] = 1;
    local_448 = 0;
    sub_1402e7620(a1, local_3e8, &local_448, local_428);
    sub_144e3af50(local_128);
    return;
}
