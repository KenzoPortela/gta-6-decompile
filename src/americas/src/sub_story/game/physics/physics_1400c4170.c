#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1400c4170.h"
#include "americas/src/sub_story/game/audio/audio_145026bd0.h"

void class_1466781c0__vf19(struct class_1466781c0 *self, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_145026d20(self);
    if (v1 == NULL) {
        return;
    }
    VCALL(v1, 3)(v1, a2);
    sub_1400c41c0(self, a2); return;
}

void sub_1400c41c0(struct class_1466781c0 *a1, uint32_t a2)
{
    uint8_t v1;

    if (a2 > 1) {
        return;
    }
    v1 = *(uint8_t *)((void *)a1 + a2 + 78) & 3;
    return;
}
