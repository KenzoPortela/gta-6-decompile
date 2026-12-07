#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1455b9e90.h"

uint64_t sub_1455b9e90(uint8_t a1)
{
    if (__builtin_expect(!!(a1 > 5), 0)) {
        return 0x4f485502;
    }
    return *(uint32_u *)*(uint64_u *)(g_1463cfb50 + ((uint64_t)a1 << 3));
}
