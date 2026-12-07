#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14594ea70.h"
#include "americas/src/sub_story/game/task/ai_140f123c0.h"
#include "americas/src/sub_story/game/camera/camera_140f5b3e0.h"

void sub_14594ea70(uint64_t a1, struct class_1463ff450 *a2)
{
    if (a2 == NULL) {
        return;
    }
    ((struct class_1463ff450 *)(a2))->ctor_2(); return;
}

struct class_1463ff450 *class_1463ff450::ctor_2()
{
    this->vt = ((struct class_1463ff450_vtbl *)((void *)&g_1463ff450));
    *(uint128_u *)(((char *)((void *)this)) + 8) = 0;
    return this;
}
