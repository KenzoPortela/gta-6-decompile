#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_1414e7eb0.h"
#include "americas/src/sub_story/game/physics/physics_144fcb2d0.h"

void sub_1414e7eb0(void *a1, uint32_t a2, void *a3, uint32_t a4, uint8_t a5, uint64_t a6)
{
    uint8_t v1;
    void *v2, *v3;

    v1 = a5;
    v2 = (void *)a6;
    if (v2 == NULL) {
        v3 = NULL;
    } else {
        v3 = v2 + ((uint32_t)(strlen(v2) > a2 - 32) << 5);
    }
    sub_144fcb2d0(a1, a2, "memory:$%p,%d,%d:%s", a3, a4, v1, v3);
    return;
}
