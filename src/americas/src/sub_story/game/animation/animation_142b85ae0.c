#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_142b85ae0.h"
#include "americas/src/sub_story/game/camera/camera_14002cb00.h"
#include "americas/src/sub_story/game/script/script_140193d70.h"
#include "americas/src/sub_story/game/vfx/vfx_1404184a0.h"
#include "americas/src/sub_story/game/system/system_1409d5b50.h"
#include "americas/src/sub_story/game/camera/camera_144e24ee0.h"
#include "americas/src/sub_story/game/audio/audio_145104ea0.h"
#include "americas/src/sub_story/game/network/network_1452c8460.h"

int8_t sub_142b85ae0(struct s_142b85ae0_0 *a1, struct s_145105fd0_1 *a2)
{
    uint64_t v1;
    struct s_142b85ae0_32 *v2;
    uint16_t v3;
    int16_t v4;
    uint8_t local_20[8];

    v1 = sub_1452c8460(a2);
    sub_144e25ab0(*(uint64_u *)a1->f0x0_64, local_20, (uint32_t)v1);
    if (*(uint32_u *)local_20 == 0) {
        return 1;
    }
    v2 = *(ptr_u *)a1->f0x0_64;
    v3 = (uint16_t)sub_140193d70(v2, *(uint64_u *)local_20, 1);
    if (v3 != 0xffff) {
        v4 = *(uint16_u *)(*(uint64_u *)(v2->f0x1a8_64 + 40) + ((uint32_t)((uint64_t)v3 * 5) << 4) + 72);
        if (v4 != -1 && (*(uint32_u *)(a1->f0x8_64 + ((uint64_t)((uint32_t)v4 >> 5) << 2)) >> ((uint32_t)(uint16_t)v4 & 0x1f)) & 1) {
            sub_1409d7840(a1->f0x10_64, a2);
        }
    }
    return 1;
}
