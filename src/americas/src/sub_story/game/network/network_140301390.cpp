#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_140301390.h"
#include "americas/src/sub_story/game/network/network_1403013f0.h"
#include "americas/src/sub_story/game/network/network_141897770.h"
#include "americas/src/sub_story/game/network/network_1441d5050.h"
#include "americas/src/sub_story/game/network/network_1451c4230.h"
#include "americas/src/sub_story/game/renderer/renderer_14551d210.h"

void class_146547300::dtor(uint64_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = ((char *)((void *)this)) + 296;
    this->vt = ((struct class_146547300_vtbl *)((void *)&g_146547300));
    v2 = this->f0x1f31_8;
    v3 = (a2 & 0xffffffffffffff00) | v2;
    if ((uint8_t)sub_14551d210(((uint64_t)this & 0xffffffffffffff00) | this->f0x1f30_8, v2) != 0) {
        sub_1441d5050(((struct s_1404e0f50_0 *)(v1)), v3);
    }
    sub_1451c4230(((struct s_1408a0000_0 *)(((char *)((void *)this)) + 8432)));
    sub_1403013f0(((struct s_1403013f0_0 *)(v1)));
    ((struct class_14655d9a0 *)((struct class_14655d9a0 *)this))->dtor(); return;
}
