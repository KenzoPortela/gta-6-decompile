#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/script/script_144c11810.h"

void sub_144c11810(void *a1, uint64_t a2, void *a3)
{
    uint8_t v1;
    uint32_t v2;
    void *v3;
    uint64_t v4;

    *(uint32_u *)a3 = 0;
    v1 = *(uint8_t *)(a1 + (uint32_t)(a2 - 1));
    if (v1 > 16) {
        return;
    }
    v2 = (uint32_t)a2 - v1;
    if (v2 >= (uint32_t)a2) {
        *(uint32_u *)a3 = v1;
        return;
    }
    v3 = a1 + v2;
    v4 = 0;
    do {
        if (*(uint8_t *)(v3 + v4) != v1) {
            return;
        }
        v4 = v4 + 1;
    } while (v1 != (uint32_t)v4);
    memset(v3, 0, (uint64_t)(uint32_t)((uint64_t)v1 - 1) + 1);
    *(uint32_u *)a3 = v1;
    return;
}
