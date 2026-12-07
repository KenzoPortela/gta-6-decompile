#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/frontend/frontend_14580bef0.h"
#include "americas/src/sub_story/game/frontend/frontend_141a34480.h"

uint64_t sub_14580bef0(void *a1, void *a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3;

    v1 = a1 + 140;
    v2 = v1 == a2;
    v3 = ((uint64_t)v1 & 0xffffffffffffff00) | v2;
    if ((((uint64_t)a1 + 141 == (uint64_t)a2) | v2 | (((uint64_t)a1 + 136 == (uint64_t)a2) | ((uint64_t)a1 + 128 == (uint64_t)a2))) == 1) {
        return sub_141a34480(a1);
    }
    return v3;
}
