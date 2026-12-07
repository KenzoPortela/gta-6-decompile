#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140066170.h"
#include "americas/src/sub_story/game/peds/peds_140003340.h"
#include "americas/src/sub_story/game/renderer/renderer_140643e70.h"
#include "americas/src/sub_story/game/network/network_1417caca0.h"
#include "americas/src/sub_story/game/network/network_141c17f00.h"
#include "americas/src/sub_story/game/physics/physics_143ef4050.h"

struct class_14655efe0 *class_14655efe0::ctor(struct s_140003340_34 *a2, uint32_t a3)
{
    uint8_t local_28[8];

    ((struct class_14654fca0 *)((struct class_14654fca0 *)this))->ctor();
    this->vt = ((struct class_14655efe0_vtbl *)((void *)&g_14655efe0));
    this->f0x378_32 = a3;
    this->f0x388_64 = 0;
    sub_140644b10(((struct s_140005030_32 *)(local_28)), a3);
    this->f0x338_64 = (uint64_t)sub_143ef4050;
    sub_141c17f00(this, a2);
    sub_140644920(((struct s_140005030_32 *)(local_28)));
    return this;
}
