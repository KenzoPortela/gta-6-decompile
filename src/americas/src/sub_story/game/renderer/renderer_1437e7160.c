#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1437e7160.h"
#include "americas/src/sub_story/game/script/script_140e135c0.h"
#include "americas/src/sub_story/game/weapons/WeaponRequests.h"
#include "americas/src/sub_story/game/peds/peds_1437e5450.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1458145e0.h"

void sub_1437e7160(uint32_t a1)
{
    uint64_t v1, v2;

    if (a1 == 8) {
        sub_145814750(&g_148fe6be0);
        sub_140e135e0(&g_148fe6be0, 1);
        sub_145814750(&g_148fe6e28);
        sub_140e135e0(&g_148fe6e28, 1); return;
    }
    if (a1 != 1) {
        return;
    }
    v1 = *(uint64_u *)&g_148fe6d68;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint64_u *)&g_148fe6d68 = 0;
    *(uint32_u *)&g_148fe6d70 = 0;
    sub_1458146d0(&g_148fe6be0);
    v2 = *(uint64_u *)&g_148fe6fb0;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    *(uint64_u *)&g_148fe6fb0 = 0;
    *(uint32_u *)&g_148fe6fb8 = 0;
    sub_1458146d0(&g_148fe6e28); return;
}
