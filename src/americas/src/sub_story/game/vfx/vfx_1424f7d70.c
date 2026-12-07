#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vfx/vfx_1424f7d70.h"
#include "americas/src/sub_story/game/system/system_1401083f0.h"
#include "americas/src/sub_story/game/system/system_1424db280.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1424f7d70(void)
{
    uint64_t v1, v2, v3, v4, v5, v6, v7, v8, v9, v10;

    v1 = *(uint64_u *)&g_147641160;
    if (v1 != 0) {
        sub_140108890(v1 - 16);
    }
    v2 = *(uint64_u *)&g_1476411b0;
    *(uint64_u *)&g_147641160 = 0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    v3 = *(uint64_u *)&g_147641170;
    *(uint64_u *)&g_1476411b0 = 0;
    *(uint32_u *)&g_1476411b8 = 0;
    if (v3 != 0) {
        sub_140108890(v3 - 16);
    }
    v4 = *(uint64_u *)&g_1476411c0;
    *(uint64_u *)&g_147641170 = 0;
    if (v4 != 0) {
        sub_144d9c130(v4);
    }
    v5 = *(uint64_u *)&g_147641180;
    *(uint64_u *)&g_1476411c0 = 0;
    *(uint32_u *)&g_1476411c8 = 0;
    if (v5 != 0) {
        sub_140108890(v5 - 16);
    }
    v6 = *(uint64_u *)&g_1476411d0;
    *(uint64_u *)&g_147641180 = 0;
    if (v6 != 0) {
        sub_144d9c130(v6);
    }
    v7 = *(uint64_u *)&g_147641190;
    *(uint64_u *)&g_1476411d0 = 0;
    *(uint32_u *)&g_1476411d8 = 0;
    if (v7 != 0) {
        sub_140108890(v7 - 16);
    }
    v8 = *(uint64_u *)&g_1476411e0;
    *(uint64_u *)&g_147641190 = 0;
    if (v8 != 0) {
        sub_144d9c130(v8);
    }
    v9 = *(uint64_u *)&g_1476411a0;
    *(uint64_u *)&g_1476411e0 = 0;
    *(uint32_u *)&g_1476411e8 = 0;
    if (v9 != 0) {
        sub_140108890(v9 - 16);
    }
    v10 = *(uint64_u *)&g_1476411f0;
    *(uint64_u *)&g_1476411a0 = 0;
    if (v10 != 0) {
        sub_144d9c130(v10);
    }
    *(uint64_u *)&g_1476411f0 = 0;
    *(uint32_u *)&g_1476411f8 = 0;
    return;
}
