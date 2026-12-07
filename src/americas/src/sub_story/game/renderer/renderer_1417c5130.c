#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1417c5130.h"
#include "americas/src/sub_story/game/physics/physics_1412380e0.h"

void sub_1417c5130(void *a1, uint16_t a2, struct class_1463d3880 *a3)
{
    uint64_t v1, v2;
    void *v3;

    if (a2 == 0) {
        return;
    }
    v1 = (uint32_t)a2 << 3;
    v2 = 0;
    do {
        v3 = *(ptr_u *)(a1 + v2);
        if (v3 != NULL) {
            VCALL(v3, 1)(v3, a3);
        }
        v2 = v2 + 8;
    } while (v1 != v2);
    return;
}
