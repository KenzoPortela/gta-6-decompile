#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/text/text_144d3ea20.h"
#include "__w/1/s/Source/Services/Leaderboard/leaderboard_column.h"
#include "americas/src/sub_story/game/camera/camera_140014c20.h"
#include "americas/src/sub_story/game/network/network_140d64990.h"
#include "americas/src/sub_story/game/control/control_140df0230.h"
#include "americas/src/sub_story/game/control/control_141213b10.h"
#include "americas/src/sub_story/game/network/network_141b20cc0.h"
#include "americas/src/sub_story/game/network/network_141d642f0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_1445c4280.h"

struct class_146732910 *class_146732910::ctor_2(struct s_1445fc190_0 *a2, uint32_t a3)
{
    struct s_144d3ea20_34 *v1;

    ((struct class_1467282b0 *)((struct class_1467282b0 *)this))->ctor(((struct class_14663eae8 *)(a2->f0x28_64)), ((struct s_140df08c0_2 *)(&g_146732880)));
    this->vt = ((struct class_146732910_vtbl *)((void *)&g_146732910));
    this->f0xf8_32 = a3;
    this->f0x100_64 = (uint64_t)a2;
    a2->f0x8_32 = (a2->f0x8_32 + 1) & 0x8fffffff;
    v1 = (struct s_144d3ea20_34 *)sub_140d64af0(((struct class_14663e220 *)(*(uint64_u *)(*(uint64_u *)(a2->f0x28_64 + 536) + 208))));
    if (this->f0xa0_64 != (uint64_t)v1) {
        v1->f0x8_32 = (v1->f0x8_32 + 1) & 0x8fffffff;
        sub_141213e30(((char *)((void *)this)) + 160);
        this->f0xa0_64 = (uint64_t)v1;
    }
    this->f0x90_32 = 10;
    sub_141b21160(this);
    return this;
}
