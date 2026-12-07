#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140092d10.h"

int8_t sub_140092d10(void *a1, uint32_t a2)
{
    uint8_t v1, v3;
    void *v2;

    if (a1 == NULL) {
        v1 = 0;
    } else {
        v2 = *(ptr_u *)a1;
        if (__builtin_expect(!!(*(uint8_t *)(v2 + 121) == 255), 1)) {
            v3 = *(uint8_t *)(v2 + 126) != 255;
        } else {
            v3 = 1;
        }
        v1 = (a2 < 2) & v3;
    }
    return v1;
}
