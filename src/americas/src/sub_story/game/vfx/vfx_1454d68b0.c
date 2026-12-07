#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1454d68b0.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#include "americas/src/sub_story/game/audio/audio_14000ae60.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_140f2e5b0.h"
#include "americas/src/sub_story/game/renderer/renderer_144f2aa50.h"

uint64_t sub_1454d68b0(struct s_1454d68b0_0 *a1, struct s_1454d68b0_1 *a2)
{
    uint32_t v1;
    uint16_t v2;
    uint64_t v3, v6;
    int64_t v4;
    struct s_1454d68b0_32 *v5;
    void *v7, *v8;
    uint8_t local_58[32];

    v1 = a1->f0x24_32;
    v2 = a2->f0xa_16;
    if (v1 > v2) {
        sub_140f2e5b0(a2, v1, a2->f0x8_16);
        a2->f0x8_16 = v1;
    } else {
        a2->f0x8_16 = v1;
        if (v1 == 0) {
            return v2;
        }
    }
    v3 = 0;
    v4 = v1;
    for (;;) {
        v5 = *(ptr_u *)(a1->f0x28_64 + v3);
        v6 = *(uint64_u *)(v5->f0x0_64 + 568);
        if (v6 != (uint64_t)class_1462e68f0__vf71) {
            ((fn_t)v6)(v5, local_58);
        } else {
            class_1462e68f0__vf71((struct class_1462e68f0 *)v5, local_58);
        }
        v7 = (void *)a2->f0x0_64;
        v8 = v7 + v3;
        *(uint128_t *)v8 = *(uint128_t *)local_58;
        *(uint128_t *)(v8 + 16) = *(uint128_t *)&local_58[16];
        if (v4 == 1) {
            return (uint64_t)v7;
        }
        v3 = v3 + 32;
        v4 = v4 - 1;
    }
}
