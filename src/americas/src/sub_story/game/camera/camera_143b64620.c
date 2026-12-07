#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143b64620.h"
#include "americas/src/sub_story/game/control/control_14001a900.h"

void *sub_143b64620(uint32_t a1, void *a2)
{
    uint64_t v1, v2;
    struct s_143b64620_32 *v3;

    if (a1 != 0) {
        v1 = (uint64_t)a1 << 3;
        v2 = 0;
        do {
            v3 = *(ptr_u *)(a2 + v2);
            if (v3->f0x70_32 == 2) {
                return (void *)v3;
            }
            v2 = v2 + 8;
        } while (v1 != v2);
    }
    return NULL;
}
