#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_1414f2a80.h"
#include "americas/src/sub_story/game/task/ai_140502de0.h"

void *sub_1414f2a80(void *a1, uint32_t a2)
{
    void *v1, *v2, *v3;

    v1 = (void *)sub_140504440(a1, a2, 0xb777a1f9);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        v2 = *(ptr_u *)v1;
        if (((uint8_t (*)(FD_ANYARGS))VTCALL(v2, 50))(v1, v2, 0xb777a1f9)   != 0) {
            v3 = ((uint8_t (*)(FD_ANYARGS))VCALL(v1, 1))(v1, 0x62a60362)   != 0 ? v1 : NULL;
            return v3;
        }
    }
    return NULL;
}
