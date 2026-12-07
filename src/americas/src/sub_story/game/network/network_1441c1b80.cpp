#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_1441c1b80.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"
#include "americas/src/sub_story/game/task/ai_140c3ade0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1465b4690 *class_1465b4690::deleting_dtor(uint32_t a2, uint64_t a3, uint64_t a4)
{
    this->dtor(__noarg, __noarg, a4);
    if (a2 != 0) {
        ((void (*)(FD_ANYARGS))sub_144d9c130)(this, 80);
    }
    return this;
}
