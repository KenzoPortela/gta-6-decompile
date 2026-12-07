#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1450.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"

int8_t class_1466185b0__vf4(uint64_t a1, struct s_1420e1450_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 27)(v1);
        if (__builtin_expect(!!((uint8_t)v2 != 0), 0)) {
            return 1;
        }
    }
    return 0;
}
