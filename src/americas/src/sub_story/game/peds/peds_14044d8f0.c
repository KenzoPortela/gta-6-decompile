#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14044d8f0.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_14003f420.h"
#include "americas/src/sub_story/game/audio/audio_144e58ce0.h"
#include "americas/src/sub_story/game/scene/scene_145307e30.h"

int32_t sub_14044d8f0(uint32_t a1)
{
    return sub_14044d910(sub_144e59150(a1));
}

int32_t sub_14044d910(uint64_t a1)
{
    struct s_14044d910_32 *v1;
    uint32_t v2;
    uint16_t v3;

    v1 = *(ptr_u *)&g_149974c88;
    v2 = v1->f0x8_32;
    v3 = (a1 - v1->f0x0_64) / v2;
    return sub_145308500(*(uint64_u *)(*(uint64_u *)(*(uint64_u *)&g_1499aad40 + 1088) + 248), v3, v2);
}
