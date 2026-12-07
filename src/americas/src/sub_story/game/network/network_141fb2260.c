#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_141fb2260.h"
#include "americas/src/sub_story/game/network/network_14003ba20.h"

int8_t sub_141fb2260(void *a1)
{
    uint64_t v1;
    void *v2;
    bool v3;

    v1 = VCALL(a1, 48)(a1, &g_14678d1bb);
    v2 = *(ptr_u *)&g_149c3e080;
    v3 = (uint32_t)v1 == ((uint32_t (*)(FD_ANYARGS))VCALL(v2, 48))(v2, &g_14678d1bb);
    return v3;
}
