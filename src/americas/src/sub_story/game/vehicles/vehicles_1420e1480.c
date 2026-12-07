#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/vehicles/vehicles_1420e1480.h"
#include "americas/src/sub_story/game/renderer/renderer_140096e60.h"
#include "americas/src/sub_story/game/audio/audio_144fc2d80.h"

int8_t class_146618550__vf4(uint64_t a1, struct s_1420e1480_1 *a2)
{
    void *v1;
    uint64_t v2;

    v1 = (void *)a2->f0x50_64;
    if (v1 != NULL) {
        if ((*(uint8_t *)(v1 + 40) & 2) != 0) {
            v2 = sub_144fc30b0((a1 & 0xffffffffffffff00) | *(uint8_t *)(v1 + 274));
            if ((uint8_t)v2 != 0) {
                return 1;
            }
        }
    }
    return 0;
}
