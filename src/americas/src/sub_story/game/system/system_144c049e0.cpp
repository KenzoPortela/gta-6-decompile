#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_144c049e0.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/system/system_1416f5ee0.h"
#include "americas/src/sub_story/game/system/system_1416f5f00.h"
#include "americas/src/sub_story/game/script/script_142f71d50.h"
#include "americas/src/sub_story/game/system/system_144c04860.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/network/WakeAllConditionVariable.h"

void sub_144c049e0(void *a1, uint32_t a2)
{
    struct s_144c049e0_35 *v1;
    struct class_1466e5670 *v2;
    uint64_t v3;
    uint32_t v4;
    uint64_t local_30;

    if (*(uint8_t *)(*(uint64_u *)(*(uint64_t __seg_gs *)0x58 + ((uint64_t)*(uint32_u *)&g_146e08b2c << 3)) + 8) == 0) {
        sub_1455db994();
    }
    v1 = ((struct s_144c049e0_35 *)(*(ptr_u *)(*(uint64_u *)*(uint64_t __seg_gs *)0x58 + 5240)));
    if (v1 == NULL) {
        return;
    }
    v2 = (struct class_1466e5670 *)sub_144f97130(32);
    if (v2 != NULL) {
        v3 = *(uint64_u *)a1;
        v4 = *(uint32_u *)(v1->f0x8_64 + 840);
        v2->f0x8_32 = a2;
        v2->vt = ((struct class_1466e5670_vtbl *)((void *)&g_1466e5670));
        v2->f0x18_32 = 0;
        v2->f0x10_64 = 0;
        sub_1416f5ee0(((struct s_14005d3e0_1 *)(((char *)((void *)v2)) + 16)));
        v2->f0x1c_32 = v4;
        v2->f0xc_32 = 0;
        local_30 = v3;
        sub_1416f5f00(((struct s_14005d3e0_1 *)(((char *)((void *)v2)) + 16)), &local_30);
    }
    ((struct class_1466e5670 *)(v2))->sub_142f71d50(); return;
}
