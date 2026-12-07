#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_142a3cda0.h"
#include "americas/src/sub_story/game/scene/scene_14052fa30.h"
#include "americas/src/sub_story/game/frontend/frontend_1405c63d0.h"

uint64_t class_146312440::vf23()
{
    void *v1, *v2;

    v1 = (void *)sub_1405c63d0(this->f0x16c_32, ((void *)(this->f0x170_64)), 0);
    if (v1 == NULL) {
        return 0;
    }
    v2 = *(ptr_u *)v1;
    return VTCALL(v2, 23)(v1, v2, 0);
}
