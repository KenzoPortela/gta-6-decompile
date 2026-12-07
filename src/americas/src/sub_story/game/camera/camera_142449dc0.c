#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142449dc0.h"
#include "americas/src/sub_story/game/scene/scene_1454289d0.h"

int32_t sub_142449dc0(void *a1, uint32_t a2, float a3)
{
    void *v1;
    uint32_t v2;

    if (__builtin_expect(!!(a3 == 0.0f), 0)) {
        return 0;
    }
    v1 = a1 + ((uint64_t)a2 << 8);
    if ((uint8_t)sub_1454289d0(*(uint64_u *)(v1 + 64)) == 0) {
        v2 = 3;
    } else {
        *(uint8_t *)(v1 + 216) = 0;
        if (1.0f > a3) {
            return 0;
        }
        if (5.0f > a3) {
            v2 = 1;
        } else if (10.0f > a3) {
            v2 = 2;
        } else if (30.0f > a3) {
            v2 = 3;
        } else {
            v2 = (uint32_t)(100.0f > a3) ^ 5;
        }
    }
    return v2;
}
