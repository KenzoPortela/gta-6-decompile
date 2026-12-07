#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_14010b190.h"

int8_t sub_14010b190(void *a1, uint16_t a2, uint32_t a3)
{
    uint64_t v1, v2, v3, v4;

    if (a2 != 0) {
        if (*(uint32_u *)a1 == a3) {
            return 1;
        }
        v1 = a2;
        v2 = v1 - 1;
        v3 = 0;
        for (;;) {
            if (v2 == v3) {
                v4 = v1;
                break;
            }
            v4 = v3 + 1;
            if (*(uint32_u *)(a1 + (v3 << 2) + 4) == a3) break;
            v3 = v4;
        }
        return v4 < v1;
    }
    return 0;
}
