#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/weapons/weapons_145d0ddf0.h"
#include "americas/src/sub_story/game/vfx/vfx_140f09150.h"
#include "americas/src/sub_story/game/weapons/weapons_141d82e70.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145d0ddf0(int32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_147c32900;
    v2 = (void *)sub_144d9c140(8, (int64_t)a1 << 5);
    memcpy(v2, v1, (uint64_t)a2 << 5);
    if (v1 != NULL) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_147c32910 = a1;
    *(ptr_u *)&g_147c32900 = v2;
    return;
}
