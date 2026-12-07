#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1421559d0.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/vehicles/vehicles_140003730.h"
#include "americas/src/sub_story/game/network/network_1404874f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/setChildIndex.h"

struct class_146727bd0 *class_146727bd0::ctor_3(struct class_14663eae8 *a2, void *a3)
{
    uint64_t v1;
    struct s_1421559d0_33 *v2;

    v1 = a2->f0x30_64;
    this->f0x8_32 = 1;
    this->f0x20_64 = v1;
    this->vt = ((struct class_146727bd0_vtbl *)((void *)&g_146727bd0));
    this->f0x28_8 = this->f0x28_8 & 0xe0;
    this->f0x30_64 = (uint64_t)a2;
    v2 = (struct s_1421559d0_33 *)sub_140ea9360(((struct class_146634c98 *)(*(uint64_u *)(a2->f0x10_64 + 536))), a3);
    this->f0x38_64 = (uint64_t)v2;
    v2->f0x18_32 = v2->f0x18_32 + 1;
    this->f0x40_64 = 0;
    this->f0x48_32 = 0;
    this->f0x50_64 = 0;
    return this;
}
