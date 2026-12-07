#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a910.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/system/system_141b7e9f0.h"

struct class_1463f0380 *class_1463f0380::ctor_7(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3)
{
    uint64_t local_40;
    uint64_t local_38;
    uint8_t local_30[12];

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    *(uint32_u *)&local_30[8] = a3->f0x8_32;
    *(uint64_u *)local_30 = a3->f0x0_64;
    sub_1410d75a0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), ((struct s_14001b020_1 *)(local_30)));
    local_38 = 0;
    this->sub_14191f910(&local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 57, ((uint64_t)(&local_40)));
    local_38 = 0;
    this->sub_141b7e9f0(&local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 59, ((uint64_t)(&local_40)));
    local_38 = 0;
    this->sub_14191f910(&local_38);
    local_40 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 218, ((uint64_t)(&local_40)));
    return this;
}
