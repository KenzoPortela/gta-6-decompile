#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_144f53f70.h"
#include "americas/src/sub_story/game/physics/physics_140064f50.h"
#include "americas/src/sub_story/game/renderer/renderer_1401160a0.h"
#include "americas/src/sub_story/game/network/network_144f53fc0.h"
#include "americas/src/sub_story/game/network/network_144f54000.h"

uint64_t sub_144f53f70(struct s_144f53f70_0 *a1, struct s_144f53f70_1 *a2)
{
    uint64_t v1, v2;
    uint8_t local_50[24];
    uint8_t local_38[24];

    sub_144f54000(a1, local_38);
    sub_144f53fc0(local_38, local_50, 0);
    v1 = *(uint64_u *)&local_50[16];
    v2 = a1->f0x8_64;
    a2->f0x0_64 = a1->f0x18_64;
    a2->f0x8_64 = v2;
    a2->f0x10_64 = v1;
    return v1;
}
