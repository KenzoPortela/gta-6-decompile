#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144eab7f0.h"
#include "americas/src/sub_story/game/physics/physics_140065fb0.h"

void *sub_144eab7f0(uint32_t a1, uint8_t a2)
{
    void *v1;
    uint64_t v2;

    if (__builtin_expect(!!(a1 == 0), 0)) {
        v1 = NULL;
    } else {
        v2 = sub_140065fb0(a2, a1);
        v1 = (void *)(v2 == 0 ? v2 : v2 + 8);
    }
    return v1;
}
