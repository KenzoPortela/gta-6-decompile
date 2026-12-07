#include "fd_prelude.h"
#include "imports.h"
#include "americas/src/sub_story/game/scene/scene_1402ea800.h"
#include "americas/src/sub_story/game/camera/camera_1402ea870.h"
#include "americas/src/sub_story/game/audio/audio_144d9fa40.h"
#include "americas/src/sub_story/game/peds/peds_144e72170.h"

int32_t sub_1402ea800(uint64_t a1, uint8_t a2)
{
    uint32_t v1;
    void *v2;
    uint64_t v3;

    v1 = *(uint32_u *)((a1 & 0xfffffffffffffff0) + 156);
    v2 = (void *)sub_144d9fa40(v1);
    if ((uint8_t)sub_144e72530(v1) != 0) {
        if (a2 == 3) {
            v3 = 0xd97c4c50;
            return sub_1402ea870(v2, v3);
        }
        if (a2 != 2) {
            return 0;
        }
    } else if (a2 != 0) {
        if (a2 == 1) {
            v3 = 0xd97c4c50;
            return sub_1402ea870(v2, v3);
        }
        return 0;
    }
    v3 = 0x1c2b5199;
    return sub_1402ea870(v2, v3);
}
