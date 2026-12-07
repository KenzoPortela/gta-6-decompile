#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1424daaf0.h"
#include "americas/src/sub_story/game/network/network_140beb990.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/network/network_1452d56f0.h"

struct class_1463cd090 *class_1463cd090::deleting_dtor(uint32_t a2)
{
    this->vt = (void *)&g_1463cd090;
    sub_140bebbc0(this);
    sub_1452d56f0((void *)this + 96);
    if (a2 != 0) {
        sub_144d9c130(this, 112);
    }
    return this;
}
