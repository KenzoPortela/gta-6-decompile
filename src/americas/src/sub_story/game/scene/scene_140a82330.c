#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_140a82330.h"
#include "americas/src/sub_story/game/network/network_140004b40.h"
#include "americas/src/sub_story/game/network/network_144d9dab0.h"

void sub_140a82330(void)
{
    uint64_t v1, v2, v4, v6, v7;
    uint16_t v3;
    void *v5, *v8;

    sub_140004b40(&g_1477ae450);
    v1 = (uint64_t)*(uint32_u *)&g_1477ae490 << 4;
    v2 = v1 + (uint64_t)g_1477ae478;
    v3 = *(uint16_u *)v2;
    v4 = v1 + (uint64_t)g_1477ae470;
    if (v3 == 0) {
        *(uint16_u *)v2 = 0;
        sub_144d9dab0(&g_1477ae450); return;
    }
    v5 = *(ptr_u *)v4;
    v6 = 0;
    do {
        v7 = v6 << 3;
        v8 = *(ptr_u *)(v5 + v7);
        if (v8 != NULL) {
            VCALL(v8, 14)(v8, 1);
            v5 = *(ptr_u *)v4;
        }
        *(uint64_u *)(v5 + v7) = 0;
        v6 = v6 + 1;
    } while (v3 != v6);
    *(uint16_u *)v2 = 0;
    sub_144d9dab0(&g_1477ae450); return;
}
