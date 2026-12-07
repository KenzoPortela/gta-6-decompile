#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_1456aac30.h"
#include "americas/src/sub_story/game/peds/peds_1401b3540.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void *sub_1456aac30(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(&g_149aafad0);
    if (v1 == NULL) {
        return sub_144fac3c0(sub_144fc99c0(0, 0), 80, 16);
    }
    return v1;
}
