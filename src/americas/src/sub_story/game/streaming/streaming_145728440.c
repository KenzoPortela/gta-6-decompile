#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_145728440.h"
#include "americas/src/sub_story/game/audio/audio_140007d70.h"
#include "americas/src/sub_story/game/script/script_14018d860.h"
#include "americas/src/sub_story/game/system/system_14028caa0.h"
#include "americas/src/sub_story/game/scene/scene_1404a6900.h"
#include "americas/src/sub_story/game/renderer/renderer_1409a4b60.h"
#include "americas/src/sub_story/game/system/system_140fdb110.h"
#include "americas/src/sub_story/game/script/script_140fdbd80.h"
#include "americas/src/sub_story/game/scene/scene_144dd1490.h"
#include "americas/src/sub_story/game/audio/audio_144dda430.h"
#include "americas/src/sub_story/game/physics/physics_144feb6a0.h"
#include "americas/src/sub_story/game/scene/scene_1451fcd00.h"
#include "americas/src/sub_story/game/scene/scene_145213e80.h"
#include "americas/src/sub_story/game/scene/scene_1452b3070.h"
#include "americas/src/sub_story/game/scene/PropMaterial.h"

int32_t sub_145728440(struct class_1461d81c0 *a1, uint32_t a2, uint128_t a3)
{
    struct s_145728440_32 *v1;
    uint128_t v2, v7;
    struct s_145728440_33 *v3;
    void *v4;
    uint64_t v5, v6;
    uint32_t v8;
    uint64_t local_3f0;
    uint8_t local_3e8[13];
    uint128_t local_3d8;
    uint8_t local_5e[23];

    sub_1451fcd00(a1->f0x940_64, a1->f0x94c_32, &local_3f0, a2);
    if ((uint8_t)sub_145213e80(&local_3f0, (uint64_t)*(uint32_u *)&g_14ab4344c | 0xffffffff00000000) == 0) {
        return 0;
    }
    if (!(a1->f0x74_f32 >= as_f32((uint32_t)a3))) {
        return 0;
    }
    sub_1452b3070(&local_3d8);
    local_3d8 = *(uint128_t *)(sub_144febb80((void *)a1 + 160) + 48);
    *(uint8_t *)&local_5e[22] = 0;
    v1 = (struct s_145728440_32 *)sub_140007d70(a1->f0x40_64);
    if (sub_144dd1490(v1->f0x20_64, v1->f0x38_64) == 0) {
        v2 = 0;
    } else {
        v3 = (struct s_145728440_33 *)sub_140007d70(a1->f0x40_64);
        v4 = (void *)sub_144dd1490(v3->f0x20_64, v3->f0x38_64);
        v2 = VCALL(v4, 6)(v4);
    }
    sub_14544b920(&local_3d8, 0xd90a1131, v2, 1);
    v5 = sub_1409a4b60(((uint64_t (*)(FD_ANYARGS))sub_140007d70)(a1->f0x40_64, 49), local_3e8);
    v6 = sub_140fdbd80(sub_140007d70(a1->f0x40_64));
    if ((*(uint8_t *)&local_3e8[12] & 1) != 0) {
        v7 = 0;
    } else {
        v7 = 0x3f800000;
    }
    if ((uint8_t)v5 == 0) {
        v7 = 0;
    }
    if ((uint8_t)v6 != 0) {
        v7 = 0x3f800000;
    }
    sub_14544b920(&local_3d8, 0xa525a686, v7, 1);
    v8 = (uint32_t)sub_1404a7310(a1, local_3f0, 0, &local_3d8, 1);
    sub_144de1380(local_5e);
    return v8;
}
