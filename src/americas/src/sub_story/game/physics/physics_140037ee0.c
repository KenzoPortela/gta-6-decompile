#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_140037ee0.h"
#include "americas/src/sub_story/game/task/ai_144ff66e0.h"

int8_t sub_140037ee0(uint32_t a1, void *a2, uint32_t a3)
{
    uint64_t v1, v2, v5;
    void *v3, *v4;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        return 0;
    }
    v1 = (uint64_t)a1 * 104;
    v2 = 0;
    v3 = a2;
    for (;;) {
        v4 = a2 + v2;
        v3 = (void *)(((uint64_t)v3 & 0xffffffffffffff00) | *(uint8_t *)(v4 + 96));
        v5 = sub_144ff66e0(*(uint8_t *)(v4 + 36), v3);
        if ((uint8_t)v5 == 0 && *(uint32_u *)(v4 + 8) == a3) break;
        v2 = v2 + 104;
        if (v1 == v2) {
            return 0;
        }
    }
    return 1;
}
