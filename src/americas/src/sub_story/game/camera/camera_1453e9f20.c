#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_1453e9f20.h"

void *sub_1453e9f20(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2;

    if (a1 != 0) {
        v1 = a1;
        v2 = (v1 << 6) + (v1 << 2);
        do {
            if (*(uint32_u *)a2 == a3) {
                return a2;
            }
            a2 = a2 + 68;
            v2 = v2 - 68;
        } while (v2 != 0);
    }
    a2 = NULL;
    return a2;
}
