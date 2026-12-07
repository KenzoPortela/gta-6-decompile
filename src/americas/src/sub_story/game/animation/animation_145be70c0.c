#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145be70c0.h"
#include "americas/src/sub_story/game/renderer/renderer_14037c520.h"
#include "americas/src/sub_story/game/animation/animation_141ddf7e0.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"

void sub_145be70c0(uint32_t a1, uint32_t a2)
{
    void *v1, *v2;

    v1 = *(ptr_u *)&g_14abcd200;
    if (__builtin_expect(!!(a1 == 0), 0)) {
        v2 = NULL;
    } else {
        v2 = (void *)sub_144d9c140(8, (uint64_t)a1 << 4);
    }
    memcpy(v2, v1, (uint64_t)a2 << 4);
    if (__builtin_expect(!!(v1 != NULL), 0)) {
        sub_144d9c130(v1);
    }
    *(uint16_u *)&g_14abcd20a = a1;
    *(ptr_u *)&g_14abcd200 = v2;
    return;
}
