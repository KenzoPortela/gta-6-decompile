#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1426f7630.h"
#include "americas/src/sub_story/game/camera/camera_1426f75b0.h"

int32_t class_1462beac0::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;
    v256_t v2, v3, v4;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 112) {
        v1 = 2;
    } else {
        v2 = *(v256_u *)(((char *)((void *)this)) + 160);
        v3 = *(v256_u *)(((char *)((void *)this)) + 192);
        v4 = *(v256_u *)(((char *)((void *)this)) + 224);
        *(v256_u *)(((char *)(a2)) + 80) = *(v256_u *)(((char *)((void *)this)) + 240);
        *(v256_u *)(((char *)(a2)) + 64) = v4;
        *(v256_u *)(((char *)(a2)) + 32) = v3;
        *(v256_u *)a2 = v2;
        v1 = 0;
    }
    return v1;
}
