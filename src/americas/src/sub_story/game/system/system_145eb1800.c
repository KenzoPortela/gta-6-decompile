#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_145eb1800.h"
#include "americas/src/sub_story/game/physics/physics_140c07190.h"

void sub_145eb1800(struct class_1461de130 *a1)
{
    int32_t v1;
    void *v2;
    uint64_t v3, v4;

    v1 = a1->f0xec_32 - 1;
    if (v1 > -1) {
        v2 = (void *)a1 + 240;
        v3 = (uint64_t)(uint32_t)v1 * 9 + (uint64_t)(uint32_t)v1 * 18 + (uint32_t)v1;
        for (;;) {
            sub_140c07500(v2 + v3);
            v4 = v3 - 28;
            if (v3 == 0) break;
            v3 = v4;
        }
    }
    a1->f0xec_32 = 0;
    return;
}
