#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1425e0a00.h"
#include "americas/src/sub_story/game/system/system_14006dc20.h"
#include "americas/src/sub_story/game/system/system_14011f640.h"
#include "americas/src/sub_story/game/system/system_1401f4640.h"
#include "americas/src/sub_story/game/system/system_1406b9a90.h"
#include "americas/src/sub_story/game/system/system_141a0ddb0.h"
#include "americas/src/sub_story/game/renderer/renderer_142493550.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_144faf600.h"

void sub_1425e0a00(void)
{
    uint64_t v1, v2, v4;
    void *v3, *v5;
    struct s_1425e0a00_32 *v6;
    struct s_144faf600_0 *v7;
    struct s_144faf600_0 *v8;
    struct s_144faf600_0 *v9;

    v1 = 8;
    do {
        v2 = v1 + (uint64_t)g_147650d88;
        v3 = *(ptr_u *)v2;
        if (v3 != NULL) {
            sub_1406b9a90(v3);
        }
        *(uint64_u *)v2 = 0;
        v4 = v1 + (uint64_t)g_147650d90;
        v5 = *(ptr_u *)v4;
        if (v5 != NULL) {
            sub_1406b9a90(v5);
        }
        *(uint64_u *)v4 = 0;
        v1 = v1 + 16;
    } while (v1 != 1000);
    v6 = *(ptr_u *)&g_1476511d0;
    if (v6 == NULL) {
        return;
    }
    v7 = (struct s_144faf600_0 *)v6->f0x0_64;
    if (v7 != NULL) {
        sub_144faf600(v7);
        v6->f0x0_64 = 0;
    }
    v8 = (struct s_144faf600_0 *)v6->f0x8_64;
    if (v8 != NULL) {
        sub_144faf600(v8);
        v6->f0x8_64 = 0;
    }
    v9 = (struct s_144faf600_0 *)v6->f0x10_64;
    if (v9 != NULL) {
        sub_144faf600(v9);
        v6->f0x10_64 = 0;
    }
    sub_142495980(v6);
    ((void (*)(FD_ANYARGS))sub_144d9c130)(v6, 64);
    *(uint64_u *)&g_1476511d0 = 0;
    return;
}
