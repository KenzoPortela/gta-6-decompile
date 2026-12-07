#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145713d20.h"
#include "americas/src/sub_story/game/renderer/renderer_140d7fbe0.h"
#include "americas/src/sub_story/game/frontend/frontend_14354c7b0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_144fefc30.h"
#include "americas/src/sub_story/game/system/system_1451fb610.h"

void *sub_145713d20(void)
{
    uint32_t v1, v2;
    uint64_t v3;
    void *v4, *v5;

    v1 = *(uint32_u *)&g_1499a9fa4;
    if (v1 == *(uint32_u *)&g_1499a9fa0) {
        v2 = v1 >> 1;
        ((void (*)(FD_ANYARGS))sub_145713d90)((v1 > 1 ? v2 : 1) + v1, (uint8_t)v2);
        v3 = *(uint32_u *)&g_1499a9fa4;
    } else {
        v3 = v1;
    }
    v4 = *(ptr_u *)&g_1499a9fa8;
    *(uint32_u *)&g_1499a9fa4 = v3 + 1;
    v5 = v4 + (uint64_t)(uint32_t)v3 * 12;
    if (v4 != NULL) {
        *(uint64_u *)v5 = 0x8000000000000000;
        *(uint32_u *)(v5 + 8) = 0xfffffff;
    }
    return v5;
}

void sub_145713d90(uint32_t a1)
{
    uint64_t v1, v4, v8, v9;
    void *v2, *v5, *v6, *v7;
    uint32_t v3;

    v1 = a1;
    v2 = (void *)sub_144d9c140(4, (v1 << 2) + (v1 << 3));
    v3 = *(uint32_u *)&g_1499a9fa4;
    if (v3 != 0) {
        v4 = ((uint64_t)v3 << 2) + ((uint64_t)v3 << 3);
        v5 = (void *)(*(uint64_u *)&g_1499a9fa8 + 8);
        v6 = v2;
        v7 = v5;
        v8 = v4;
        do {
            if (v6 != NULL) {
                *(uint64_u *)v6 = *(uint64_u *)(v7 - 8);
                sub_1451fb610(v6 + 8, v7);
            }
            v6 = v6 + 12;
            v7 = v7 + 12;
            v8 = v8 - 12;
        } while (v8 != 0);
        do {
            sub_144fefc30(v5);
            v5 = v5 + 12;
            v4 = v4 - 12;
        } while (v4 != 0);
    }
    v9 = *(uint64_u *)&g_1499a9fa8;
    if (v9 != 0) {
        sub_144d9c130(v9);
    }
    *(ptr_u *)&g_1499a9fa8 = v2;
    *(uint32_u *)&g_1499a9fa0 = a1;
    return;
}
