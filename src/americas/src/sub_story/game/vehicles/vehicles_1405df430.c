#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1405df430.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa60.h"

void sub_1405df430(uint32_t a1, uint32_t a2)
{
    void *v1;

    v1 = (void *)sub_144d9fa60(a1);
    VCALL(v1, 24)(v1, a2); return;
}
