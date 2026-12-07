#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_142fd37b0.h"
#include "americas/src/sub_story/game/camera/camera_142fd3720.h"

void *class_1463b0b10::vf5(void *a2)
{
    void *v1;

    v1 = (void *)this->f0x20_64;
    if (v1 == NULL) {
        *(uint128_t *)a2 = 0;
        return a2;
    }
    *(uint128_t *)a2 = *(uint128_t *)(((char *)(v1)) + 32);
    return a2;
}
