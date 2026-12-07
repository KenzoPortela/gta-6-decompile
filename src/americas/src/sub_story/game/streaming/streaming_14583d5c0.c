#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/streaming/streaming_14583d5c0.h"
#include "americas/src/sub_story/game/renderer/renderer_140a5db50.h"
#include "americas/src/sub_story/game/script/script_141b11120.h"
#include "americas/src/sub_story/game/peds/peds_144e3bfa0.h"
#include "americas/src/sub_story/game/peds/peds_144e8b4f0.h"
#include "americas/src/sub_story/game/audio/audio_145290580.h"
#include "americas/src/sub_story/game/script/script_1453c8090.h"

uint64_t class_14659d3a0__vf5(uint64_t a1, void *a2)
{
    uint64_t v1;

    v1 = sub_144e8f430(a2 + 16, *(uint32_u *)&g_14999b1cc);
    if (v1 != 0) {
        return v1;
    }
    return sub_14583d5f0(a2);
}

uint64_t sub_14583d5f0(void *a1)
{
    struct class_14659d8c0 *v1;

    if (sub_144e8f430(a1 + 16, *(uint32_u *)&g_14999b1cc) == 0) {
        v1 = (struct class_14659d8c0 *)sub_141b11120();
        if (v1 != NULL) {
            v1->f0x8_64 = 0;
            v1->vt = (void *)&g_14659d8c0;
            sub_1453c8090((void *)v1 + 8);
            sub_145290d80(sub_144e3bfa0(a1), v1);
            return (uint64_t)v1;
        }
    }
    return 0;
}
