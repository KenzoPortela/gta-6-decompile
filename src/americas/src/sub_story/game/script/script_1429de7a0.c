#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_1429de7a0.h"
#include "americas/src/sub_story/game/physics/physics_14017eb10.h"
#include "americas/src/sub_story/game/streaming/streaming_142994b10.h"
#include "americas/src/sub_story/game/script/script_142afc550.h"

void sub_1429de7a0(void *a1, void *a2)
{
    uint32_t v1, v2, v3, v5, v7, v8;
    void *v4, *v6;

    sub_142afeea0(*(uint64_u *)&g_14aae3b70);
    v1 = *(uint32_u *)&g_14697ee34;
    *(uint32_u *)a2 = v1;
    v2 = *(uint32_u *)(*(uint64_u *)&g_149dd7c58 + ((uint64_t)(v1 % *(uint32_u *)&g_149dd7c60) << 2));
    if (v2 == -1) {
        v3 = 0x3fffff;
        *(uint32_u *)a1 = v3;
        return;
    }
    v4 = *(ptr_u *)&g_149dd7c48;
    v5 = v2;
    for (;;) {
        v6 = v4 + (uint64_t)v5 * 12;
        if (*(uint32_u *)v6 == v1) break;
        v7 = *(uint32_u *)(v6 + 8);
        if (v7 == -1) {
            v3 = 0x3fffff;
            *(uint32_u *)a1 = v3;
            return;
        }
        v5 = v7;
    }
    v8 = *(uint32_u *)(v6 + 4);
    if (v8 == -1) {
        v3 = 0x3fffff;
    } else {
        v3 = ((*(uint32_u *)&g_149dd7bd4 & 0x3f) << 22) | (v8 & 0x3fffff);
    }
    *(uint32_u *)a1 = v3;
    return;
}
