#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_141f6f3b0.h"
#include "americas/src/sub_story/game/physics/physics_140054df0.h"
#include "americas/src/sub_story/game/renderer/renderer_1450498a0.h"

void sub_141f6f3b0(void *a1, void *a2, void *a3, void *a4, uint64_t a5)
{
    void *v1;

    v1 = (void *)a5;
    if (*(uint8_t *)a1 == 1) {
        sub_1450498a0(a1 + 4);
    }
    *(uint8_t *)a1 = 1;
    sub_140054df0(a1 + 4, *(uint32_u *)a2, *(uint64_u *)a3, *(uint32_u *)a4, *(uint32_u *)v1);
    return;
}
