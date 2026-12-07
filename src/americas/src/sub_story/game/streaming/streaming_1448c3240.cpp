#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1448c3240.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1416ac860.h"
#include "americas/src/sub_story/game/physics/physics_1416aca60.h"
#include "americas/src/sub_story/game/network/network_141917f50.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_14668cc10 *class_14668cc10::deleting_dtor(uint32_t a2)
{
    this->vt = ((struct class_14668cc10_vtbl *)((void *)&g_14668cc10));
    ((struct class_14671b360 *)((struct class_14671b360 *)this))->dtor();
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 104);
    }
    return this;
}
