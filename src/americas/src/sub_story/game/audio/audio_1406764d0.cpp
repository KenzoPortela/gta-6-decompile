#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1406764d0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/control/control_14006e820.h"
#include "americas/src/sub_story/game/renderer/renderer_144e7c540.h"

int32_t class_146564e30::vf4()
{
    return this->sub_1406764e0();
}

int32_t class_146564e30::sub_1406764e0()
{
    struct s_1406764e0_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = ((struct s_14001b020_1 *)(*(ptr_u *)&g_1499ab2f0));
    v2 = v1->f0x8_32;
    v3 = ((uint64_t)this - v1->f0x0_64) / v2;
    return sub_144e7c6d0(((struct class_1461fd800 *)(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 304))), v3, v2);
}
