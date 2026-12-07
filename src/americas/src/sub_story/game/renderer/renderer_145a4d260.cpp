#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/renderer/renderer_145a4d260.h"
#include "americas/src/sub_story/game/audio/audio_14123c490.h"
#include "americas/src/sub_story/game/renderer/TraversalSyncId.h"

int8_t class_146289f30::vf164(void *a2, void *a3)
{
    uint32_t v1;

    this->f0x110_16 = this->f0x110_16 + 1;
    v1 = *(uint32_u *)(VCALL(a2, 147)(a2)   + 16);
    sub_14123cd20(((struct class_1467149b0 *)(this)), v1);
    *(uint8_t *)a3 = 1;
    return 1;
}
