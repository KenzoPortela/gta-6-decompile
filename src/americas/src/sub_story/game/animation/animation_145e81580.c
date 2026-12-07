#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/animation/animation_145e81580.h"
#include "americas/src/sub_story/game/animation/animation_144345430.h"
#include "americas/src/sub_story/game/audio/audio_144e96700.h"
#include "americas/src/sub_story/game/renderer/renderer_144fab520.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144fc99c0.h"

void *sub_145e81580(void)
{
    void *v1;

    v1 = (void *)sub_144e96700(&g_149fee668);
    if (v1 == NULL) {
        return sub_144fac3c0(sub_144fc99c0(0, 0), 0x84f0, 16);
    }
    return v1;
}
