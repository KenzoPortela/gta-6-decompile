#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/3rdparty/bink/bink_145e14f80.h"
#include "americas/src/sub_story/game/frontend/frontend_1402969b0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72370.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145e14f80(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_149e8d7c0;
    v2 = (void *)sub_144d9c140(8, (int64_t)a1 << 3);
    memcpy(v2, v1, (uint64_t)a2 << 3);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_149e8d7d0 = a1;
    *(ptr_u *)&g_149e8d7c0 = v2;
    return;
}
