#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1432c0ca0.h"
#include "americas/src/sub_story/game/renderer/renderer_14036b1b0.h"
#include "americas/src/sub_story/game/peds/peds_140e44d30.h"
#include "americas/src/sub_story/game/weapons/weapons_1432cd230.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_1432c0ca0(void)
{
    uint64_t v1;
    void *v2, *v4;
    uint32_t v3, v5, v6;

    *(ptr_u *)&g_14a4a02f0 = (void *)&g_1463df5c0;
    *(uint32_u *)&g_14a4a03c4 = 0;
    v1 = *(uint64_u *)&g_14a4a03c8;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    *(uint32_u *)&g_14a4a03c0 = 0;
    *(uint64_u *)&g_14a4a03c8 = 0;
    v2 = *(ptr_u *)&g_14a4a0390;
    v3 = *(uint32_u *)&g_14a4a038c;
    v4 = v2;
    v5 = v3;
    while (v5 != 0) {
        if (*(uint64_u *)v4 != 0) {
            v6 = v5 - 1;
            *(uint64_u *)v4 = 0;
            *(uint32_u *)&g_14a4a038c = v6;
            v5 = v6;
        }
        v4 = ((char *)(v4)) + 8;
    }
    if (v2 != NULL) {
        sub_144d9c130(((uint64_t)(v2)));
    }
    *(uint32_u *)&g_14a4a0388 = 0;
    *(uint64_u *)&g_14a4a0390 = 0;
    ((struct class_1463df050 *)((struct class_1463df050 *)&g_14a4a02f0))->dtor(); return;
}
