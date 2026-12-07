#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140423a30.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/physics/physics_140167e60.h"

int8_t sub_140423a30(void)
{
    return sub_140423a40();
}

int8_t sub_140423a40(void)
{
    return sub_140423a60(*(uint32_u *)(*(uint64_u *)(*(uint64_u *)&g_149fe6500 + 408) + 180));
}

int8_t sub_140423a60(uint32_t a1)
{
    if (__builtin_expect(!!(a1 != 0), 1)) {
        return 1;
    }
    return *(uint32_u *)&g_149251cf4 != 0;
}
