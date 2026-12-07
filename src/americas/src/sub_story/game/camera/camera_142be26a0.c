#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142be26a0.h"
#include "americas/src/sub_story/game/animation/animation_1404b0340.h"
#include "americas/src/sub_story/game/renderer/renderer_1451cf1f0.h"

uint64_t sub_142be26a0(struct class_14633c280 *a1, void *a2)
{
    void *v1;

    v1 = (void *)VCALL(a2, 36)(a2);
    if (v1 == NULL) {
        return 0;
    }
    return sub_1451cf1f0(a1, v1);
}
