#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6bf0.h"
#include "americas/src/sub_story/game/streaming/streaming_1426e6bb0.h"

int32_t class_1462b6890::vf7(void *a2, uint32_t a3)
{
    uint32_t v1;

    if (a2 == NULL) {
        v1 = 1;
    } else if (a3 != 432) {
        v1 = 2;
    } else {
        memcpy(a2, ((char *)((void *)this)) + 40, 432);
        v1 = 0;
    }
    return v1;
}
