#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/audio/audio_14545bcf0.h"
#include "americas/src/sub_story/3rdparty/scaleform/scaleform_140a92b80.h"
#include "americas/src/sub_story/game/camera/camera_144a5b3d0.h"
#include "americas/src/sub_story/game/scene/scene_144dd0b60.h"

void *sub_14545bcf0(void)
{
    uint32_t v1;
    void *v2, *v4;
    uint64_t v3;

    v1 = *(uint32_u *)&g_14a17e41c;
    if (v1 != 0) {
        v2 = (void *)&g_14a17e438;
        v3 = 0;
        do {
            if (*(uint8_t *)v2 != 1) {
                return (void *)&g_14a17e420 + ((uint64_t)(uint32_t)v3 << 5);
            }
            v3 = v3 + 1;
            v2 = v2 + 32;
        } while (v1 != v3);
    }
    if (v1 >= *(uint32_u *)&g_14a17e418) {
        return NULL;
    }
    *(uint32_u *)&g_14a17e41c = v1 + 1;
    v4 = (void *)&g_14a17e420 + ((uint64_t)v1 << 5);
    sub_140a92c90(v4);
    return v4;
}
