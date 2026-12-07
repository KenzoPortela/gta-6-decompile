#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/network/network_142985e40.h"
#include "americas/src/sub_story/game/audio/audio_140087040.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"
#include "americas/src/sub_story/game/SaveLoad/saveload_140118360.h"
#include "americas/src/sub_story/game/scene/scene_14231ecd0.h"
#include "americas/src/sub_story/game/scene/scene_144efce80.h"

uint64_t class_146307100::vf71(void *a2, struct class_14659e760 *a3, uint64_t x1)
{
    void *v1;
    uint64_t v2;

    v1 = *(ptr_u *)a3->f0x8_64;
    if (v1 != NULL) {
        v2 = VCALL(v1, 1)(v1, *(uint32_u *)&g_1498d5368);
        if (v2 != 0) {
            return v2;
        }
    }
    return ((struct class_1465a0890 *)((struct class_1465a0890 *)this))->vf71(a2, a3);
}
