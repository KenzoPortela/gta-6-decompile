#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/stats/stats_1457d3010.h"
#include "americas/src/sub_story/game/network/network_140007980.h"
#include "americas/src/sub_story/game/task/ai_140188d30.h"
#include "americas/src/sub_story/game/text/text_14101e810.h"
#include "americas/src/sub_story/game/text/text_1418a3aa0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_14551cc70.h"

struct class_146661fa0 *class_146661fa0::ctor(uint32_t a2)
{
    uint64_t v1, v2, v3;
    struct s_1457d3010_32 *v4;

    this->vt = ((struct class_146661fa0_vtbl *)((void *)&g_146661fa0));
    this->f0xb8_64 = (uint64_t)&g_146662050;
    this->f0xdc_32 = 0;
    v1 = this->f0xe0_64;
    if (v1 != 0) {
        sub_144d9c130(v1);
    }
    this->f0xd8_32 = 0;
    this->f0xe0_64 = 0;
    this->f0x68_64 = (uint64_t)&g_146662050;
    this->f0x8c_32 = 0;
    v2 = this->f0x90_64;
    if (v2 != 0) {
        sub_144d9c130(v2);
    }
    this->f0x88_32 = 0;
    this->f0x90_64 = 0;
    this->f0x20_64 = (uint64_t)&g_1466620a0;
    if (this->f0x4a_16 != 0) {
        v3 = this->f0x40_64;
        if (v3 != 0) {
            sub_144d9c130(v3);
        }
    }
    if (a2 != 0) {
        v4 = ((struct class_146628a10 *)(*(ptr_u *)&g_149e40588));
        sub_14551cc70(v4, this);
        if (v4->f0x18_64 != 0) {
            sub_140189080(v4, this);
        }
    }
    return this;
}
