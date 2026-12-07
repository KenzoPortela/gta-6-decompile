#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144ad3b70.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"
#include "americas/src/sub_story/game/physics/physics_1404b3be0.h"
#include "americas/src/sub_story/game/task/ai_140547bc0.h"
#include "americas/src/sub_story/game/physics/physics_144641f30.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

struct class_1466d1ac0 *sub_144ad3b70(void)
{
    struct class_1466d1ac0 *v1;

    v1 = (struct class_1466d1ac0 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1466d1ac0 *)(v1))->ctor_2();
    }
    return v1;
}

void sub_144ad3ba0(uint64_t a1, struct class_1466d1ac0 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1466d1ac0 *)(a2))->ctor_2(); return;
}

struct class_1466d1ac0 *class_1466d1ac0::ctor_2()
{
    ((struct class_1466d1700 *)((struct class_1466d1700 *)this))->ctor();
    this->vt = ((struct class_1466d1ac0_vtbl *)((void *)&g_1466d1ac0));
    this->vf8();
    return this;
}
