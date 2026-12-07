#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6fc0.h"

int32_t class_1462b6970::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        return 1;
    }
    if (a3 != 32) {
        v1 = 2;
    } else {
        *(v256_u *)a2 = *(v256_u *)(((char *)((void *)this)) + 40);
        v1 = 0;
    }
    return v1;
}
