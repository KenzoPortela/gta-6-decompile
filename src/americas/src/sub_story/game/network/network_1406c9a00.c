#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1406c9a00.h"
#include "americas/src/sub_story/game/physics/physics_1400525e0.h"
#include "americas/src/sub_story/game/network/network_1406c9a20.h"

int8_t sub_1406c9a00(void)
{
    struct s_1406c9a00_32 *v1;
    uint8_t v2;
    uint32_t v3;

    v1 = (struct s_1406c9a00_32 *)sub_1406c9a20();
    if (__builtin_expect(!!(v1 == NULL), 0)) {
        v2 = 0;
    } else {
        v3 = v1->f0x78_32;
        v2 = v3 == 3;
    }
    return v2;
}
