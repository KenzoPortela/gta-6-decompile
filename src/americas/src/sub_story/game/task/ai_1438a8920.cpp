#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_1438a8920.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#include "americas/src/sub_story/game/camera/camera_140be8c30.h"

void class_146519000::vf36(uint64_t a2)
{
    void *v1;

    v1 = (void *)this->f0x138_64;
    if (v1 != NULL) {
        VCALL(v1, 36)(v1, a2);
        a2 = (uint32_t)a2;
    }
    sub_140be8c30(((struct class_1463fa7c0 *)(this)), a2); return;
}
