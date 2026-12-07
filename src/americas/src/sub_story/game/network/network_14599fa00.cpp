#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14599fa00.h"
#include "americas/src/sub_story/game/system/system_14001ae10.h"
#include "americas/src/sub_story/game/audio/audio_1410d5e10.h"
#include "americas/src/sub_story/game/audio/audio_1410d6ba0.h"
#include "americas/src/sub_story/game/network/network_14191f890.h"
#include "americas/src/sub_story/game/text/text_1433146e0.h"

struct class_1463f0380 *class_1463f0380::ctor_8(struct s_1410d5e10_1 *a2, struct s_14001b020_1 *a3)
{
    uint64_t local_38;
    uint64_t local_30;
    uint8_t local_28[12];

    this->f0x8_8 = a2->f0x10_8;
    this->vt = ((struct class_1463f0380_vtbl *)((void *)&g_1463f0380));
    *(uint32_u *)&local_28[8] = a3->f0x8_32;
    *(uint64_u *)local_28 = a3->f0x0_64;
    sub_1410d75a0(((struct s_1401807d0_0 *)(((char *)((void *)this)) + 16)), ((struct s_14001b020_1 *)(local_28)));
    local_30 = 0;
    this->sub_14599fa80(&local_30);
    local_38 = (uint64_t)this;
    sub_1410d73d0(this, ((struct s_1401f45a0_32 *)(a2->f0x0_64)), 40, ((uint64_t)(&local_38)));
    return this;
}

struct class_1463f0380 *class_1463f0380::sub_14599fa80(void *a2)
{
    *(ptr_u *)a2 = (void *)sub_1433146e0;
    return this;
}
