#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_14587a680.h"
#include "americas/src/sub_story/game/task/ai_140692440.h"
#include "americas/src/sub_story/game/network/network_14419d090.h"
#include "americas/src/sub_story/game/peds/peds_144618ce0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"
#include "americas/src/sub_story/game/streaming/streaming_145874d20.h"

struct class_1465b0b70 *class_146648b70::vf2()
{
    struct class_1465b0b70 *v1;

    v1 = (struct class_1465b0b70 *)sub_144f97130(120);
    if (v1 != NULL) {
        ((struct class_1465b0b70 *)(v1))->ctor(this);
    }
    return v1;
}

struct class_1465b0b70 *class_1465b0b70::ctor(struct class_146648b70 *a2)
{
    ((struct class_1465b0ac0 *)((struct class_1465b0ac0 *)this))->ctor(((struct class_146640840 *)(a2)));
    this->vt = ((struct class_1465b0b70_vtbl *)((void *)&g_1465b0b70));
    this->f0x70_64 = (uint64_t)a2;
    return this;
}
