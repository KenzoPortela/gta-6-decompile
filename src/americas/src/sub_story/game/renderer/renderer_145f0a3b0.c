#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145f0a3b0.h"
#include "americas/src/sub_story/game/renderer/renderer_140458660.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void *sub_145f0a3b0(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(&g_149aafa10);
    if (v1 == NULL) {
        return sub_144fac3c0(sub_144fc99c0(0, 0), 80, 16);
    }
    return v1;
}
