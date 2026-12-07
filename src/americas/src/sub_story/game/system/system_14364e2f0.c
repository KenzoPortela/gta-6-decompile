#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/system/system_14364e2f0.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

int8_t sub_14364e2f0(uint32_t a1, void *a2, uint64_t a3, struct class_146483530 *a4)
{
    uint64_t v1;
    void *v2;

    v1 = (uint64_t)a1 << 4;
    v2 = a2 + v1;
    if (__builtin_expect(!!(a1 == 0), 1)) {
        return a2 != v2;
    }
    do {
        if (*(uint64_u *)a2 == a3 && *(uint64_u *)(a2 + 8) == (uint64_t)a4) {
            return a2 != v2;
        }
        a2 = a2 + 16;
        v1 = v1 - 16;
    } while (v1 != 0);
    a2 = v2;
    return a2 != v2;
}
