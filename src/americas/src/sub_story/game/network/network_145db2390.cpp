#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db2390.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_session_member.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/stats/stats_145763fc0.h"

struct class_14654bfa0 *class_14654bfa0::ctor(uint64_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->ctor((a2 & 0xffffffffffffff00) | 11, 0, 0);
    this->vt = ((struct class_14654bfa0_vtbl *)((void *)&g_14654bfa0));
    this->f0x2138_64 = (uint64_t)"pH";
    this->f0x2778_8 = 0;
    *(uint128_u *)(((char *)((void *)this)) + 0x27f8) = 0;
    this->f0x2034_32 = 1000;
    return this;
}
