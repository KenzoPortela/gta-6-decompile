#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/task/ai_14235b540.h"
#include "americas/src/sub_story/game/camera/camera_14001cc30.h"

int32_t sub_14235b540(void *a1, void *a2)
{
    uint32_t v1, v3;
    struct s_14235b540_32 *v2;
    struct s_14235b540_33 *v4;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a1;
        if (v2 == NULL) {
            v1 = 0;
        } else {
            v1 = v2->f0x48_32;
        }
    }
    if (a2 == NULL) {
        v3 = 0;
    } else {
        v4 = *(ptr_u *)a2;
        if (v4 == NULL) {
            v3 = 0;
        } else {
            v3 = v4->f0x48_32;
        }
    }
    return v1 - v3;
}
