#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d0c0.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14449f660.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14448d0c0(uint16_t a1, uint32_t a2)
{
    uint64_t v1;
    void *v2;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        v1 = sub_1417b3e80(a2, 4);
        v2 = (void *)sub_144f97130(64);
        if ((uint8_t)v1 != 4) {
            if (v2 == NULL) {
                return 0;
            }
            ((struct class_146623480 *)((struct class_146623480 *)v2))->ctor(a1);
            *(ptr_u *)v2 = (void *)&g_146623480;
            *(ptr_u *)(((char *)(v2)) + 8) = (void *)&g_1466234b0;
            return (uint64_t)v2;
        }
        if (v2 == NULL) {
            return 0;
        }
        ((struct class_146623480 *)((struct class_146623480 *)v2))->ctor(a1);
    } else {
        v2 = (void *)sub_144f97130(80);
        if (v2 == NULL) {
            return 0;
        }
        ((struct class_146623450 *)((struct class_146623450 *)v2))->ctor(a1);
    }
    return (uint64_t)v2;
}
