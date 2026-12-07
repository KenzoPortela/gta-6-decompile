#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14448d160.h"
#include "americas/src/sub_story/game/task/ai_1417b3de0.h"
#include "americas/src/sub_story/game/renderer/renderer_14448cda0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_14449c340.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

uint64_t sub_14448d160(uint16_t a1, uint32_t a2)
{
    void *v1;

    if ((uint8_t)sub_1417b3e80(a2, 6) != 6) {
        sub_1417b3e80(a2, 4);
        v1 = (void *)sub_144f97130(64);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1466231e0 *)((struct class_1466231e0 *)v1))->ctor(a1);
    } else {
        v1 = (void *)sub_144f97130(80);
        if (v1 == NULL) {
            return 0;
        }
        ((struct class_1466231b0 *)((struct class_1466231b0 *)v1))->ctor(a1);
    }
    return (uint64_t)v1;
}
