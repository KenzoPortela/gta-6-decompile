#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_145dde000.h"
#include "americas/src/sub_story/game/system/system_1401f45a0.h"
#include "americas/src/sub_story/game/renderer/renderer_140977330.h"
#include "americas/src/sub_story/game/renderer/renderer_1412b2e90.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14179e3c0.h"
#include "americas/src/sub_story/game/stats/stats_143d83360.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/network_145b83c40.h"

void *sub_145dde000(struct s_1412b2e90_0 *a1)
{
    uint64_t v1, v4;
    struct class_146546d30 *v2;
    void *v3;

    v1 = sub_1412b2e90(a1, 218) + 24;
    v2 = *(ptr_u *)v1;
    if (v2 == NULL) {
        v2 = (struct class_146546d30 *)sub_144f97130(56);
        if (v2 != NULL) {
            v3 = (void *)a1 + 1960;
            v4 = sub_145b83c40(a1);
            v2->f0x8_64 = 0;
            v2->f0x10_32 = 0;
            v2->vt = (void *)&g_146546d30;
            v2->f0x18_64 = v4;
            v2->f0x20_64 = (uint64_t)v3;
            v2->f0x28_64 = 0;
            v2->f0x30_32 = 0;
            sub_14179e3c0((void *)a1 + 1992, v2);
            v2->vt = (void *)&g_146546d30;
        }
        *(ptr_u *)v1 = v2;
    }
    return (void *)v2;
}
