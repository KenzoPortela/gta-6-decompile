#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_1459eb950.h"
#include "americas/src/sub_story/game/physics/physics_1401e6ac0.h"
#include "americas/src/sub_story/game/physics/physics_1401e6b00.h"
#include "americas/src/sub_story/game/peds/peds_1408e1950.h"
#include "americas/src/sub_story/game/frontend/frontend_14360ffb0.h"

struct class_1464772a0 *class_146477690::vf1(uint64_t a2)
{
    struct class_1464772a0 *v1;

    v1 = (struct class_1464772a0 *)sub_1408e6090();
    if (v1 != NULL) {
        ((struct class_1464772a0 *)(v1))->ctor(a2, this);
    }
    return v1;
}

struct class_1464772a0 *class_1464772a0::ctor(uint64_t a2, struct class_146477690 *a3)
{
    ((struct class_14647ba30 *)((struct class_14647ba30 *)this))->ctor(a3, ((void *)(a2)));
    this->vt = ((struct class_1464772a0_vtbl *)((void *)&g_1464772a0));
    this->f0x18_8 = a3->f0x10_8;
    return this;
}
