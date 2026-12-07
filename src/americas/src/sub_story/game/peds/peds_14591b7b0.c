#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/peds/peds_14591b7b0.h"
#include "americas/src/sub_story/game/renderer/bumpTexture.h"
#include "americas/src/sub_story/game/peds/peds_141c2f280.h"
#include "americas/src/sub_story/game/weapons/weapons_14404c390.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"

uint64_t sub_14591b7b0(void *a1)
{
    struct class_14659db80 *v1;

    if (sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999ef14) == 0) {
        v1 = (struct class_14659db80 *)sub_141c2f280();
        if (v1 != NULL) {
            v1->vt = (void *)&g_14659db80;
            v1->f0x8_64 = 0;
            sub_145290d80(sub_144e3bfa0(a1), v1);
            return (uint64_t)v1;
        }
    }
    return 0;
}
