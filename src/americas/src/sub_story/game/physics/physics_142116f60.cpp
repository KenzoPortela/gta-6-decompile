#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_142116f60.h"
#include "americas/src/sub_story/game/physics/physics_140066ad0.h"
#include "americas/src/sub_story/game/physics/physics_14007a940.h"
#include "americas/src/sub_story/game/physics/physics_1400c2400.h"
#include "americas/src/sub_story/game/physics/physics_14017df60.h"
#include "americas/src/sub_story/game/physics/physics_140c52380.h"

struct class_14667bc70 *class_14667bc70::ctor_2()
{
    struct class_14651c7e0 *v1;
    uint64_t v2;

    ((struct class_14667af70 *)((struct class_14667af70 *)this))->ctor();
    this->vt = ((struct class_14667bc70_vtbl *)((void *)&g_14667bc70));
    if (this->f0x88_64 != 0) {
        v1 = ((struct class_14651c7e0 *)(*(ptr_u *)&g_14a9b33c0));
        v1->vt->vf5(v1, ((char *)((void *)this)) + 136, 1);
        v2 = this->f0x88_64;
        this->f0x5c_32 = (uint32_t)(v2 >> 32);
        this->f0x4c_32 = v2;
    }
    return this;
}
