#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_144088b70.h"
#include "americas/src/sub_story/game/audio/audio_144099e40.h"

struct class_1465a2c00 *sub_144088b70(void)
{
    struct class_1465a2c00 *v1;

    v1 = (struct class_1465a2c00 *)sub_144099e40();
    if (v1 != NULL) {
        ((struct class_1465a2c00 *)(v1))->ctor();
    }
    return v1;
}
