#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_140e77500.h"

uint64_t sub_140e77500(void *a1, uint64_t a2)
{
    bool v1;

    v1 = ((uint8_t)a2 & 2) == 0;
    if ((v1 & ((uint8_t)a2 ^ 1)) != 0 || a1 == NULL) {
        return 0;
    }
    return VCALL(a1, 13)(a1, v1);
}
