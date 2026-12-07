#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14579af20.h"
#include "americas/src/sub_story/game/physics/physics_1412380e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1457a9730.h"

struct class_1463d3880 *class_1463d3880::deleting_dtor(uint32_t a2)
{
    this->dtor();
    if (a2 != 0) {
        sub_144d9c130(this, 184);
    }
    return this;
}

void class_1463d3880::dtor()
{
    this->vt = (void *)&g_1463d3880;
    sub_1457b46c0((void *)this + 16); return;
}
