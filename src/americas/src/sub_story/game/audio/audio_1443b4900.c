#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_1443b4900.h"
#include "americas/src/sub_story/game/vehicles/vehicles_141e72190.h"
#include "americas/src/sub_story/game/task/ai_144dd79f0.h"

void *sub_1443b4900(struct s_1443b4900_0 *a1)
{
    void *v1;

    v1 = (void *)sub_144dd79f0(*(uint32_u *)(a1->f0x0_64 + 156));
    if (v1 == NULL) {
        return v1;
    }
    return sub_141e72190(v1 + 5616, a1->f0x8_32);
}
