#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1440c9b70.h"

void sub_1440c9b70(void *a1)
{
    void *v1, *v4;
    int8_t v2, v3;

    v1 = a1 + 1320;
    v2 = *(uint8_t *)v1;
    if (v2 >= 1) {
        v3 = v2 - 1;
        *(uint8_t *)v1 = v3;
        v4 = a1 + 1344;
        if (*(int8_t *)v4 < v3) {
            *(uint8_t *)v4 = v3;
        }
    }
    return;
}
