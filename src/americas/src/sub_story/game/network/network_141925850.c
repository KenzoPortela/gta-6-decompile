#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141925850.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/streaming/streaming_141517f60.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457de6f0.h"

void sub_141925850(void *a1, uint8_t a2)
{
    struct s_141517f60_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_141925870(a1, a2, v1); return;
    }
    return;
}

int8_t sub_141925870(void *a1, uint64_t a2, struct s_141517f60_0 *a3)
{
    uint8_t v1;

    v1 = *(uint8_t *)a1;
    if (__builtin_expect(!!(v1 != (uint8_t)a2), 0)) {
        sub_1457de6f0(a1, (uint8_t)a2, a3);
        a2 = (uint32_t)a2;
    }
    return v1 != (uint8_t)a2;
}
