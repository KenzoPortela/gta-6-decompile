#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144decb80.h"
#include "americas/src/sub_story/game/network/network_140090e10.h"
#include "americas/src/sub_story/game/system/system_144decba0.h"

int8_t sub_144decb80(uint16_t a1)
{
    if (__builtin_expect(!!(a1 != 0xffff), 0)) {
        return sub_144decba0(*(uint64_u *)(*(uint64_u *)&g_14ab5d000 + 0x2938), a1);
    }
    return 1;
}
