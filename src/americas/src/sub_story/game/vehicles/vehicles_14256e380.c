#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14256e380.h"
#include "americas/src/sub_story/game/streaming/streaming_140007210.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_14256e380(void)
{
    struct s_14256e380_32 *v1;
    uint64_t v2;

    v1 = *(ptr_u *)&g_1491f90b0;
    if (v1 == NULL) {
        return;
    }
    v2 = v1->f0x8_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v1, 24); return;
}
