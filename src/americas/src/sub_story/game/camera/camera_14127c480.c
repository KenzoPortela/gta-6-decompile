#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14127c480.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_1400095e0.h"
#include "americas/src/sub_story/game/camera/camera_1400bf270.h"
#include "americas/src/sub_story/game/camera/camera_1401a3430.h"
#include "americas/src/sub_story/game/camera/camera_14127c560.h"
#include "americas/src/sub_story/game/camera/camera_14127c5b0.h"

int8_t sub_14127c480(struct s_14127c480_0 *a1)
{
    struct s_14127c480_32 *v1;
    uint8_t v2, v5;
    struct s_14127c480_33 *v3;
    int32_t v4, v6, v11;
    uint64_t v7, v8;
    uint32_t v9, v10;
    uint8_t local_49;
    uint32_t local_48;
    uint32_t local_44;

    v1 = (struct s_14127c480_32 *)a1->f0x18_64;
    v2 = a1->f0x48_8;
    v3 = (struct s_14127c480_33 *)a1->f0x10_64;
    a1->f0x48_8 = 1;
    v4 = v1->f0x4_32;
    local_49 = v2;
    if (v4 < 1) {
        v5 = local_49;
        a1->f0x48_8 = v5;
        return v5;
    }
    local_44 = 0xffffffff;
    v6 = 0;
    do {
        sub_14127c560(&local_44, (uint32_t)v4);
        v7 = sub_1401a3430(*(uint32_u *)(v1->f0x8_64 + ((uint64_t)local_44 << 2)));
        if (v7 == 0) goto continue_b6;
        a1->f0x30_64 = v7;
        v8 = *(uint64_u *)v7;
        local_48 = 0x3fffff;
        sub_1400bf810(v8, &local_48, 0);
        a1->f0x40_32 = local_48;
        a1->f0x46_8 = 1;
        a1->f0x44_8 = 0;
        if ((uint8_t)sub_14127c5b0(a1) == 0) goto continue_b6;
        v9 = v3->f0x4_32;
        v10 = v9 + 1;
        v3->f0x4_32 = v10;
        *(uint64_u *)((void *)v3 + ((uint64_t)v9 << 3) + 8) = v7;
        if (v10 > 63 || v10 == v3->f0x0_32) break;
    continue_b6:
        v11 = v6 + 1;
        v6 = v11;
    } while (v6 < v4);
    v5 = local_49;
    a1->f0x48_8 = v5;
    return v5;
}
