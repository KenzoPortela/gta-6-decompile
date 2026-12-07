#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_145930470.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141bf4be0.h"
#include "americas/src/sub_story/game/peds/peds_141c41ad0.h"
#include "americas/src/sub_story/game/scene/scene_144eda0b0.h"
#include "americas/src/sub_story/game/network/network_1458637d0.h"

void sub_145930470(struct class_1466503a0 *a1)
{
    struct s_145930470_33 *v1;
    struct s_145930470_34 *v2;
    void *v3;

    v1 = (struct s_145930470_33 *)sub_144eda700(*(uint32_u *)(a1->f0x10_64 + 156));
    if (v1 != NULL && (v1->f0x12_8 & 0x40) != 0) {
        v2 = (struct s_145930470_34 *)sub_141c41ad0(v1);
        sub_141bf4be0((void *)a1 + 2360, v2->f0x0_64);
        v3 = (void *)a1 + 2376;
        if ((void *)v3 != &v2->f0x20_64) {
            sub_1458637d0(v3, v2->f0x20_64);
        }
        a1->f0x964_32 = v2->f0x1dc_32;
        a1->f0x984_32 = v2->f0x1e0_32;
        a1->f0xb9d_8 = (a1->f0xb9d_8 & 0xfb) | (v2->f0x1c5_8 << 2);
        v1->f0x10d28_32 = 0xde7f5e8f;
    }
    sub_1408e2260((void *)a1 + 560, &g_1463d0f6c); return;
}
