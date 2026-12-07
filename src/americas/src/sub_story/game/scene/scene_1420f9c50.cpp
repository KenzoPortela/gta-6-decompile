#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1420f9c50.h"
#include "americas/src/sub_story/game/system/system_1408b98e0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141c11060.h"
#include "americas/src/sub_story/game/audio/audio_144e659e0.h"
#include "americas/src/sub_story/game/scene/scene_145213fe0.h"

int32_t class_14662d250::vf21()
{
    uint32_t v1;
    uint64_t v2;
    uint64_t local_18;

    v1 = (uint32_t)sub_144e66270(*(uint32_u *)(*(uint64_u *)(this->f0x48_64 + 16) + 12));
    v2 = *(uint64_u *)(*(uint64_u *)(this->f0x48_64 + 16) + (v1 != 0xe38fcf16 ? (uint64_t)((uint32_t)(v1 == 0) << 5) | 0xc : 44));
    sub_145213fe0(v2, v2 >> 32, ((struct s_140196350_32 *)(&local_18)));
    return sub_141c11450(((struct class_1465fb480 *)(this->f0x40_64)), ((char *)((void *)this)) + 104, ((char *)((void *)this)) + 112, local_18);
}
