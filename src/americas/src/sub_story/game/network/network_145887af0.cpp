#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145887af0.h"
#include "americas/src/sub_story/game/network/network_140e7a2e0.h"
#include "americas/src/sub_story/game/network/network_141b869d0.h"
#include "americas/src/sub_story/game/audio/audio_142a56aa0.h"

void sub_145887af0(struct class_14655d4f0 *a1, struct s_145887af0_1 *a2)
{
    ((struct class_14655d4f0 *)(a1))->ctor(a2->f0x10_32, a2->f0x14_8, ((void *)(a2->f0x8_64))); return;
}

struct class_14655d4f0 *class_14655d4f0::ctor(uint32_t a2, uint8_t a3, void *a4)
{
    ((struct class_14655d4c0 *)((struct class_14655d4c0 *)this))->ctor(a4);
    this->vt = ((struct class_14655d4f0_vtbl *)((void *)&g_14655d4f0));
    this->f0x10_32 = a2;
    this->f0x14_8 = a3;
    return this;
}
