#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/physics/physics_141dc89c0.h"
#include "americas/src/sub_story/game/audio/audio_141d0e940.h"
#include "americas/src/sub_story/game/renderer/renderer_145bc6610.h"

void sub_141dc89c0(uint64_t a1, uint64_t a2)
{
    uint32_t v1;
    uint64_t v2;
    void *v3, *v4;

    v1 = *(uint32_u *)&g_147f4b644;
    if (v1 == *(uint32_u *)&g_147f4b640) {
        sub_145bc6610((v1 > 1 ? v1 >> 1 : 1) + v1);
        v2 = *(uint32_u *)&g_147f4b644;
        a1 = (uint32_t)a1;
    } else {
        v2 = v1;
    }
    v3 = *(ptr_u *)&g_147f4b648;
    *(uint32_u *)&g_147f4b644 = v2 + 1;
    if (v3 != NULL) {
        v4 = v3 + (uint64_t)(uint32_t)v2 * 12;
        *(uint32_u *)v4 = a1;
        *(uint64_u *)(v4 + 4) = a2 & 0xff00ffffff0000ff;
    }
    return;
}
