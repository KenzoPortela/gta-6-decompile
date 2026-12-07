#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_145820090.h"
#include "americas/src/sub_story/game/camera/camera_142fcc950.h"
#include "americas/src/sub_story/game/network/network_144d9a260.h"
#include "americas/src/sub_story/game/streaming/streaming_1458200d0.h"

struct class_1463b6990 *sub_145820090(void)
{
    struct class_1463b6990 *v1;

    v1 = (struct class_1463b6990 *)((uint64_t (*)(FD_ANYARGS))sub_144d9c160)(16, 8);
    if (v1 != NULL) {
        ((struct class_1463b4760 *)((struct class_1463b4760 *)v1))->ctor();
        v1->vt = ((struct class_1463b6990_vtbl *)((void *)&g_1463b6990));
    }
    return v1;
}
