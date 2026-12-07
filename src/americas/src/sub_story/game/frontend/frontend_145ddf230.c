#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_145ddf230.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/network/network_1420a7430.h"
#include "americas/src/sub_story/game/network/network_143ff1f80.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/frontend/frontend_145b1fe10.h"

void *sub_145ddf230(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_1465679a0 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, 156) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_1465679a0 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1912;
            v4 = sub_145b1ff00(a1);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_1465679a0;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1944, v2);
            v2->vt = (void *)&g_1465679a0;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}
