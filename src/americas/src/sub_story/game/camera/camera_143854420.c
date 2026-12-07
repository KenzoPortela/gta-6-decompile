#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/camera/camera_143854420.h"
#include "americas/src/sub_story/game/peds/peds_140001000.h"
#include "americas/src/sub_story/game/audio/audio_14096a6c0.h"
#include "americas/src/sub_story/game/camera/camera_1450e1760.h"

int8_t sub_143854420(struct s_14096c700_0 *a1, uint32_t a2)
{
    void *v1;
    uint8_t v2;
    uint64_t v3, v4;

    v1 = (void *)sub_1450e1790(a1, a2);
    if (v1 == NULL) {
        v2 = 0;
    } else {
        v3 = sub_14096c700(a1);
        v4 = sub_1450e1760(v1, 0, (uint32_t)v3);
        v2 = (uint32_t)v4 == (uint32_t)v3;
    }
    return v2;
}
