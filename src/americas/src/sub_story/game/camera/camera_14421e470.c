#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_14421e470.h"

int8_t sub_14421e470(struct s_14421e470_0 *a1, void *a2)
{
    uint64_t v1;

    if (__builtin_expect(!!(a2 == NULL), 1)) {
        return 0;
    }
    if (a1->f0x1e8_64 == (uint64_t)a2) {
        v1 = 0;
    } else if (a1->f0x1f0_64 == (uint64_t)a2) {
        v1 = 1;
    } else if (a1->f0x1f8_64 == (uint64_t)a2) {
        v1 = 2;
    } else {
        if (a1->f0x200_64 != (uint64_t)a2) {
            return 0;
        }
        v1 = 3;
    }
    return *(uint8_t *)((void *)a1 + v1 + 520);
}
