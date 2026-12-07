#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145ab0000.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/renderer/renderer_1456fccb0.h"

struct class_146547140 *class_146547140::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 128);
    }
    return this;
}

void class_146547140::dtor()
{
    this->vt = ((struct class_146547140_vtbl *)((void *)&g_146547140));
    sub_1403014c0(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 288)));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}
