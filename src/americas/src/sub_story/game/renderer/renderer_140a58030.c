#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_140a58030.h"
#include "americas/src/sub_story/game/audio/audio_140048f30.h"
#include "americas/src/sub_story/game/renderer/renderer_144f66800.h"

uint64_t sub_140a58030(struct class_1462fd480 *a1, void *a2)
{
    uint64_t v1, v2;

    if (a2 == NULL) {
        a1->f0x78_32 = 0;
        v1 = 1;
        a2 = NULL;
    } else {
        a1->f0x78_32 = (uint32_t)strlen(a2);
        v1 = 1;
    }
    ((uint64_t (*)(FD_ANYARGS))sub_144f66800)(v1, a2,   &v2);
    a1->f0x70_64 = v2;
    return v2;
}
