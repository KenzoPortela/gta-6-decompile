#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145813350.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

void *sub_145813350(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 4), 0)) {
        return (void *)&g_14678d1bb;
    }
    return *(ptr_u *)(g_1463dd0e0 + ((uint64_t)a1 << 3));
}
