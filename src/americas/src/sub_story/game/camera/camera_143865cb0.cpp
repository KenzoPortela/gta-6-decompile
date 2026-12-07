#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143865cb0.h"
#include "americas/src/sub_story/game/peds/peds_1405618f0.h"

void *class_146514430::vf5(uint32_t a2, void *a3, void *a4)
{
    void *v1, *v2;

    v1 = (void *)this->f0x10_64;
    v2 = ((char *)(v1)) + ((uint64_t)a2 << 2);
    *(uint32_u *)a3 = *(uint32_u *)(((char *)(v2)) + 40);
    *(uint32_u *)a4 = *(uint32_u *)(((char *)(v2)) + 48);
    return v1;
}
