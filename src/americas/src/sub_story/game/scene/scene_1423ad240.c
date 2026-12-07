#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1423ad240.h"
#include "americas/src/sub_story/game/streaming/streaming_14031f560.h"
#include "americas/src/sub_story/game/control/control_140787a70.h"
#include "americas/src/sub_story/game/system/system_1456b6b10.h"

void sub_1423ad240(void *a1, uint8_t a2, uint32_t a3)
{
    struct s_1456b6b10_0 *v1;

    v1 = *(ptr_u *)&g_149e24da8;
    if (v1 != NULL) {
        sub_1423ad260(a1, a2, v1, a3); return;
    }
    return;
}

int32_t sub_1423ad260(void *a1, uint8_t a2, struct s_1456b6b10_0 *a3, uint32_t a4)
{
    uint64_t rbx;
    uint8_t v1;
    uint32_t v2;
    uint32_t local_c;

    v1 = *(uint8_t *)a1 ^ a2;
    v2 = (rbx & 0xffffffffffffff00) | v1;
    if (v1 == 1) {
        local_c = a4;
        sub_1423ad290(a1, a2, a3, &local_c);
    }
    return v2;
}

void sub_1423ad290(void *a1, uint8_t a2, struct s_1456b6b10_0 *a3, void *a4)
{
    *(uint8_t *)a1 = a2;
    sub_1423ad2a0(a1, a3, *(uint32_u *)a4); return;
}

void sub_1423ad2a0(void *a1, struct s_1456b6b10_0 *a2, uint32_t a3)
{
    uint32_t local_4;

    local_4 = a3;
    sub_1456b6b10(a2, &local_4, a1, 0);
    return;
}
