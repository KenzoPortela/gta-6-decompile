#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_145db23f0.h"
#include "__w/1/s/Source/Services/Multiplayer/multiplayer_session_member.h"
#include "americas/src/sub_story/game/peds/peds_14042de80.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/peds/peds_1456b1fd0.h"

struct class_14654bfa0 *class_14654bfa0::deleting_dtor(uint32_t a2)
{
    ((struct class_14654bdc0 *)((struct class_14654bdc0 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 8);
    }
    return this;
}
