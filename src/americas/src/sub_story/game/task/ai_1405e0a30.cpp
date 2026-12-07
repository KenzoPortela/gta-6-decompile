#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1405e0a30.h"
#include "americas/src/sub_story/game/physics/physics_1402c0eb0.h"
#include "americas/src/sub_story/game/task/ai_1453224b0.h"

int32_t class_1464ed130::vf7()
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 != NULL) {
        if (VCALL(v1, 7)(v1)   == 0) {
            return 0;
        }
    }
    return sub_1453224b0(this);
}
