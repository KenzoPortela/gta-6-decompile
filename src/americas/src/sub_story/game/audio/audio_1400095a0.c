#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1400095a0.h"
#include "americas/src/sub_story/game/physics/physics_1453f67c0.h"

void *sub_1400095a0(uint32_t a1)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)sub_1453f67c0();
    v2 = VCALL(v1, 21)(v1, a1);
    return *(ptr_u *)(*(uint64_u *)(v2 != 0 ? v2 + 8 : (uint64_t)&g_14a958670) + 40);
}
