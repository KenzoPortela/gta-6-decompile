#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_145401320.h"

int8_t sub_145401320(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a2 << 2;
    v2 = a1 + v1;
    if (__builtin_expect(!!(a2 == 0), 1)) {
        return a1 != v2;
    }
    do {
        if (*(uint32_u *)a1 == a3) {
            return a1 != v2;
        }
        a1 = a1 + 4;
        v1 = v1 - 4;
    } while (v1 != 0);
    a1 = v2;
    return a1 != v2;
}
