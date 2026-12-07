#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_142013720.h"
#include "americas/src/sub_story/game/network/network_140005030.h"
#include "americas/src/sub_story/game/audio/audio_14003c8e0.h"
#include "americas/src/sub_story/game/frontend/frontend_140b7d930.h"
#include "americas/src/sub_story/game/renderer/renderer_141417770.h"
#include "americas/src/sub_story/game/system/system_1452f7100.h"
#include "americas/src/sub_story/game/task/ai_1452f7180.h"

struct class_1463eb800 *class_1463eb800::ctor(struct s_140005030_32 *a2, uint8_t a3)
{
    struct s_142013720_32 *v1;
    uint64_t v2, v3;

    this->f0x8_8 = 0;
    this->vt = ((struct class_1463eb800_vtbl *)((void *)&g_1463eb800));
    v1 = (struct s_142013720_32 *)sub_1452f7180(a2->f0x4_32);
    this->f0x10_64 = (uint64_t)v1;
    v2 = sub_140b7d930(a2->f0x4_32);
    this->f0x18_64 = v2;
    v3 = ((uint64_t)(sub_1452f7100(a2->f0x0_32, a2->f0x4_32)));
    this->f0x20_64 = v3;
    this->f0x28_32 = ((uint32_t)a3 - 1) | 1;
    this->f0x2c_8 = (uint8_t)(*(uint32_u *)(v1->f0x10_64 + 840) >> 23) & 1;
    if (v3 != 0 && v2 != 0 && *(uint64_u *)&g_14ab56e38 != 0) {
        this->f0x8_8 = 1;
    }
    return this;
}
