#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144c3b570.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/streaming/streaming_140005970.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/renderer/renderer_14118f5b0.h"
#include "americas/src/sub_story/game/physics/physics_144892980.h"
#include "americas/src/sub_story/game/audio/audio_144eaa530.h"
#include "americas/src/sub_story/game/peds/peds_144eaa5a0.h"
#include "americas/src/sub_story/game/animation/animation_14503f7e0.h"
#include "americas/src/sub_story/game/audio/audio_1450f85a0.h"
#include "americas/src/sub_story/game/script/script_1453d5d80.h"

int32_t class_146716c30::vf31()
{
    struct s_144c3b570_32 *v1;
    void *v2;
    uint64_t v3, v7;
    struct s_144c3b570_33 *v4;
    struct s_144c3b570_34 *v5;
    uint32_t v6;
    uint64_t local_20;

    v1 = (struct s_144c3b570_32 *)this->f0x98_64;
    if (v1 == NULL || v1->f0x78_32 != 0x98f71ba4) {
        return 3;
    }
    v2 = ((char *)((void *)this)) + 80;
    v3 = sub_145101ec0(((struct s_1403805c0_0 *)(v2)));
    if ((uint32_t)v3 != 3) {
        return v3;
    }
    if ((uint8_t)sub_14503fa60(((struct s_1403805c0_0 *)(v2)), 4) == 0) {
        return 3;
    }
    sub_145100600(((struct s_1403805c0_0 *)(v2)), &local_20);
    v4 = (struct s_144c3b570_33 *)local_20;
    if (v4 == NULL) {
        return 3;
    }
    v5 = (struct s_144c3b570_34 *)sub_1453d5d80(v4->f0x110_32);
    if (v5 == NULL) {
        return sub_145101f10(((struct class_1466851e0 *)(v4)), ((struct s_140069d60_32 *)(this)), 0);
    }
    v6 = v5->f0x9c_32;
    if (sub_144eaa5a0(v6) == 0) {
        return 3;
    }
    v7 = ((uint64_t)(sub_144eaa530(v6)));
    if (v7 == 0) {
        return 2;
    }
    if ((uint8_t)sub_140005970((__clobbered_rcx & 0xffffffffffffff00) | v4->f0x460_8) != 0) {
        return 3;
    }
    sub_144892e30(v4, v7);
    return 0;
}
