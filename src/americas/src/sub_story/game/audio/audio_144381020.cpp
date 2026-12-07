#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_144381020.h"
#include "americas/src/sub_story/game/streaming/streaming_1417893d0.h"
#include "americas/src/sub_story/game/streaming/streaming_141789410.h"
#include "americas/src/sub_story/game/streaming/streaming_14434f3d0.h"
#include "americas/src/sub_story/game/system/system_144380de0.h"
#include "americas/src/sub_story/game/vehicles/vehicles_144f97130.h"

void *sub_144381020(void *a1, uint32_t a2)
{
    struct class_1465e9280 *v1;

    v1 = (struct class_1465e9280 *)sub_144f97130(16);
    if (v1 != NULL) {
        ((struct class_1465e7ae0 *)((struct class_1465e7ae0 *)v1))->ctor();
        v1->vt = ((struct class_1465e9280_vtbl *)((void *)&g_1465e9280));
    }
    sub_144380de0(a1, ((struct s_1401a3360_32 *)(v1)), 7, a2);
    return a1;
}
