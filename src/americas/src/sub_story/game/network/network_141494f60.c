#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141494f60.h"
#include "americas/src/sub_story/game/script/script_1400c70c0.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/network/network_142f62e00.h"

uint64_t sub_141494f60(uint32_t a1)
{
    return ((uint64_t (*)(FD_ANYARGS))sub_141494f90)(sub_141494f80(a1), __noarg);
}

uint64_t sub_141494f80(uint32_t a1)
{
    return sub_141494fb0(a1);
}

uint64_t sub_141494f90(void *a1)
{
    if (a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 24)(a1);
}

uint64_t sub_141494fb0(uint32_t a1)
{
    struct s_141494fb0_32 *v1;

    v1 = *(ptr_u *)&g_1492e0468;
    if (v1 == NULL) {
        return 0;
    }
    return sub_142f62e00(v1->f0x4c_32, v1->f0x50_64, a1);
}
